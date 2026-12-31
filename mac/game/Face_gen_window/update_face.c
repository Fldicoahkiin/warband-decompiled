// Face_gen_window::update_face()  macOS 0x100930e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_100930e60(long param_1)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  float extraout_XMM0_Da;
  float fVar12;
  float extraout_XMM0_Da_00;
  char local_2d3 [3];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *(int *)(DAT_1037df838 + 0x168 + (long)*(int *)(param_1 + 0x298) * 0x478);
  if (1 < iVar1) {
    uVar9 = (ulong)(iVar1 - 1);
    puVar10 = (undefined8 *)(param_1 + 0x2c8);
    puVar6 = &DAT_1037df854;
    do {
      uVar11 = (**(code **)(*(long *)*puVar10 + 0xa0))();
      *puVar6 = uVar11;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  uVar11 = (**(code **)(**(long **)(param_1 + 0x610) + 0xa0))();
  *(undefined4 *)(param_1 + 0x658) = uVar11;
  DAT_1037df954 = (**(code **)(**(long **)(param_1 + 0x618) + 0xa0))();
  *(undefined4 *)(param_1 + 0x65c) = DAT_1037df954;
  uVar4 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                   (long)*(int *)(param_1 + 0x18) * 0x1070) & 0xf;
  DAT_1037df828 = DAT_1037df850 - 1;
  if ((int)uVar4 < DAT_1037df850) {
    DAT_1037df828 = uVar4;
  }
  DAT_1037df824 = *(int *)(param_1 + 0x64c) + -1;
  DAT_1037df820 = *(int *)(param_1 + 0x648) + -1;
  DAT_1037df834 = *(undefined4 *)(param_1 + 0x654);
  DAT_1037df950 = *(undefined4 *)(param_1 + 0x658);
  DAT_1037df82c =
       *(int *)(param_1 + 0x650) %
       *(int *)(DAT_1037df838 + 0x3f0 + (long)(int)DAT_1037df828 * 0x478);
  _DAT_1037df830 = DAT_1037df82c;
  FUN_10090dc2a(&DAT_1037df820,param_1 + 0x660);
  lVar7 = param_1 + 0x79f;
  lVar5 = 0;
  do {
    uVar9 = *(ulong *)(param_1 + 0x660 + lVar5 * 8);
    lVar8 = 0;
    do {
      _sprintf(local_2d3,"%x",(uint)uVar9 & 0xf);
      *(char *)(lVar7 + lVar8) = local_2d3[0];
      uVar9 = uVar9 >> 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != -0x10);
    *(undefined1 *)(param_1 + 0x7a0 + lVar5 * 0x28) = 0;
    lVar5 = lVar5 + 1;
    lVar7 = lVar7 + 0x28;
  } while (lVar5 != 4);
  fVar12 = extraout_XMM0_Da;
  if (*(long *)(param_1 + 0x2c0) != 0) {
    FUN_1008ee48e(local_238,0x200,"k=%s%s%s%s",param_1 + 0x790,param_1 + 0x7b8,param_1 + 0x7e0,
                  param_1 + 0x808);
    plVar2 = *(long **)(param_1 + 0x2c0);
    pcVar3 = *(code **)(*plVar2 + 0x198);
    FUN_100ab16ee(local_2d0,local_238);
    fVar12 = (float)(*pcVar3)(plVar2,local_2d0);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
      fVar12 = extraout_XMM0_Da_00;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return fVar12;
}

