// FUN_007354a0  Windows 0x7354a0

void __fastcall FUN_007354a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    puVar2 = (undefined4 *)(param_1 + 0xfb4);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x14;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar2 = (undefined4 *)(param_1 + 0x50);
    do {
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x10;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}

