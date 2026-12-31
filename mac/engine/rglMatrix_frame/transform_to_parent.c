// rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const  macOS 0x1008e1484

undefined8 *
FUN_1008e1484(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             float *param_5)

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
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  uVar15 = (undefined4)((ulong)param_2 >> 0x20);
  uVar14 = (undefined4)param_2;
  uVar13 = FUN_1008e15d6(param_4,param_5 + 0xc);
  param_3[6] = uVar13;
  param_3[7] = CONCAT44(uVar15,uVar14);
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  fVar16 = (float)*param_4;
  fVar17 = (float)((ulong)*param_4 >> 0x20);
  fVar18 = (float)param_4[2];
  fVar19 = (float)((ulong)param_4[2] >> 0x20);
  fVar20 = (float)param_4[4];
  fVar21 = (float)((ulong)param_4[4] >> 0x20);
  fVar4 = *(float *)(param_4 + 1);
  fVar5 = *(float *)(param_4 + 3);
  fVar6 = *(float *)(param_4 + 5);
  fVar7 = param_5[4];
  fVar8 = param_5[5];
  fVar9 = param_5[6];
  fVar10 = param_5[8];
  fVar11 = param_5[9];
  fVar12 = param_5[10];
  *param_3 = CONCAT44(fVar3 * fVar21 + fVar2 * fVar19 + fVar1 * fVar17,
                      fVar3 * fVar20 + fVar2 * fVar18 + fVar1 * fVar16);
  param_3[1] = (ulong)(uint)(fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4);
  param_3[2] = CONCAT44(fVar9 * fVar21 + fVar8 * fVar19 + fVar7 * fVar17,
                        fVar9 * fVar20 + fVar8 * fVar18 + fVar7 * fVar16);
  param_3[3] = (ulong)(uint)(fVar9 * fVar6 + fVar8 * fVar5 + fVar7 * fVar4);
  param_3[4] = CONCAT44(fVar12 * fVar21 + fVar11 * fVar19 + fVar10 * fVar17,
                        fVar12 * fVar20 + fVar11 * fVar18 + fVar10 * fVar16);
  param_3[5] = (ulong)(uint)(fVar12 * fVar6 + fVar11 * fVar5 + fVar10 * fVar4);
  return param_3;
}

