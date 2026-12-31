// FUN_00551000  Windows 0x551000

void __fastcall FUN_00551000(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x138bc)) {
    do {
      iVar1 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x138d4) + (uVar2 >> 4) * 4);
      if (*(int *)(iVar1 + 4) == 2) {
        FUN_0054dfd0(*(undefined4 *)(iVar1 + 8));
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x138bc));
  }
  return;
}

