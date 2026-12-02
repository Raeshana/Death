#include "SoundManager.hpp"

Load<Sound::Sample> SoundManager::hospital_music(
    LoadTagDefault, []() -> Sound::Sample const * {
        return new Sound::Sample(data_path("Hospital_Theme.wav"));
    }
);

Load<Sound::Sample> SoundManager::soul_capture(
    LoadTagDefault, []() -> Sound::Sample const * {
        return new Sound::Sample(data_path("soul_capture.wav"));
    }
);

Load<Sound::Sample> SoundManager::hit_sfx(
    LoadTagDefault, []() -> Sound::Sample const * {
        return new Sound::Sample(data_path("hit.wav"));
    }
);

Load<Sound::Sample> SoundManager::miss_sfx(
    LoadTagDefault, []() -> Sound::Sample const * {
        return new Sound::Sample(data_path("miss.wav"));
    }
);

Load<Sound::Sample> SoundManager::slash_sfx(
    LoadTagDefault, []() -> Sound::Sample const * {
        return new Sound::Sample(data_path("scythe.wav"));
    }
);

std::shared_ptr<Sound::PlayingSample> SoundManager::current_bg_music = nullptr;

//the two music files are mastered very quietly (peaks around 0.05 of full scale) while the
//effects are close to full scale, so the music is turned up (and the effects down at the
//call sites) until they sit at about the same loudness:
static constexpr float MusicVolume = 6.0f;
static Sound::Sample const *current_track = nullptr;

void SoundManager::play_music(Sound::Sample const &sample) {
    if (current_bg_music && current_track == &sample) {
        return; //already playing, keep it going
    }
    if (current_bg_music) {
        current_bg_music->stop(1.0f);
    }

    current_track = &sample;
    current_bg_music = Sound::loop(sample, 0.0f, 0.0f);
    current_bg_music->set_volume(MusicVolume, 1.0f); //fade in
}

void SoundManager::play_sfx(Sound::Sample const &sample, float volume) {
    Sound::play(sample, volume, 0.0f);
}