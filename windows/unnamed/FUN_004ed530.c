// FUN_004ed530  Windows 0x4ed530

void __fastcall FUN_004ed530(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0040f7b0();
  if ((int)uVar1 < *(int *)(param_1 + 4)) {
    do {
      iVar2 = (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4);
      uVar1 = uVar1 + 1;
      *(undefined4 *)(iVar2 + 0x61d4) = 0;
      *(undefined4 *)(iVar2 + 0x61d0) = 0;
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 <= (int)uVar1) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 4 +
                    (uVar1 & 0xf) * 0x6200) != 0) break;
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < iVar2);
    } while ((int)uVar1 < iVar2);
  }
  return;
}

