// FUN_00680890  Windows 0x680890

undefined4 * __thiscall FUN_00680890(undefined4 *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined1 unaff_retaddr;
  float fVar7;
  float fVar8;
  undefined2 uStack_8;
  
  piVar2 = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0xd;
  *param_1 = hkpCompressedSampledHeightFieldShape::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  (**(code **)(*param_2 + 0x38))(&param_2);
  *(undefined1 *)(param_1 + 0x1b) = unaff_retaddr;
  param_1[6] = piVar2[6];
  param_1[8] = piVar2[8];
  param_1[9] = piVar2[9];
  param_1[10] = piVar2[10];
  param_1[0xb] = piVar2[0xb];
  param_1[0xc] = piVar2[0xc];
  param_1[0xd] = piVar2[0xd];
  param_1[0xe] = piVar2[0xe];
  param_1[0xf] = piVar2[0xf];
  param_1[0x10] = piVar2[0x10];
  param_1[0x11] = piVar2[0x11];
  param_1[0x12] = piVar2[0x12];
  param_1[0x13] = piVar2[0x13];
  param_1[0x14] = piVar2[0x14];
  param_1[0x15] = piVar2[0x15];
  param_1[0x16] = piVar2[0x16];
  param_1[0x17] = piVar2[0x17];
  iVar5 = param_1[5] * param_1[4];
  if ((int)(param_1[0x1a] & 0x3fffffff) < iVar5) {
    iVar4 = (param_1[0x1a] & 0x3fffffff) * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    FUN_00645390(param_1 + 0x18,iVar4,2);
  }
  param_1[0x19] = iVar5;
  fVar7 = 3.40282e+38;
  iVar5 = 0;
  fVar8 = -3.40282e+38;
  if (0 < (int)param_1[5]) {
    do {
      iVar4 = 0;
      if (0 < (int)param_1[4]) {
        do {
          fVar6 = (float10)(**(code **)(*piVar2 + 0x34))(iVar4,iVar5);
          fVar1 = (float)fVar6;
          if (fVar1 < fVar7) {
            fVar7 = fVar1;
          }
          if (fVar8 < fVar1) {
            fVar8 = fVar1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)param_1[4]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[5]);
  }
  iVar5 = 0;
  param_1[0x1c] = fVar7;
  param_1[0x1d] = (fVar8 - fVar7) / 65535.0;
  if (0 < (int)param_1[5]) {
    do {
      iVar4 = 0;
      if (0 < (int)param_1[4]) {
        do {
          fVar6 = (float10)(**(code **)(*piVar2 + 0x34))(iVar4,iVar5);
          iVar3 = param_1[4] * iVar5 + iVar4;
          iVar4 = iVar4 + 1;
          uStack_8 = (undefined2)
                     (int)ROUND(((float)fVar6 - (float)param_1[0x1c]) / (float)param_1[0x1d]);
          *(undefined2 *)(param_1[0x18] + iVar3 * 2) = uStack_8;
        } while (iVar4 < (int)param_1[4]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[5]);
  }
  return param_1;
}

