// FUN_006b6bc0  Windows 0x6b6bc0

uint __thiscall FUN_006b6bc0(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float local_28;
  float local_24;
  
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  iVar11 = param_1 + 0x60;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = param_2[3];
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0x98) = param_3[2];
  *(undefined4 *)(param_1 + 0x9c) = param_3[3];
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  uVar13 = (uint)*(byte *)(param_1 + 0xa2);
  pfVar1 = (float *)(uVar13 * 0x10 + iVar11);
  *pfVar1 = *param_4;
  pfVar1[1] = param_4[1];
  pfVar1[2] = param_4[2];
  pfVar1[3] = param_4[3];
  local_28 = ABS(*pfVar1);
  pfVar2 = (float *)(((uVar13 + 1) % 3) * 0x10 + iVar11);
  bVar14 = local_28 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_28 = ABS(pfVar1[1]);
  }
  local_24 = (float)(uint)!bVar14;
  if (local_28 <= ABS(pfVar1[2])) {
    local_24 = 2.8026e-45;
  }
  pfVar2[3] = 0.0;
  pfVar2[2] = 0.0;
  pfVar2[1] = 0.0;
  *pfVar2 = 0.0;
  pfVar2[bVar14] = pfVar1[(int)local_24];
  pfVar2[(int)local_24] = -pfVar1[bVar14];
  if (pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar15 = (float10)FUN_00623ff0();
    local_24 = 1.0 / (float)fVar15;
  }
  *pfVar2 = local_24 * *pfVar2;
  pfVar2[1] = local_24 * pfVar2[1];
  pfVar2[2] = local_24 * pfVar2[2];
  pfVar2[3] = local_24 * pfVar2[3];
  fVar3 = *pfVar2;
  fVar4 = pfVar1[2];
  fVar5 = pfVar2[2];
  fVar6 = *pfVar1;
  fVar7 = pfVar2[1];
  fVar8 = *pfVar1;
  fVar9 = *pfVar2;
  fVar10 = pfVar1[1];
  pfVar12 = (float *)(((uVar13 + 2) % 3) * 0x10 + iVar11);
  *pfVar12 = pfVar2[2] * pfVar1[1] - pfVar2[1] * pfVar1[2];
  pfVar12[1] = fVar3 * fVar4 - fVar5 * fVar6;
  pfVar12[2] = fVar7 * fVar8 - fVar9 * fVar10;
  pfVar12[3] = 0.0;
  return (uVar13 + 2) / 3;
}

