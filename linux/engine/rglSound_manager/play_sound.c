// rglSound_manager::play_sound(rglString const&, rglSound_properties const&)  Linux 0xe22fd0

/* rglSound_manager::play_sound(rglString const&, rglSound_properties const&) */

void __thiscall
rglSound_manager::play_sound(rglSound_manager *this,rglString *param_1,rglSound_properties *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long in_FS_OFFSET;
  float local_48;
  float local_44;
  float local_40 [2];
  float *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)this,true);
  lVar3 = 0;
  do {
    if (*(long *)(this + lVar3 * 8 + 0x1038) == 0) {
      lVar1 = (long)(int)lVar3 * 0x28;
      *(undefined8 *)(this + lVar1 + 0x78) = *(undefined8 *)param_2;
      *(undefined8 *)(this + lVar1 + 0x80) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(this + lVar1 + 0x88) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(this + lVar1 + 0x90) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(this + lVar1 + 0x98) = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 00e2305d to 00e230c0 has its CatchHandler @ 00e230f8 */
      uVar2 = rglString::char_p(param_1);
      FMOD::System::createStream
                (*(char **)(this + 0x1018),uVar2,(FMOD_CREATESOUNDEXINFO *)0x10080,(Sound **)0x0);
      *(float **)(this + (long)(int)lVar3 * 8 + 0x1038) = local_38;
      FMOD::Sound::getDefaults(local_38,&local_48,&local_44,(int *)local_40);
      FMOD::Sound::setDefaults(local_48,local_44,local_40[0],(int)local_38);
      if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
        **(undefined4 **)param_2 = 0xffffffff;
      }
      break;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 100);
  rglCritical_section::leave((rglCritical_section *)this,true);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

