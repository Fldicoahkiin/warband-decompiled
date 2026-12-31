// rglSound_manager::load_sound(rglString const&, bool)  Linux 0xe24950

/* rglSound_manager::load_sound(rglString const&, bool) */

ulong __thiscall
rglSound_manager::load_sound(rglSound_manager *this,rglString *param_1,bool param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  Sound *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = (Sound *)0x0;
  pcVar3 = (char *)rglString::char_p(param_1);
  iVar2 = FMOD::System::createSound
                    (*(void **)(this + 0x1018),pcVar3,(-(uint)!param_2 & 0xfffffff8) + 0x110,
                     (FMOD_CREATESOUNDEXINFO *)0x0,&local_38);
  if ((iVar2 == 0) && (local_38 != (Sound *)0x0)) {
    if (param_2) {
      FMOD::Sound::set3DMinMaxDistance(local_38,2.0,80.0);
    }
    puVar1 = *(undefined8 **)(this + 0x1028);
    if (puVar1 == *(undefined8 **)(this + 0x1030)) {
      std::vector<FMOD::Sound*,std::allocator<FMOD::Sound*>>::
      _M_emplace_back_aux<FMOD::Sound*const&>
                ((vector<FMOD::Sound*,std::allocator<FMOD::Sound*>> *)(this + 0x1020),&local_38);
      lVar4 = *(long *)(this + 0x1028);
    }
    else {
      lVar4 = 0;
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = local_38;
        lVar4 = *(long *)(this + 0x1028);
      }
      lVar4 = lVar4 + 8;
      *(long *)(this + 0x1028) = lVar4;
    }
    uVar5 = (ulong)((int)(lVar4 - *(long *)(this + 0x1020) >> 3) - 1);
  }
  else {
    uVar5 = FUN_00e22420(param_1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

