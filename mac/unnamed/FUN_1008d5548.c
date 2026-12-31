// FUN_1008d5548  macOS 0x1008d5548

undefined8 FUN_1008d5548(long *param_1)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  bad_cast *this;
  long lVar4;
  size_t sVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  byte bVar10;
  long local_b8 [16];
  long local_38;
  
  bVar10 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar9 = 0;
  if (param_1[0xf] == 0) goto LAB_1008d5709;
  plVar7 = (long *)param_1[0x10];
  if (plVar7 == (long *)0x0) {
    this = (bad_cast *)___cxa_allocate_exception(8);
    std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(this,PTR_typeinfo_100c101b0,PTR__bad_cast_100c10190);
  }
  if ((*(uint *)((long)param_1 + 0x18c) & 0x10) == 0) {
    if ((*(uint *)((long)param_1 + 0x18c) & 8) != 0) {
      plVar6 = param_1 + 0x21;
      plVar8 = local_b8;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *plVar8 = *plVar6;
        plVar6 = plVar6 + 1;
        plVar8 = plVar8 + 1;
      }
      if (*(char *)((long)param_1 + 0x192) == '\0') {
        iVar2 = (**(code **)(*plVar7 + 0x30))(plVar7);
        lVar4 = param_1[10] - param_1[9];
        if (0 < iVar2) {
          lVar4 = lVar4 + (param_1[4] - param_1[3]) * (long)iVar2;
          goto LAB_1008d56a5;
        }
        if (param_1[3] == param_1[4]) goto LAB_1008d56a5;
        iVar2 = (**(code **)(*(long *)param_1[0x10] + 0x40))
                          ((long *)param_1[0x10],local_b8,param_1[8],param_1[9],
                           param_1[3] - param_1[2]);
        lVar4 = ((lVar4 + param_1[9]) - (long)iVar2) - param_1[8];
        bVar1 = true;
      }
      else {
        lVar4 = param_1[4] - param_1[3];
LAB_1008d56a5:
        bVar1 = false;
      }
      iVar2 = _fseeko((FILE *)param_1[0xf],-lVar4,1);
      if (iVar2 != 0) {
        uVar9 = 0xffffffff;
        goto LAB_1008d5709;
      }
      if (bVar1) {
        plVar7 = local_b8;
        plVar6 = param_1 + 0x11;
        for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
          *plVar6 = *plVar7;
          plVar7 = plVar7 + (ulong)bVar10 * -2 + 1;
          plVar6 = plVar6 + (ulong)bVar10 * -2 + 1;
        }
      }
      param_1[10] = param_1[8];
      param_1[9] = param_1[8];
      *(undefined4 *)((long)param_1 + 0x18c) = 0;
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
    }
  }
  else {
    if (param_1[6] != param_1[5]) {
      uVar9 = 0xffffffff;
      iVar2 = (**(code **)(*param_1 + 0x68))(param_1,0xffffffff);
      if (iVar2 == -1) goto LAB_1008d5709;
    }
    uVar9 = 0xffffffff;
    do {
      iVar2 = (**(code **)(*(long *)param_1[0x10] + 0x28))
                        ((long *)param_1[0x10],param_1 + 0x11,param_1[8],param_1[0xc] + param_1[8],
                         local_b8);
      sVar5 = local_b8[0] - param_1[8];
      sVar3 = _fwrite((void *)param_1[8],1,sVar5,(FILE *)param_1[0xf]);
      if (sVar3 != sVar5) goto LAB_1008d5709;
    } while (iVar2 == 1);
    if ((iVar2 == 2) || (iVar2 = _fflush((FILE *)param_1[0xf]), iVar2 != 0)) goto LAB_1008d5709;
  }
  uVar9 = 0;
LAB_1008d5709:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar9;
}

