// FUN_0054df40  Windows 0x54df40

undefined4 __fastcall FUN_0054df40(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x138c8) - *(int *)(param_1 + 0x138c4) >> 2 == 0) {
    FUN_0054de20();
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 0x138c8) + -4);
  if ((*(int *)(param_1 + 0x138c8) - *(int *)(param_1 + 0x138c4) & 0xfffffffcU) != 0) {
    *(int *)(param_1 + 0x138c8) = *(int *)(param_1 + 0x138c8) + -4;
  }
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x138d4) + (uVar1 >> 4) * 4);
  *(undefined4 *)(iVar2 + 4) = 1;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x138e0);
  FUN_00541970(*(undefined4 *)(param_1 + 0x138e0),uVar1);
  *(int *)(param_1 + 0x138e0) = *(int *)(param_1 + 0x138e0) + 1;
  return *(undefined4 *)(iVar2 + 8);
}

