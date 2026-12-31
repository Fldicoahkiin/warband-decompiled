// rglPhysicsManager::ragdoll_add_bone(int, hkpRigidBody*, float const&, rglMatrix_frame const&, float const&, float const&, rglMatrix_frame, rglVec3 const&, float const&, float const&, rglVec3 const&, float const&, float const&, float const&, float const&, int, bool)  Windows 0x4279d0

int __thiscall
FUN_004279d0(int param_1,int param_2,int param_3,float *param_4,float *param_5,undefined4 *param_6,
            float *param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 uStack00000028;
  undefined4 uStack00000038;
  undefined4 uStack00000048;
  undefined4 uStack00000058;
  undefined4 *in_stack_0000005c;
  float *in_stack_00000060;
  float *in_stack_00000064;
  undefined4 *in_stack_00000068;
  float *in_stack_0000006c;
  float *in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  undefined1 in_stack_00000080;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  int local_1c4;
  float local_1c0 [4];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180 [5];
  float local_16c;
  float local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110 [4];
  undefined4 local_10c;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_5c;
  char local_5a;
  undefined1 local_59;
  undefined1 local_50 [76];
  
  uStack00000028 = 0;
  uStack00000038 = 0;
  uStack00000048 = 0;
  uStack00000058 = 0x3f800000;
  pfVar5 = local_180;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar5 = *param_5;
    param_5 = param_5 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (param_3 != 0) {
    FUN_00644c80(local_1c0);
    pfVar5 = (float *)FUN_00417920(local_50,local_180);
    pfVar11 = local_180;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  local_180[3] = 0.0;
  local_164 = 0;
  local_154 = 0;
  FUN_00644cf0(&param_8);
  fVar4 = -*param_7 * 0.5;
  local_140 = fVar4 * local_1c0[0] + local_1b0 * 0.0 + local_1a0 * 0.0 + local_190;
  local_13c = local_1c0[1] * fVar4 + local_1ac * 0.0 + local_19c * 0.0 + local_18c;
  local_138 = local_1c0[2] * fVar4 + local_1a8 * 0.0 + local_198 * 0.0 + local_188;
  local_134 = 0;
  local_1e0 = *param_7 * 0.5;
  local_130 = local_190 + local_1c0[0] * local_1e0 + local_1b0 * 0.0 + local_1a0 * 0.0;
  local_12c = local_18c + local_1e0 * local_1c0[1] + local_1ac * 0.0 + local_19c * 0.0;
  local_128 = local_198 * 0.0 + local_1e0 * local_1c0[2] + local_1a8 * 0.0 + local_188;
  local_124 = 0;
  FUN_006b0120();
  TlsGetValue(DAT_02dad240);
  iVar8 = FUN_00645ab0(0x40,0x28);
  *(undefined2 *)(iVar8 + 4) = 0x40;
  local_10c = FUN_0066b5c0(&local_140,&local_130,*param_6);
  local_80 = *param_4;
  FUN_0073cc90(local_10c,*param_4,local_110);
  if (*param_4 <= 20.0) {
    local_7c = 0x3f333333;
  }
  else {
    local_7c = 0x3f2147ae;
  }
  if (*param_4 <= 20.0) {
    local_78 = 0x3f333333;
  }
  else {
    local_78 = 0x3f07ae14;
  }
  if (*param_4 <= 20.0) {
    local_70 = 0x3f9d70a4;
  }
  else {
    local_70 = 0x3f547ae1;
  }
  if (*param_4 <= 20.0) {
    local_6c = 0x3f733333;
  }
  else {
    local_6c = 0x3f266666;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  if (10 < iVar8) {
    local_6c = 0;
  }
  pfVar5 = local_180;
  pfVar11 = local_1c0;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_5a = (2 < iVar8) + '\x02';
  local_5c = 1;
  local_59 = 4;
  FUN_00429c20(&local_200,local_1c0);
  local_f0 = local_1fc;
  local_ec = local_1f8;
  local_e8 = local_1f4;
  local_e4 = local_200;
  local_100 = local_150;
  local_fc = local_14c;
  local_f8 = local_148;
  local_f4 = 0x3f800000;
  TlsGetValue(DAT_02dad240);
  iVar8 = FUN_00645ab0(0x220,0x2d);
  *(undefined2 *)(iVar8 + 4) = 0x220;
  iVar8 = FUN_006af6d0(local_110);
  local_1c4 = iVar8;
  FUN_00644830();
  *(undefined4 *)(iVar8 + 0x2c) = 9;
  TlsGetValue(DAT_02dad240);
  puVar6 = (undefined4 *)FUN_00645ab0(0x14,0x15);
  *(undefined2 *)(puVar6 + 1) = 0x14;
  puVar1 = puVar6 + 2;
  *(undefined2 *)((int)puVar6 + 6) = 1;
  *puVar1 = hkpCollisionListener::vftable;
  *puVar1 = MyRagdollCollisionListener::vftable;
  *puVar6 = MyRagdollCollisionListener::vftable;
  puVar6[3] = iVar8;
  *(undefined1 *)(puVar6 + 4) = in_stack_00000080;
  *(int *)(iVar8 + 0xc) = iVar8;
  FUN_006a3ce0(puVar1);
  FUN_006adeb0(iVar8);
  FUN_00644830();
  if (param_3 != 0) {
    local_200 = *in_stack_0000005c;
    local_1e0 = local_150 + local_160 * 0.0 + local_180[0] * 0.0 + local_180[4] * 0.0;
    local_1dc = local_15c * 0.0 + local_180[1] * 0.0 + local_16c * 0.0 + local_14c;
    local_1d8 = local_180[2] * 0.0 + local_168 * 0.0 + local_158 * 0.0 + local_148;
    local_1fc = in_stack_0000005c[1];
    local_1f8 = in_stack_0000005c[2];
    local_1f4 = in_stack_0000005c[3];
    local_1d4 = 0;
    local_120 = *in_stack_00000068;
    local_11c = in_stack_00000068[1];
    local_118 = in_stack_00000068[2];
    local_114 = 0;
    local_1e4 = 0;
    local_1f0 = local_200;
    local_1ec = local_1fc;
    local_1e8 = local_1f8;
    uVar7 = FUN_00426980(iVar8,param_3,*in_stack_00000060 * 0.017453292,
                         *in_stack_00000064 * 0.017453292,*in_stack_0000006c * 0.017453292,
                         *in_stack_00000070 * 0.017453292,*in_stack_00000074 * 0.017453292,
                         *in_stack_00000078 * 0.017453292,&local_1e0,&local_1f0,&local_120);
    TlsGetValue(DAT_02dad240);
    iVar9 = FUN_00645ab0(0x38,0x2c);
    *(undefined2 *)(iVar9 + 4) = 0x38;
    uVar7 = FUN_006aeb70(iVar8,param_3,uVar7,1);
    FUN_006adf30(uVar7);
    FUN_00644830();
    FUN_00644830();
  }
  iVar9 = *(int *)(param_1 + 4) + 0xc + param_2 * 0x30;
  iVar2 = *(int *)(iVar9 + 4);
  if (iVar2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar9 + 0xc) - iVar2 >> 2;
  }
  piVar3 = *(int **)(iVar9 + 8);
  if ((uint)((int)piVar3 - iVar2 >> 2) < uVar10) {
    *piVar3 = iVar8;
    *(int **)(iVar9 + 8) = piVar3 + 1;
    return iVar8;
  }
  FUN_00438900(piVar3,1,&local_1c4);
  return iVar8;
}

