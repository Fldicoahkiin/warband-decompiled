// FUN_006b6ea0  Windows 0x6b6ea0

uint __thiscall
FUN_006b6ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float local_24;
  float local_20;
  
  FUN_006461e0(param_2,param_4);
  FUN_006461e0(param_3,param_4);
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
  iVar12 = param_1 + 0x60;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  uVar11 = (uint)*(byte *)(param_1 + 0xa2);
  pfVar1 = (float *)(uVar11 * 0x10 + iVar12);
  FUN_00686110(param_3,param_5);
  local_24 = ABS(*pfVar1);
  pfVar13 = (float *)(iVar12 + ((uVar11 + 1) % 3) * 0x10);
  bVar14 = local_24 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_24 = ABS(pfVar1[1]);
  }
  local_20 = (float)(uint)!bVar14;
  fVar9 = (float)2;
  if (ABS(pfVar1[2]) < local_24) {
    fVar9 = local_20;
  }
  pfVar13[3] = 0.0;
  pfVar13[2] = 0.0;
  pfVar13[1] = 0.0;
  *pfVar13 = 0.0;
  pfVar13[bVar14] = pfVar1[(int)fVar9];
  pfVar13[(int)fVar9] = -pfVar1[bVar14];
  if (pfVar13[2] * pfVar13[2] + *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1] == 0.0) {
    local_20 = 0.0;
  }
  else {
    fVar15 = (float10)FUN_00623ff0();
    local_20 = 1.0 / (float)fVar15;
  }
  *pfVar13 = local_20 * *pfVar13;
  pfVar13[1] = pfVar13[1] * local_20;
  pfVar13[2] = pfVar13[2] * local_20;
  pfVar13[3] = local_20 * pfVar13[3];
  fVar9 = pfVar1[2];
  fVar2 = *pfVar13;
  fVar3 = *pfVar1;
  fVar4 = pfVar13[2];
  pfVar10 = (float *)(((uVar11 + 2) % 3) * 0x10 + iVar12);
  fVar5 = *pfVar1;
  fVar6 = pfVar13[1];
  fVar7 = pfVar1[1];
  fVar8 = *pfVar13;
  *pfVar10 = pfVar13[2] * pfVar1[1] - pfVar1[2] * pfVar13[1];
  pfVar10[1] = fVar9 * fVar2 - fVar3 * fVar4;
  pfVar10[2] = fVar5 * fVar6 - fVar7 * fVar8;
  pfVar10[3] = 0.0;
  return (uVar11 + 2) / 3;
}

