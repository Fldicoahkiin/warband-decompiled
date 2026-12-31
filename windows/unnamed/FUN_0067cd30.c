// FUN_0067cd30  Windows 0x67cd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067cd30(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float local_58;
  float local_54;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = *(float *)(param_1 + 0x24);
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x28);
  local_54 = *(float *)(param_1 + 0x48) * param_2[2] +
             *(float *)(param_1 + 0x40) * *param_2 + *(float *)(param_1 + 0x44) * param_2[1];
  local_58 = *(float *)(param_1 + 0x58) * param_2[2] +
             *param_2 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x54) * param_2[1];
  if (local_54 * local_54 + local_58 * local_58 < 1.4210855e-14) {
    iVar11 = 1;
    local_58 = 0.0;
    local_54 = 1.0;
  }
  else {
    fVar13 = (float10)FUN_00623ff0();
    local_58 = (1.0 / (float)fVar13) * local_58;
    local_54 = (1.0 / (float)fVar13) * local_54;
    if (local_58 <= 0.0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 1;
    }
  }
  local_58 = ABS(local_58);
  fVar7 = ABS(local_54);
  bVar8 = fVar7 < local_58;
  if (!bVar8) {
    fVar7 = local_58;
  }
  uVar12 = ((uint)!bVar8 +
           ((uint)(0.0 <= local_54) +
           (iVar11 + (uint)(param_2[2] * (fVar5 - fVar6) +
                            *param_2 * (fVar1 - fVar2) + param_2[1] * (fVar3 - fVar4) <= 0.0) * 2) *
           2) * 2) * 0x10 + (int)ROUND((_DAT_00867440 * fVar7 - _DAT_00867448) + 0.05);
  uVar9 = uVar12 & 0xffff;
  local_54 = ((float)(uVar12 & 0xf) + 0.5) * _DAT_00867444;
  fVar13 = (float10)FUN_00623ff0();
  if ((uVar12 & 0x10) == 0) {
    local_58 = (float)fVar13;
  }
  else {
    local_58 = local_54;
    local_54 = (float)fVar13;
  }
  if ((uVar9 >> 6 & 1) == 0) {
    local_58 = -local_58;
  }
  if ((uVar9 >> 5 & 1) == 0) {
    local_54 = -local_54;
  }
  pfVar10 = (float *)((3 - (uVar9 >> 7 & 1)) * 0x10 + param_1);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x4c);
  fVar4 = *(float *)(param_1 + 0x54);
  fVar5 = *(float *)(param_1 + 0x58);
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar7 = *(float *)(param_1 + 0x14);
  *param_3 = *pfVar10 +
             fVar7 * (local_58 * *(float *)(param_1 + 0x50) + local_54 * *(float *)(param_1 + 0x40))
  ;
  param_3[1] = pfVar10[1] + (fVar4 * local_58 + fVar1 * local_54) * fVar7;
  param_3[2] = pfVar10[2] + (fVar5 * local_58 + fVar2 * local_54) * fVar7;
  param_3[3] = pfVar10[3] + fVar7 * (local_58 * fVar6 + local_54 * fVar3);
  param_3[3] = (float)(uVar12 | 0x3f000000);
  return;
}

