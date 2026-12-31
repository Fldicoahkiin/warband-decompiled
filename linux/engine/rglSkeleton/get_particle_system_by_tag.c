// rglSkeleton::get_particle_system_by_tag(int const&, int const&)  Linux 0x1056220

/* rglSkeleton::get_particle_system_by_tag(int const&, int const&) */

undefined8 __thiscall
rglSkeleton::get_particle_system_by_tag(rglSkeleton *this,int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  char cVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  char local_25;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar6 = (long *)(*(long *)(this + 8) + (long)*param_1 * 0x248);
  if (*(code **)(*plVar6 + 0x10) == rglBone::get_particle_system_by_tag) {
    uVar7 = 0xffffffff;
    local_25 = '\0';
    if (plVar6[0x3f] - plVar6[0x3e] >> 3 != 0) {
      lVar1 = *(long *)plVar6[0x3e];
      lVar2 = *(long *)(lVar1 + 0x238);
      uVar9 = *(long *)(lVar1 + 0x240) - lVar2 >> 3;
      if (uVar9 != 0) {
        uVar4 = 0;
        do {
          if (*param_2 == *(int *)(*(long *)(lVar2 + uVar4 * 8) + 0x1bc)) {
            uVar7 = uVar4 & 0xffffffff;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != uVar9);
      }
    }
    local_24 = (int)uVar7;
    if ((plVar6[0x42] - plVar6[0x41] >> 3 != 0) &&
       (lVar1 = *(long *)plVar6[0x41], plVar6 = *(long **)(lVar1 + 0x48),
       *(long *)(lVar1 + 0x50) - (long)plVar6 >> 3 != 0)) {
      lVar1 = *plVar6;
      bVar3 = false;
      cVar8 = '\0';
      lVar2 = *(long *)(lVar1 + 0x238);
      uVar9 = 0;
      uVar4 = *(long *)(lVar1 + 0x240) - lVar2 >> 3;
      if (uVar4 != 0) {
        do {
          if (*param_2 == *(int *)(*(long *)(lVar2 + uVar9 * 8) + 0x1bc)) {
            uVar7 = uVar9 & 0xffffffff;
            bVar3 = true;
            cVar8 = '\x01';
          }
          local_24 = (int)uVar7;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar4);
        if (bVar3) {
          local_25 = cVar8;
        }
      }
    }
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6,&local_24,&local_25);
  }
  if (local_24 < 0) {
    uVar5 = 0;
  }
  else {
    if (local_25 == '\0') {
      lVar1 = *(long *)(this + 8) + (long)*param_1 * 0x248;
      plVar6 = *(long **)(lVar1 + 0x1f0);
      uVar5 = 0;
      if (*(long *)(lVar1 + 0x1f8) - (long)plVar6 >> 3 == 0) goto LAB_0105639d;
    }
    else {
      lVar1 = **(long **)(*(long *)(this + 8) + (long)*param_1 * 0x248 + 0x208);
      plVar6 = *(long **)(lVar1 + 0x48);
      if (*(long *)(lVar1 + 0x50) - (long)plVar6 >> 3 == 0) {
        uVar5 = 0;
        goto LAB_0105639d;
      }
    }
    uVar5 = *(undefined8 *)(*(long *)(*plVar6 + 0x238) + (long)local_24 * 8);
  }
LAB_0105639d:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

