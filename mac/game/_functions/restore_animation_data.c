// restore_animation_data()  macOS 0x1009230eb

void FUN_1009230eb(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  int iVar3;
  char cVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_RDX;
  undefined8 ****ppppuVar9;
  long lVar10;
  ulong uVar11;
  undefined8 in_R8;
  undefined8 in_R9;
  ulong uVar12;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_stack_fffffffffffffd38;
  undefined1 local_2c0 [8];
  undefined1 *local_2b8;
  undefined1 local_2a8 [128];
  undefined4 local_228 [2];
  undefined8 ****local_220 [2];
  undefined8 ***local_210 [16];
  undefined **local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined1 local_170 [128];
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [128];
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_178 = 0x80;
  uVar7 = 0;
  local_170[0] = 0;
  local_188 = 0;
  local_d0 = 0x80;
  local_c8[0] = 0;
  local_e0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_40 = 1;
  local_48 = 0;
  local_f0 = 0;
  local_e4 = 0;
  local_190 = &PTR_FUN_1012c2848;
  local_180 = local_170;
  local_d8 = local_c8;
  FUN_100ab1754(local_228,0x103839490);
  FUN_100ab16ee(local_2c0,"actions.txt");
  FUN_100ab192e(local_228,local_2c0);
  if (local_2b8 != local_2a8) {
    _free(local_2b8);
  }
  ppppuVar9 = local_220[0];
  if (local_220[0] == (undefined8 ****)0x0) {
    ppppuVar9 = local_220;
  }
  cVar4 = FUN_100923420(&local_190,ppppuVar9);
  lVar8 = (long)DAT_102826208;
  if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Unable to open %s",ppppuVar9,extraout_RDX,uVar7,in_R8,in_R9,
                  in_stack_fffffffffffffd38);
  }
  if (DAT_102826208 != (ulong *)0x0) {
    pvVar1 = (void *)((long)DAT_102826208 + -8);
    if (*(long *)((long)DAT_102826208 + -8) != 0) {
      lVar10 = *(long *)((long)DAT_102826208 + -8) * 0x148;
      do {
        FUN_100923494(lVar8 + -0x148 + lVar10);
        lVar10 = lVar10 + -0x148;
      } while (lVar10 != 0);
    }
    operator_delete__(pvVar1);
  }
  (*(code *)local_190[0x11])(&local_190,&DAT_102826210);
  iVar3 = DAT_102826210;
  uVar12 = (ulong)DAT_102826210;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar12;
  uVar5 = SUB168(auVar2 * ZEXT816(0x148),0);
  uVar11 = uVar5 + 8;
  if (0xfffffffffffffff7 < uVar5) {
    uVar11 = 0xffffffffffffffff;
  }
  if (SCARRY1(SUB168(auVar2 * ZEXT816(0x148),8) != 0,'\x7f')) {
    uVar11 = 0xffffffffffffffff;
  }
  puVar6 = operator_new__(uVar11);
  *puVar6 = uVar12;
  DAT_102826208 = puVar6 + 1;
  if (iVar3 != 0) {
    puVar6 = puVar6 + 0x19;
    lVar8 = uVar12 * 0x148;
    do {
      puVar6[-0x17] = (ulong)(puVar6 + -0x15);
      puVar6[-0x16] = 0x80;
      *(undefined1 *)(puVar6 + -0x15) = 0;
      *(undefined4 *)(puVar6 + -0x18) = 0;
      puVar6[-2] = (ulong)puVar6;
      puVar6[-1] = 0x80;
      *(undefined1 *)puVar6 = 0;
      *(undefined4 *)(puVar6 + -3) = 0;
      puVar6[-5] = 0;
      puVar6 = puVar6 + 0x29;
      lVar8 = lVar8 + -0x148;
    } while (lVar8 != 0);
    if ((0 < iVar3) && (FUN_1009234e1(&local_190), 1 < DAT_102826210)) {
      lVar10 = 1;
      lVar8 = 0x148;
      do {
        FUN_1009234e1(&local_190,(long)DAT_102826208 + lVar8);
        lVar10 = lVar10 + 1;
        lVar8 = lVar8 + 0x148;
      } while (lVar10 < DAT_102826210);
    }
  }
  local_40 = 1;
  if (local_220[0] != local_210) {
    _free(local_220[0]);
  }
  local_190 = &PTR_FUN_1012c2740;
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  if (local_180 != local_170) {
    _free(local_180);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

