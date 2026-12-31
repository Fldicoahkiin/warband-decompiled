// hkpGsk::reduceDimensionExtended()  Windows 0x7079e0

void __fastcall FUN_007079e0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int local_7c;
  int local_78;
  float local_74;
  int local_6c;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20;
  
  if ((param_1[1] == 3) && (iVar7 = 0, 0 < *param_1)) {
    piVar8 = param_1 + 8;
    do {
      iVar4 = FUN_00705bb0(piVar8,param_1 + 0x28,0);
      if (iVar4 == 0xe) {
        iVar7 = iVar7 + 2;
        param_1[8] = param_1[iVar7 * 4];
        param_1[9] = param_1[iVar7 * 4 + 1];
        param_1[10] = param_1[iVar7 * 4 + 2];
        param_1[0xb] = param_1[iVar7 * 4 + 3];
        *param_1 = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < *param_1);
  }
  if ((*param_1 == 3) && (iVar7 = 0, 0 < param_1[1])) {
    piVar8 = param_1 + 0x28;
    do {
      iVar4 = FUN_00705bb0(piVar8,param_1 + 8,0);
      if (iVar4 == 0xe) {
        iVar4 = iVar7 + 0xe;
        param_1[0x38] = param_1[iVar4 * 4];
        param_1[0x39] = param_1[iVar4 * 4 + 1];
        param_1[0x3a] = param_1[iVar4 * 4 + 2];
        iVar7 = iVar7 + 10;
        param_1[0x3b] = param_1[iVar4 * 4 + 3];
        param_1[0x28] = param_1[iVar7 * 4];
        param_1[0x29] = param_1[iVar7 * 4 + 1];
        param_1[0x2a] = param_1[iVar7 * 4 + 2];
        param_1[0x2b] = param_1[iVar7 * 4 + 3];
        param_1[1] = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < param_1[1]);
  }
  local_74 = 3.40282e+38;
  local_6c = 0;
  iVar2 = (uint)(*param_1 == 3) * 2;
  iVar7 = iVar2 + 1;
  local_68 = 0;
  iVar3 = (uint)(param_1[1] == 3) * 2;
  iVar4 = iVar3 + 1;
  local_78 = 0;
  if (iVar2 != -1) {
    pfVar10 = (float *)(param_1 + 8);
    do {
      local_7c = 0;
      if (iVar3 != -1) {
        pfVar9 = (float *)(param_1 + 0x2a);
        do {
          pfVar5 = (float *)(param_1 + ((char)(&DAT_00845416)[local_78] + 2) * 4);
          local_50 = *pfVar5 - *pfVar10;
          local_4c = pfVar5[1] - pfVar10[1];
          local_48 = pfVar5[2] - pfVar10[2];
          local_44 = pfVar5[3] - pfVar10[3];
          pfVar5 = (float *)(param_1 + ((char)(&DAT_00845416)[local_7c] + 10) * 4);
          local_60 = *pfVar5 - pfVar9[-2];
          local_5c = pfVar5[1] - pfVar9[-1];
          local_58 = pfVar5[2] - *pfVar9;
          local_54 = pfVar5[3] - pfVar9[1];
          FUN_0075b930(pfVar10,&local_50,pfVar9 + -2,&local_60,local_40);
          if (local_20 < local_74) {
            local_74 = local_20;
            local_6c = local_78;
            local_68 = local_7c;
          }
          local_7c = local_7c + 1;
          pfVar9 = pfVar9 + 4;
        } while (local_7c < iVar4);
      }
      local_78 = local_78 + 1;
      pfVar10 = pfVar10 + 4;
    } while (local_78 < iVar7);
  }
  if (iVar7 == 3) {
    *param_1 = *param_1 + -1;
    piVar6 = param_1 + (*param_1 + 2) * 4;
    piVar8 = param_1 + ((char)(&DAT_00845414)[local_6c] + 2) * 4;
    *piVar8 = *piVar6;
    piVar8[1] = piVar6[1];
    piVar8[2] = piVar6[2];
    piVar8[3] = piVar6[3];
  }
  if (iVar4 == 3) {
    param_1[1] = param_1[1] + -1;
    cVar1 = (&DAT_00845414)[local_68];
    piVar8 = param_1 + (param_1[1] + 0xe) * 4;
    piVar6 = param_1 + (cVar1 + 0xe) * 4;
    *piVar6 = *piVar8;
    piVar6[1] = piVar8[1];
    piVar6[2] = piVar8[2];
    piVar6[3] = piVar8[3];
    iVar4 = param_1[1] + 10;
    iVar7 = cVar1 + 10;
    param_1[iVar7 * 4] = param_1[iVar4 * 4];
    param_1[iVar7 * 4 + 1] = param_1[iVar4 * 4 + 1];
    param_1[iVar7 * 4 + 2] = param_1[iVar4 * 4 + 2];
    param_1[iVar7 * 4 + 3] = param_1[iVar4 * 4 + 3];
  }
  return;
}

