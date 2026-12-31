// hkSweptTransformUtil::warpTo(hkTransformf const&, hkMotionState&)  macOS 0x100803030

void FUN_100803030(float *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  
  param_2[0x13] = 0;
  param_2[0x12] = 0;
  FUN_1008171d0(&local_28,param_1);
  uVar14 = *(undefined8 *)(param_1 + 2);
  *param_2 = *(undefined8 *)param_1;
  param_2[1] = uVar14;
  uVar14 = *(undefined8 *)(param_1 + 6);
  param_2[2] = *(undefined8 *)(param_1 + 4);
  param_2[3] = uVar14;
  uVar14 = *(undefined8 *)(param_1 + 10);
  param_2[4] = *(undefined8 *)(param_1 + 8);
  param_2[5] = uVar14;
  uVar14 = *(undefined8 *)(param_1 + 0xe);
  param_2[6] = *(undefined8 *)(param_1 + 0xc);
  param_2[7] = uVar14;
  param_2[0xc] = local_28;
  param_2[0xd] = uStack_20;
  param_2[0xe] = local_28;
  param_2[0xf] = uStack_20;
  uVar1 = *(undefined4 *)((long)param_2 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)((long)param_2 + 0x84);
  fVar4 = *(float *)(param_2 + 0x11);
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[3];
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[7];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar13 = param_1[0xb];
  *(float *)(param_2 + 8) =
       param_1[8] * fVar4 + param_1[4] * fVar3 + *param_1 * fVar2 + param_1[0xc];
  *(float *)((long)param_2 + 0x44) = fVar11 * fVar4 + fVar8 * fVar3 + fVar5 * fVar2 + param_1[0xd];
  *(float *)(param_2 + 9) = fVar12 * fVar4 + fVar9 * fVar3 + fVar6 * fVar2 + param_1[0xe];
  *(float *)((long)param_2 + 0x4c) = fVar4 * fVar13 + fVar3 * fVar10 + fVar2 * fVar7 + param_1[0xf];
  param_2[10] = param_2[8];
  param_2[0xb] = param_2[9];
  *(undefined4 *)((long)param_2 + 0x4c) = uVar1;
  *(undefined4 *)((long)param_2 + 0x5c) = 0;
  return;
}

