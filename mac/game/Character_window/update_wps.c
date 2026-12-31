// Character_window::update_wps()  macOS 0x10099c24e

void FUN_10099c24e(long param_1)

{
  ulong uVar1;
  int *piVar2;
  float fVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  ulong uVar10;
  undefined4 local_4d0 [2];
  undefined1 *local_4c8;
  undefined1 local_4b8 [128];
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar4 = *(long *)(DAT_1018450c0 + 0x141a8);
  lVar7 = (long)*(int *)(param_1 + 0x18) * 0x1070;
  piVar2 = (int *)(lVar4 + 0x2e4 + lVar7);
  piVar8 = &DAT_102822d50;
  uVar10 = 0xffffffffffffffff;
  do {
    uVar1 = uVar10 + 1;
    FUN_10099cff8(uVar1,local_238);
    FUN_1008ee48e(local_438,0x200,"%s:  %d",local_238,
                  (int)*(float *)((long)*(int *)(param_1 + 0x18) * 0x1070 +
                                  *(long *)(DAT_1018450c0 + 0x141a8) + 700 + uVar10 * 4));
    plVar9 = *(long **)(param_1 + 0x7f8 + uVar10 * 8);
    pcVar5 = *(code **)(*plVar9 + 0x198);
    FUN_100ab16ee(local_4d0,local_438);
    (*pcVar5)(plVar9,local_4d0);
    if (local_4c8 != local_4b8) {
      _free(local_4c8);
    }
    if (*piVar2 < 1) {
LAB_10099c418:
      plVar9 = *(long **)(param_1 + 0x830 + uVar10 * 8);
LAB_10099c420:
      (**(code **)(*plVar9 + 0x1b8))();
    }
    else {
      fVar3 = (float)piVar2[uVar10 - 10];
      local_4d0[0] = 0x1b;
      iVar6 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x18,local_4d0,1);
      if (((float)*(int *)(&DAT_100b4f110 + (long)iVar6 * 4) < fVar3) || (*piVar8 == 0))
      goto LAB_10099c418;
      iVar6 = FUN_10099c484(lVar4 + lVar7,uVar1 & 0xffffffff);
      plVar9 = *(long **)(param_1 + 0x830 + uVar10 * 8);
      if (*piVar2 < iVar6) goto LAB_10099c420;
      (**(code **)(*plVar9 + 0x1c0))();
    }
    piVar8 = piVar8 + 1;
    uVar10 = uVar1;
    if (5 < uVar1) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

