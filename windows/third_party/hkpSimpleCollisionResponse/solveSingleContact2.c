// hkpSimpleCollisionResponse::solveSingleContact2(hkpSimpleContactConstraintData*, hkContactPoint const&, hkpSimpleConstraintUtilCollideParams&, hkpRigidBody*, hkpRigidBody*, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSimpleCollisionResponse::SolveSingleOutput2&)  Windows 0x6df810

void FUN_006df810(int *param_1,float *param_2,undefined4 param_3,int param_4,int param_5,int param_6
                 ,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float *local_340;
  float local_33c;
  int local_334;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0 [5];
  float local_2dc;
  float local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 local_2c0;
  float local_2b8 [2];
  undefined1 local_2b0 [32];
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_260 [72];
  undefined4 local_218;
  undefined1 local_214 [20];
  undefined1 local_200 [76];
  undefined1 auStack_1b4 [432];
  
  local_334 = param_4;
  local_340 = local_2b8;
  puVar11 = &local_218;
  local_33c = 2.8026e-45;
  iVar12 = param_6;
  while( true ) {
    puVar11[-2] = *(undefined4 *)(iVar12 + 0x30);
    puVar11[-1] = *(undefined4 *)(iVar12 + 0x34);
    *puVar11 = *(undefined4 *)(iVar12 + 0x38);
    puVar11[1] = *(undefined4 *)(iVar12 + 0x3c);
    puVar11[-0x12] = *param_2 - *(float *)(iVar12 + 0x40);
    puVar11[-0x11] = param_2[1] - *(float *)(iVar12 + 0x44);
    puVar11[-0x10] = param_2[2] - *(float *)(iVar12 + 0x48);
    puVar11[-0xf] = param_2[3] - *(float *)(iVar12 + 0x4c);
    local_340[-6] = *(float *)(iVar12 + 0x10);
    local_340[-5] = *(float *)(iVar12 + 0x14);
    local_340[-4] = *(float *)(iVar12 + 0x18);
    local_340[-3] = *(float *)(iVar12 + 0x1c);
    fVar1 = *(float *)(iVar12 + 0x50);
    fVar2 = *(float *)(iVar12 + 0x54);
    fVar3 = *(float *)(iVar12 + 0x58);
    fVar4 = *(float *)(iVar12 + 0x5c);
    fVar5 = *(float *)(iVar12 + 0x60);
    fVar6 = *(float *)(iVar12 + 100);
    fVar7 = *(float *)(iVar12 + 0x68);
    local_314 = *(float *)(iVar12 + 0x6c);
    local_310 = *(float *)(iVar12 + 0x70);
    local_30c = *(float *)(iVar12 + 0x74);
    local_308 = *(float *)(iVar12 + 0x78);
    local_304 = *(float *)(iVar12 + 0x7c);
    fVar8 = *(float *)(iVar12 + 0x20);
    fVar9 = *(float *)(iVar12 + 0x24);
    fVar10 = *(float *)(iVar12 + 0x28);
    local_340[-2] = fVar8 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3;
    local_340[-1] = fVar7 * fVar10 + fVar5 * fVar8 + fVar6 * fVar9;
    *local_340 = fVar8 * local_310 + local_30c * fVar9 + local_308 * fVar10;
    local_340[1] = 0.0;
    FUN_0064e170();
    local_284 = *(float *)(iVar12 + 0x30);
    local_274 = *(float *)(iVar12 + 0x34);
    local_264 = *(float *)(iVar12 + 0x38);
    local_290 = local_284 * fVar1;
    local_28c = fVar2 * local_284;
    local_288 = fVar3 * local_284;
    local_284 = local_284 * fVar4;
    local_280 = local_274 * fVar5;
    local_27c = fVar6 * local_274;
    local_278 = fVar7 * local_274;
    local_274 = local_274 * local_314;
    local_270 = local_264 * local_310;
    local_26c = local_30c * local_264;
    local_268 = local_308 * local_264;
    local_264 = local_264 * local_304;
    FUN_0064eff0(&local_290,(float *)(iVar12 + 0x50));
    local_340 = local_340 + 8;
    puVar11[2] = local_334 + 0xf0;
    puVar11 = puVar11 + 0x18;
    local_33c = (float)((int)local_33c + -1);
    local_334 = param_5;
    if (local_33c == 0.0) break;
    iVar12 = param_7;
  }
  local_300 = param_2[4];
  local_2fc = param_2[5];
  local_2f8 = param_2[6];
  local_2f4 = param_2[7];
  fVar1 = ABS(param_2[4]);
  fVar2 = ABS(param_2[5]);
  bVar14 = fVar1 <= fVar2;
  local_340 = (float *)fVar1;
  if (!bVar14) {
    local_340 = (float *)fVar2;
  }
  uVar13 = 2;
  if (ABS(param_2[6]) < (float)local_340) {
    uVar13 = (uint)(fVar2 < fVar1);
  }
  local_2f0[3] = 0.0;
  local_2f0[2] = 0.0;
  local_2f0[1] = 0.0;
  local_2f0[0] = 0.0;
  local_2f0[bVar14] = param_2[uVar13 + 4];
  local_2f0[uVar13] = -param_2[bVar14 + 4];
  if (local_2f0[2] * local_2f0[2] + local_2f0[0] * local_2f0[0] + local_2f0[1] * local_2f0[1] == 0.0
     ) {
    local_33c = 0.0;
  }
  else {
    fVar15 = (float10)FUN_00623ff0();
    local_33c = 1.0 / (float)fVar15;
  }
  local_2f0[0] = local_33c * local_2f0[0];
  local_2f0[1] = local_33c * local_2f0[1];
  local_2f0[2] = local_33c * local_2f0[2];
  local_2f0[3] = local_33c * local_2f0[3];
  local_2dc = local_2f0[0] * param_2[6] - local_2f0[2] * param_2[4];
  local_2d8 = local_2f0[1] * param_2[4] - param_2[5] * local_2f0[0];
  local_2f0[4] = param_2[5] * local_2f0[2] - local_2f0[1] * param_2[6];
  local_2d4 = 0;
  (**(code **)(*param_1 + 0x40))(param_2,local_260,&local_2d0,local_200,local_2b0);
  FUN_007ab850(&local_274,local_214,&local_314,auStack_1b4);
  fVar15 = (float10)FUN_007ac4b0(auStack_1b4,param_3,local_2f0 + 3,&local_2c4);
  iVar12 = *param_1;
  *param_8 = (float)fVar15;
  (**(code **)(iVar12 + 0x44))(param_2,(float)fVar15,&local_274,local_2f0 + 3,local_214,&local_2c4);
  *(float *)(param_6 + 0x10) = local_2fc;
  *(float *)(param_6 + 0x14) = local_2f8;
  *(float *)(param_6 + 0x18) = local_2f4;
  *(float *)(param_6 + 0x1c) = local_2f0[0];
  if (*(char *)(param_4 + 0xe8) != '\x05') {
    *(float *)(param_4 + 0x1b0) = local_2fc;
    *(float *)(param_4 + 0x1b4) = local_2f8;
    *(float *)(param_4 + 0x1b8) = local_2f4;
    *(float *)(param_4 + 0x1bc) = local_2f0[0];
    *(float *)(param_4 + 0x1c0) = local_2f0[1];
    *(float *)(param_4 + 0x1c4) = local_2f0[2];
    *(float *)(param_4 + 0x1c8) = local_2f0[3];
    *(float *)(param_4 + 0x1cc) = local_2f0[4];
  }
  *(float *)(param_7 + 0x10) = local_2dc;
  *(float *)(param_7 + 0x14) = local_2d8;
  *(undefined4 *)(param_7 + 0x18) = local_2d4;
  *(undefined4 *)(param_7 + 0x1c) = local_2d0;
  if (*(char *)(param_5 + 0xe8) != '\x05') {
    *(float *)(param_5 + 0x1b0) = local_2dc;
    *(float *)(param_5 + 0x1b4) = local_2d8;
    *(undefined4 *)(param_5 + 0x1b8) = local_2d4;
    *(undefined4 *)(param_5 + 0x1bc) = local_2d0;
    *(float *)(param_5 + 0x1c0) = local_2cc;
    *(float *)(param_5 + 0x1c4) = local_2c8;
    *(float *)(param_5 + 0x1c8) = local_2c4;
    *(undefined4 *)(param_5 + 0x1cc) = local_2c0;
  }
  *(float *)(param_6 + 0x20) =
       *(float *)(param_6 + 0x70) * local_2f0[3] +
       *(float *)(param_6 + 0x50) * local_2f0[1] + *(float *)(param_6 + 0x60) * local_2f0[2];
  *(float *)(param_6 + 0x24) =
       *(float *)(param_6 + 0x74) * local_2f0[3] +
       *(float *)(param_6 + 0x54) * local_2f0[1] + *(float *)(param_6 + 100) * local_2f0[2];
  *(float *)(param_6 + 0x28) =
       *(float *)(param_6 + 0x58) * local_2f0[1] + *(float *)(param_6 + 0x68) * local_2f0[2] +
       *(float *)(param_6 + 0x78) * local_2f0[3];
  *(undefined4 *)(param_6 + 0x2c) = 0;
  *(float *)(param_7 + 0x20) =
       *(float *)(param_7 + 0x70) * local_2c4 +
       *(float *)(param_7 + 0x50) * local_2cc + *(float *)(param_7 + 0x60) * local_2c8;
  *(float *)(param_7 + 0x24) =
       *(float *)(param_7 + 0x74) * local_2c4 +
       *(float *)(param_7 + 0x54) * local_2cc + *(float *)(param_7 + 100) * local_2c8;
  *(float *)(param_7 + 0x28) =
       *(float *)(param_7 + 0x68) * local_2c8 + *(float *)(param_7 + 0x58) * local_2cc +
       *(float *)(param_7 + 0x78) * local_2c4;
  *(undefined4 *)(param_7 + 0x2c) = 0;
  return;
}

