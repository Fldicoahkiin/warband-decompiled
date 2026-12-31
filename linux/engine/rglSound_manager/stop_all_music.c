// rglSound_manager::stop_all_music()  Linux 0xe23fa0

/* rglSound_manager::stop_all_music() */

void __thiscall rglSound_manager::stop_all_music(rglSound_manager *this)

{
  if (*(void **)(this + 0x1358) != (void *)0x0) {
    FMOD::Sound::release(*(void **)(this + 0x1358));
    *(undefined8 *)(this + 0x1358) = 0;
    this[0x13b8] = (rglSound_manager)0x0;
    *(undefined8 *)(this + 0x1368) = 0;
  }
  if (*(void **)(this + 0x1360) != (void *)0x0) {
    FMOD::Sound::release(*(void **)(this + 0x1360));
    *(undefined8 *)(this + 0x1360) = 0;
    this[0x13b9] = (rglSound_manager)0x0;
    *(undefined8 *)(this + 0x1370) = 0;
  }
  return;
}

