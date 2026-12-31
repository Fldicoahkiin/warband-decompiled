// FUN_005033a0  Windows 0x5033a0

void __thiscall FUN_005033a0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float fStack_2c;
  int iStack_28;
  int iStack_24;
  float fStack_18;
  
  iVar6 = param_2;
  iVar1 = **(int **)(*(int *)(param_1 + 0x138) + 0x4c);
  iVar3 = (*(int *)(iVar1 + 0x1c0) - *(int *)(iVar1 + 0x1bc)) / 0x18;
  if (*(char *)(param_4 + 0x1e9) == '\0') {
    param_4 = FUN_00417a40();
  }
  else {
    param_4 = param_4 + 0x1b8;
  }
  uVar4 = (*(int *)(param_4 + 8) - *(int *)(param_4 + 4)) / 0x18;
  *(uint *)(param_2 + 0x90 + param_3 * 4) = uVar4;
  lVar2 = (ulonglong)uVar4 * 4;
  uVar7 = FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *(undefined4 *)(param_2 + 0xa4 + param_3 * 4) = uVar7;
  iStack_24 = 0;
  if (0 < *(int *)(param_2 + 0x90 + param_3 * 4)) {
    param_2 = 0;
    do {
      iVar11 = 0;
      fStack_2c = 100000.0;
      iStack_28 = 0;
      if (0 < iVar3) {
        pfVar10 = *(float **)(iVar1 + 0x1bc);
        do {
          iVar8 = FUN_00417a40();
          pfVar9 = (float *)(*(int *)(iVar8 + 4) + param_2);
          fStack_18 = *pfVar9;
          if (fStack_18 < 0.0) {
            fStack_18 = -fStack_18;
          }
          fVar5 = (pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2]) +
                  (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1]) +
                  (fStack_18 - *pfVar10) * (fStack_18 - *pfVar10);
          if (fVar5 < fStack_2c) {
            fStack_2c = fVar5;
            iStack_28 = iVar11;
          }
          iVar11 = iVar11 + 1;
          pfVar10 = pfVar10 + 6;
        } while (iVar11 < iVar3);
      }
      param_2 = param_2 + 0x18;
      *(int *)(*(int *)(iVar6 + 0xa4 + param_3 * 4) + iStack_24 * 4) = iStack_28;
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < *(int *)(iVar6 + 0x90 + param_3 * 4));
  }
  return;
}

