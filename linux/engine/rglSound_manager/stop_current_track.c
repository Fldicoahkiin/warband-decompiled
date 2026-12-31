// rglSound_manager::stop_current_track(int)  Linux 0xe23480

/* rglSound_manager::stop_current_track(int) */

void __thiscall rglSound_manager::stop_current_track(rglSound_manager *this,int param_1)

{
  long lVar1;
  
  lVar1 = (long)param_1;
  FMOD::Sound::release(*(void **)(this + lVar1 * 8 + 0x1358));
  *(undefined8 *)(this + lVar1 * 8 + 0x1358) = 0;
  this[lVar1 + 0x13b8] = (rglSound_manager)0x0;
  *(undefined8 *)(this + lVar1 * 8 + 0x1368) = 0;
  return;
}

