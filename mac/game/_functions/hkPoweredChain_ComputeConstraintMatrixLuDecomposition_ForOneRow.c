// _hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow  macOS 0x100830ac0

void FUN_100830ac0(undefined4 param_1,long param_2,byte *param_3,undefined8 *param_4,long *param_5)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 local_278 [192];
  undefined1 local_1b8 [192];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  _memcpy(&local_f8,(void *)(param_2 + 0x240),0xc0);
  _memcpy(local_1b8,(undefined8 *)(param_2 + 0x300),0xc0);
  FUN_1008310a0(param_3,param_1);
  bVar2 = *param_3;
  if (bVar2 != 0) {
    if ((bVar2 & 3) != 0) {
      param_4[7] = 0;
      param_4[6] = 0;
      param_4[0x13] = 0;
      param_4[0x12] = 0;
      bVar2 = *param_3;
    }
    if ((bVar2 & 0xc) != 0) {
      param_4[9] = 0;
      param_4[8] = 0;
      param_4[0x15] = 0;
      param_4[0x14] = 0;
      bVar2 = *param_3;
    }
    if ((bVar2 & 0x30) != 0) {
      param_4[0xb] = 0;
      param_4[10] = 0;
      param_4[0x17] = 0;
      param_4[0x16] = 0;
    }
  }
  FUN_1007fdb30(param_2,param_4);
  FUN_1007fceb0(local_278,param_2,*param_5);
  lVar1 = param_2 + 0xc0;
  *(undefined8 *)(param_2 + 0xc0) = local_f8;
  *(undefined8 *)(param_2 + 200) = uStack_f0;
  *(undefined8 *)(param_2 + 0xd0) = local_e8;
  *(undefined8 *)(param_2 + 0xd8) = uStack_e0;
  *(undefined8 *)(param_2 + 0xe0) = local_d8;
  *(undefined8 *)(param_2 + 0xe8) = uStack_d0;
  *(undefined8 *)(param_2 + 0xf0) = local_c8;
  *(undefined8 *)(param_2 + 0xf8) = uStack_c0;
  *(undefined8 *)(param_2 + 0x100) = local_b8;
  *(undefined8 *)(param_2 + 0x108) = uStack_b0;
  *(undefined8 *)(param_2 + 0x110) = local_a8;
  *(undefined8 *)(param_2 + 0x118) = uStack_a0;
  *(undefined8 *)(param_2 + 0x120) = local_98;
  *(undefined8 *)(param_2 + 0x128) = uStack_90;
  *(undefined8 *)(param_2 + 0x130) = local_88;
  *(undefined8 *)(param_2 + 0x138) = uStack_80;
  *(undefined8 *)(param_2 + 0x140) = local_78;
  *(undefined8 *)(param_2 + 0x148) = uStack_70;
  *(undefined8 *)(param_2 + 0x150) = local_68;
  *(undefined8 *)(param_2 + 0x158) = uStack_60;
  *(undefined8 *)(param_2 + 0x160) = local_58;
  *(undefined8 *)(param_2 + 0x168) = uStack_50;
  *(undefined4 *)(param_2 + 0x170) = local_48;
  *(undefined4 *)(param_2 + 0x174) = uStack_44;
  *(undefined4 *)(param_2 + 0x178) = uStack_40;
  *(undefined4 *)(param_2 + 0x17c) = uStack_3c;
  thunk_FUN_1007fded0(lVar1,local_278);
  fVar7 = *(float *)(param_2 + 0xc0);
  if (*(float *)(param_2 + 0xc0) <= 1.1920929e-07) {
    fVar7 = 1.1920929e-07;
  }
  fVar8 = *(float *)(param_2 + 0xd4);
  if (*(float *)(param_2 + 0xd4) <= 1.1920929e-07) {
    fVar8 = 1.1920929e-07;
  }
  fVar9 = *(float *)(param_2 + 0xe8);
  if (*(float *)(param_2 + 0xe8) <= 1.1920929e-07) {
    fVar9 = 1.1920929e-07;
  }
  *(float *)(param_2 + 0xc0) = fVar7;
  *(float *)(param_2 + 0xd4) = fVar8;
  *(float *)(param_2 + 0xe8) = fVar9;
  fVar7 = *(float *)(param_2 + 0x150);
  if (*(float *)(param_2 + 0x150) <= 1.1920929e-07) {
    fVar7 = 1.1920929e-07;
  }
  fVar8 = *(float *)(param_2 + 0x164);
  if (*(float *)(param_2 + 0x164) <= 1.1920929e-07) {
    fVar8 = 1.1920929e-07;
  }
  fVar9 = *(float *)(param_2 + 0x178);
  if (*(float *)(param_2 + 0x178) <= 1.1920929e-07) {
    fVar9 = 1.1920929e-07;
  }
  *(float *)(param_2 + 0x150) = fVar7;
  *(float *)(param_2 + 0x164) = fVar8;
  *(float *)(param_2 + 0x178) = fVar9;
  local_338 = *(undefined8 *)(param_2 + 0xc0);
  uStack_330 = *(undefined8 *)(param_2 + 200);
  local_328 = *(undefined8 *)(param_2 + 0xd0);
  uStack_320 = *(undefined8 *)(param_2 + 0xd8);
  local_318 = *(undefined8 *)(param_2 + 0xe0);
  uStack_310 = *(undefined8 *)(param_2 + 0xe8);
  local_308 = *(undefined8 *)(param_2 + 0xf0);
  uStack_300 = *(undefined8 *)(param_2 + 0xf8);
  local_2f8 = *(undefined8 *)(param_2 + 0x100);
  uStack_2f0 = *(undefined8 *)(param_2 + 0x108);
  local_2e8 = *(undefined8 *)(param_2 + 0x110);
  uStack_2e0 = *(undefined8 *)(param_2 + 0x118);
  local_2d8 = *(undefined8 *)(param_2 + 0x120);
  uStack_2d0 = *(undefined8 *)(param_2 + 0x128);
  local_2c8 = *(undefined8 *)(param_2 + 0x130);
  uStack_2c0 = *(undefined8 *)(param_2 + 0x138);
  local_2b8 = *(undefined8 *)(param_2 + 0x140);
  uStack_2b0 = *(undefined8 *)(param_2 + 0x148);
  local_2a8 = *(undefined8 *)(param_2 + 0x150);
  uStack_2a0 = *(undefined8 *)(param_2 + 0x158);
  local_298 = *(undefined8 *)(param_2 + 0x160);
  uStack_290 = *(undefined8 *)(param_2 + 0x168);
  local_288 = *(undefined4 *)(param_2 + 0x170);
  uStack_284 = *(undefined4 *)(param_2 + 0x174);
  uStack_280 = *(undefined4 *)(param_2 + 0x178);
  uStack_27c = *(undefined4 *)(param_2 + 0x17c);
  thunk_FUN_1007fdb90(lVar1,&local_338);
  FUN_1007fceb0(param_2 + 0x180,lVar1,local_1b8);
  uVar6 = *(undefined8 *)(param_2 + 0x308);
  *param_4 = *(undefined8 *)(param_2 + 0x300);
  param_4[1] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x318);
  param_4[2] = *(undefined8 *)(param_2 + 0x310);
  param_4[3] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x328);
  param_4[4] = *(undefined8 *)(param_2 + 800);
  param_4[5] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x338);
  param_4[6] = *(undefined8 *)(param_2 + 0x330);
  param_4[7] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x348);
  param_4[8] = *(undefined8 *)(param_2 + 0x340);
  param_4[9] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x358);
  param_4[10] = *(undefined8 *)(param_2 + 0x350);
  param_4[0xb] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x368);
  param_4[0xc] = *(undefined8 *)(param_2 + 0x360);
  param_4[0xd] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x378);
  param_4[0xe] = *(undefined8 *)(param_2 + 0x370);
  param_4[0xf] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x388);
  param_4[0x10] = *(undefined8 *)(param_2 + 0x380);
  param_4[0x11] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x398);
  param_4[0x12] = *(undefined8 *)(param_2 + 0x390);
  param_4[0x13] = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x3a8);
  param_4[0x14] = *(undefined8 *)(param_2 + 0x3a0);
  param_4[0x15] = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0x3b4);
  uVar4 = *(undefined4 *)(param_2 + 0x3b8);
  uVar5 = *(undefined4 *)(param_2 + 0x3bc);
  *(undefined4 *)(param_4 + 0x16) = *(undefined4 *)(param_2 + 0x3b0);
  *(undefined4 *)((long)param_4 + 0xb4) = uVar3;
  *(undefined4 *)(param_4 + 0x17) = uVar4;
  *(undefined4 *)((long)param_4 + 0xbc) = uVar5;
  *param_5 = param_2 + 0x180;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

