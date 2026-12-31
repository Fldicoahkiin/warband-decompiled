// FUN_00670eb0  Windows 0x670eb0

undefined4 * __thiscall
FUN_00670eb0(undefined4 *param_1,float *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float *local_30;
  int local_28;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0x18;
  *param_1 = hkpMultiRayShape::vftable;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  param_1[7] = param_4;
  iVar6 = param_1[5];
  iVar2 = iVar6 + param_3;
  if ((int)(param_1[6] & 0x3fffffff) < iVar2) {
    iVar11 = (param_1[6] & 0x3fffffff) * 2;
    if (iVar11 <= iVar2) {
      iVar11 = iVar2;
    }
    FUN_00645390(piVar1,iVar11,0x20);
  }
  local_30 = (float *)(iVar6 * 0x20 + *piVar1);
  param_1[5] = iVar6 + param_3;
  local_28 = param_3 + -1;
  if (-1 < local_28) {
    pfVar12 = local_30 + 6;
    pfVar13 = param_2 + 6;
    do {
      *local_30 = *param_2;
      pfVar12[-5] = pfVar13[-5];
      pfVar12[-4] = pfVar13[-4];
      pfVar12[-3] = pfVar13[-3];
      pfVar12[-2] = pfVar13[-2];
      pfVar12[-1] = pfVar13[-1];
      *pfVar12 = *pfVar13;
      pfVar12[1] = pfVar13[1];
      fVar7 = pfVar12[-2] - *local_30;
      fVar8 = pfVar12[-1] - pfVar12[-5];
      fVar9 = *pfVar12 - pfVar12[-4];
      fVar3 = pfVar12[1];
      fVar4 = pfVar12[-3];
      fVar14 = (float10)FUN_00623ff0();
      pfVar12[-3] = (float)fVar14;
      fVar10 = 0.0;
      if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 != 0.0) {
        fVar14 = (float10)FUN_00623ff0();
        fVar10 = 1.0 / (float)fVar14;
      }
      local_30 = local_30 + 8;
      param_2 = param_2 + 8;
      pfVar13 = pfVar13 + 8;
      fVar5 = (float)param_1[7];
      pfVar12[-2] = pfVar12[-2] + fVar5 * fVar10 * fVar7;
      pfVar12[-1] = pfVar12[-1] + fVar10 * fVar8 * fVar5;
      *pfVar12 = *pfVar12 + fVar10 * fVar9 * fVar5;
      pfVar12[1] = pfVar12[1] + fVar5 * fVar10 * (fVar3 - fVar4);
      pfVar12 = pfVar12 + 8;
      local_28 = local_28 + -1;
    } while (-1 < local_28);
  }
  return param_1;
}

