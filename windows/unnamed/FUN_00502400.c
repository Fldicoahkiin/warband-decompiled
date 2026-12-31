// FUN_00502400  Windows 0x502400

void __fastcall FUN_00502400(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) - (int)puVar1;
  iVar3 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0x24 + iVar3;
  if (iVar2 != iVar3) {
    *(undefined4 *)(param_1 + 0x44) = *puVar1;
    *(undefined4 *)(param_1 + 0x48) = puVar1[1];
    *(undefined4 *)(param_1 + 0x4c) = puVar1[2];
    *(undefined4 *)(param_1 + 0x50) = puVar1[3];
    *(undefined4 *)(param_1 + 0x54) = *puVar1;
    *(undefined4 *)(param_1 + 0x58) = puVar1[1];
    *(undefined4 *)(param_1 + 0x5c) = puVar1[2];
    *(undefined4 *)(param_1 + 0x60) = puVar1[3];
  }
  uVar4 = 0;
  if (iVar2 != iVar3) {
    iVar3 = 0;
    do {
      if (*(float *)(iVar3 + *(int *)(param_1 + 4)) < *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 4));
      }
      if (*(float *)(param_1 + 0x54) < *(float *)(*(int *)(param_1 + 4) + iVar3)) {
        *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar3);
      }
      if (*(float *)(iVar3 + 4 + *(int *)(param_1 + 4)) < *(float *)(param_1 + 0x48)) {
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 4));
      }
      if (*(float *)(param_1 + 0x58) < *(float *)(iVar3 + 4 + *(int *)(param_1 + 4))) {
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 4));
      }
      if (*(float *)(iVar3 + 8 + *(int *)(param_1 + 4)) < *(float *)(param_1 + 0x4c)) {
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 4));
      }
      if (*(float *)(param_1 + 0x5c) < *(float *)(iVar3 + 8 + *(int *)(param_1 + 4))) {
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 4));
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (uVar4 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24));
  }
  return;
}

