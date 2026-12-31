// rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const  macOS 0x1008e1484

undefined8 * FUN_1008e1484(undefined8 *param_1,undefined8 *param_2,float *param_3)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  two_doubles tVar19;
  
  tVar19 = FUN_1008e15d6(param_2,param_3 + 0xc);
  *(two_doubles *)(param_1 + 6) = tVar19;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar13 = (float)*param_2;
  fVar14 = (float)((ulong)*param_2 >> 0x20);
  fVar15 = (float)param_2[2];
  fVar16 = (float)((ulong)param_2[2] >> 0x20);
  fVar17 = (float)param_2[4];
  fVar18 = (float)((ulong)param_2[4] >> 0x20);
  fVar4 = *(float *)(param_2 + 1);
  fVar5 = *(float *)(param_2 + 3);
  fVar6 = *(float *)(param_2 + 5);
  fVar7 = param_3[4];
  fVar8 = param_3[5];
  fVar9 = param_3[6];
  fVar10 = param_3[8];
  fVar11 = param_3[9];
  fVar12 = param_3[10];
  *param_1 = CONCAT44(fVar3 * fVar18 + fVar2 * fVar16 + fVar1 * fVar14,
                      fVar3 * fVar17 + fVar2 * fVar15 + fVar1 * fVar13);
  param_1[1] = (ulong)(uint)(fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4);
  param_1[2] = CONCAT44(fVar9 * fVar18 + fVar8 * fVar16 + fVar7 * fVar14,
                        fVar9 * fVar17 + fVar8 * fVar15 + fVar7 * fVar13);
  param_1[3] = (ulong)(uint)(fVar9 * fVar6 + fVar8 * fVar5 + fVar7 * fVar4);
  param_1[4] = CONCAT44(fVar12 * fVar18 + fVar11 * fVar16 + fVar10 * fVar14,
                        fVar12 * fVar17 + fVar11 * fVar15 + fVar10 * fVar13);
  param_1[5] = (ulong)(uint)(fVar12 * fVar6 + fVar11 * fVar5 + fVar10 * fVar4);
  return param_1;
}

