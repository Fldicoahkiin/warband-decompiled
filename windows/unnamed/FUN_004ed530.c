// FUN_004ed530  Windows 0x4ed530

void __fastcall FUN_004ed530(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 4);
  uVar2 = FUN_0040f7b0(piVar1);
  if ((int)uVar2 < *piVar1) {
    do {
      iVar3 = (uVar2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4);
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar3 + 0x61d4) = 0;
      *(undefined4 *)(iVar3 + 0x61d0) = 0;
      iVar3 = *piVar1;
      if (iVar3 <= (int)uVar2) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x6200) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar3);
    } while ((int)uVar2 < iVar3);
  }
  return;
}

