// FUN_00589c70  Windows 0x589c70

int __fastcall FUN_00589c70(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x7b1c);
  uVar1 = iVar2 + 1;
  *(uint *)(param_1 + 0x7b1c) = uVar1;
  if ((uint)((*(int *)(param_1 + 0x7b14) - *(int *)(param_1 + 0x7b10)) / 0x90) <= uVar1) {
    *(undefined4 *)(param_1 + 0x7b1c) = 0;
  }
  return iVar2 * 0x90 + *(int *)(param_1 + 0x7b10);
}

