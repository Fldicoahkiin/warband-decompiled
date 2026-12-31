// FUN_0067a6e0  Windows 0x67a6e0

undefined4 * __thiscall FUN_0067a6e0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined1 unaff_retaddr;
  
  piVar1 = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0xd;
  *param_1 = hkpStorageSampledHeightFieldShape::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  (**(code **)(*param_2 + 0x38))(&param_2);
  *(undefined1 *)(param_1 + 0x1b) = unaff_retaddr;
  param_1[6] = piVar1[6];
  param_1[8] = piVar1[8];
  param_1[9] = piVar1[9];
  param_1[10] = piVar1[10];
  param_1[0xb] = piVar1[0xb];
  param_1[0xc] = piVar1[0xc];
  param_1[0xd] = piVar1[0xd];
  param_1[0xe] = piVar1[0xe];
  param_1[0xf] = piVar1[0xf];
  param_1[0x10] = piVar1[0x10];
  param_1[0x11] = piVar1[0x11];
  param_1[0x12] = piVar1[0x12];
  param_1[0x13] = piVar1[0x13];
  param_1[0x14] = piVar1[0x14];
  param_1[0x15] = piVar1[0x15];
  param_1[0x16] = piVar1[0x16];
  param_1[0x17] = piVar1[0x17];
  iVar3 = param_1[5] * param_1[4];
  if ((int)(param_1[0x1a] & 0x3fffffff) < iVar3) {
    iVar4 = (param_1[0x1a] & 0x3fffffff) * 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    FUN_00645390(param_1 + 0x18,iVar4,4);
  }
  param_1[0x19] = iVar3;
  iVar3 = 0;
  if (0 < (int)param_1[5]) {
    do {
      iVar4 = 0;
      if (0 < (int)param_1[4]) {
        do {
          fVar5 = (float10)(**(code **)(*piVar1 + 0x34))(iVar4,iVar3);
          iVar2 = param_1[4] * iVar3 + iVar4;
          iVar4 = iVar4 + 1;
          *(float *)(param_1[0x18] + iVar2 * 4) = (float)fVar5;
        } while (iVar4 < (int)param_1[4]);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[5]);
  }
  return param_1;
}

