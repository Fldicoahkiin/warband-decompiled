// rglSound_manager::load_sound(rglString const&, bool)  Linux 0xe24950

/* rglSound_manager::load_sound(rglString const&, bool) */

ulong __thiscall
rglSound_manager::load_sound(rglSound_manager *this,rglString *param_1,bool param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  Sound *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = (Sound *)0x0;
  uVar2 = rglString::char_p(param_1);
  iVar3 = FMOD::System::createSound
                    (*(char **)(this + 0x1018),uVar2,
                     (FMOD_CREATESOUNDEXINFO *)(ulong)((-(uint)!param_2 & 0xfffffff8) + 0x110),
                     (Sound **)0x0);
  if ((iVar3 == 0) && (local_38 != (Sound *)0x0)) {
    if (param_2) {
      FMOD::Sound::set3DMinMaxDistance(2.0,80.0);
    }
    plVar1 = *(long **)(this + 0x1028);
    if (plVar1 == *(long **)(this + 0x1030)) {
      std::vector<FMOD::Sound*,std::allocator<FMOD::Sound*>>::
      _M_emplace_back_aux<FMOD::Sound*const&>
                ((vector<FMOD::Sound*,std::allocator<FMOD::Sound*>> *)(this + 0x1020),&local_38);
      lVar4 = *(long *)(this + 0x1028);
    }
    else {
      lVar4 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = (long)local_38;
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

