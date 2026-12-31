// rglSound_manager::play_sound(rglString const&, rglSound_properties const&)  Linux 0xe22fd0

/* rglSound_manager::play_sound(rglString const&, rglSound_properties const&) */

void __thiscall
rglSound_manager::play_sound(rglSound_manager *this,rglString *param_1,rglSound_properties *param_2)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  Sound *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)this,true);
  lVar2 = 0;
  do {
    if (*(long *)(this + lVar2 * 8 + 0x1038) == 0) {
      lVar1 = (long)(int)lVar2 * 0x28;
      *(undefined8 *)(this + lVar1 + 0x78) = *(undefined8 *)param_2;
      *(undefined8 *)(this + lVar1 + 0x80) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(this + lVar1 + 0x88) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(this + lVar1 + 0x90) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(this + lVar1 + 0x98) = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 00e2305d to 00e230c0 has its CatchHandler @ 00e230f8 */
      pcVar3 = (char *)rglString::char_p(param_1);
      FMOD::System::createStream
                (*(void **)(this + 0x1018),pcVar3,0x10080,(FMOD_CREATESOUNDEXINFO *)0x0,&local_38);
      *(Sound **)(this + (long)(int)lVar2 * 8 + 0x1038) = local_38;
      FMOD::Sound::getDefaults(local_38,&local_48,&local_44,&local_40,&local_3c);
      FMOD::Sound::setDefaults(local_38,local_48,local_44,local_40,0xff);
      if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
        **(undefined4 **)param_2 = 0xffffffff;
      }
      break;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 100);
  rglCritical_section::leave((rglCritical_section *)this,true);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

