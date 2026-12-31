// rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const  Windows 0x417920

undefined4 * __thiscall FUN_00417920(float *param_1,undefined4 *param_2,int param_3)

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
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  fVar1 = param_1[1];
  fVar2 = *(float *)(param_3 + 0x30);
  fVar3 = param_1[5];
  fVar4 = *(float *)(param_3 + 0x34);
  fVar5 = param_1[9];
  fVar6 = *(float *)(param_3 + 0x38);
  fVar7 = param_1[0xd];
  fVar8 = param_1[2];
  fVar9 = *(float *)(param_3 + 0x30);
  fVar10 = param_1[6];
  fVar11 = *(float *)(param_3 + 0x34);
  fVar12 = param_1[10];
  fVar13 = *(float *)(param_3 + 0x38);
  fVar14 = param_1[0xe];
  param_2[0xc] = param_1[8] * *(float *)(param_3 + 0x38) +
                 *(float *)(param_3 + 0x30) * *param_1 + param_1[4] * *(float *)(param_3 + 0x34) +
                 param_1[0xc];
  param_2[0xd] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  param_2[0xe] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 + fVar14;
  param_2[0xf] = local_34;
  puVar15 = (undefined4 *)FUN_004177d0(local_30,param_3);
  puVar17 = param_2;
  for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar17 = *puVar15;
    puVar15 = puVar15 + 1;
    puVar17 = puVar17 + 1;
  }
  return param_2;
}

