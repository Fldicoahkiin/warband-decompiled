// hkpMoppRayBundleVirtualMachine::queryRayBundle(hkpShapeContainer const*, hkpMoppCode const*, hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&)  macOS 0x100743010

undefined4
FUN_100743010(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,undefined8 param_5,
             undefined4 *param_6)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  long local_18;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0xd8) = param_2;
  *(undefined8 *)(param_1 + 0xc0) = param_5;
  *(undefined8 *)(param_1 + 0xb0) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0xb8) = 0x3f8000003f800000;
  uVar2 = param_4[1];
  *(undefined8 *)(param_1 + 0x70) = *param_4;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  uVar2 = param_4[3];
  *(undefined8 *)(param_1 + 0x80) = param_4[2];
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  uVar2 = param_4[5];
  *(undefined8 *)(param_1 + 0x90) = param_4[4];
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  uVar2 = param_4[7];
  *(undefined8 *)(param_1 + 0x40) = param_4[6];
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  uVar2 = param_4[9];
  *(undefined8 *)(param_1 + 0x50) = param_4[8];
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  uVar2 = param_4[0xb];
  *(undefined8 *)(param_1 + 0x60) = param_4[10];
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(long *)(param_1 + 0x18) = param_3;
  pcVar1 = *(char **)(param_3 + 0x20);
  local_c8 = 0;
  uStack_c0 = 0;
  local_a8 = *(float *)(param_3 + 0x1c);
  fVar4 = (float)((int)((int)local_a8 + 0x7f800000U ^ (uint)local_a8) >> 0x1f &
                 0x7f000000U - (int)local_a8);
  fVar4 = (2.0 - local_a8 * fVar4) * fVar4;
  fVar4 = (2.0 - local_a8 * fVar4) * fVar4;
  fVar4 = (2.0 - local_a8 * fVar4) * fVar4;
  *(float *)(param_1 + 0x20) = fVar4;
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x28) = fVar4;
  *(float *)(param_1 + 0x2c) = fVar4;
  local_a8 = local_a8 * 1.5258789e-05;
  fVar4 = *(float *)(param_3 + 0x10);
  local_88 = (*(float *)(param_1 + 0x70) - fVar4) * local_a8;
  local_84 = (*(float *)(param_1 + 0x74) - fVar4) * local_a8;
  local_80 = (*(float *)(param_1 + 0x78) - fVar4) * local_a8;
  local_7c = (*(float *)(param_1 + 0x7c) - fVar4) * local_a8;
  local_58 = (*(float *)(param_1 + 0x40) - fVar4) * local_a8;
  local_54 = (*(float *)(param_1 + 0x44) - fVar4) * local_a8;
  local_50 = (*(float *)(param_1 + 0x48) - fVar4) * local_a8;
  local_4c = (*(float *)(param_1 + 0x4c) - fVar4) * local_a8;
  fVar4 = *(float *)(param_3 + 0x14);
  local_78 = (*(float *)(param_1 + 0x80) - fVar4) * local_a8;
  local_74 = (*(float *)(param_1 + 0x84) - fVar4) * local_a8;
  local_70 = (*(float *)(param_1 + 0x88) - fVar4) * local_a8;
  local_6c = (*(float *)(param_1 + 0x8c) - fVar4) * local_a8;
  local_48 = (*(float *)(param_1 + 0x50) - fVar4) * local_a8;
  local_44 = (*(float *)(param_1 + 0x54) - fVar4) * local_a8;
  local_40 = (*(float *)(param_1 + 0x58) - fVar4) * local_a8;
  local_3c = (*(float *)(param_1 + 0x5c) - fVar4) * local_a8;
  fVar4 = *(float *)(param_3 + 0x18);
  local_68 = (*(float *)(param_1 + 0x90) - fVar4) * local_a8;
  local_64 = (*(float *)(param_1 + 0x94) - fVar4) * local_a8;
  local_60 = (*(float *)(param_1 + 0x98) - fVar4) * local_a8;
  local_5c = (*(float *)(param_1 + 0x9c) - fVar4) * local_a8;
  local_38 = (*(float *)(param_1 + 0x60) - fVar4) * local_a8;
  local_34 = (*(float *)(param_1 + 100) - fVar4) * local_a8;
  local_30 = (*(float *)(param_1 + 0x68) - fVar4) * local_a8;
  local_2c = (*(float *)(param_1 + 0x6c) - fVar4) * local_a8;
  local_28 = *param_6;
  *(undefined8 **)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  local_98 = 0;
  local_b8 = 0;
  local_94 = 0;
  uVar5 = 0xffffffff;
  if (*pcVar1 != '\r') {
    uVar5 = 0;
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar5;
  fStack_a4 = local_a8;
  fStack_a0 = local_a8;
  fStack_9c = local_a8;
  FUN_10073f5e0(param_1,&local_c8,pcVar1,&local_88,0);
  if (*(long *)puVar3 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return *(undefined4 *)(param_1 + 0xa0);
}

