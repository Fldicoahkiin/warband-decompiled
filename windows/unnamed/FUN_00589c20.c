// FUN_00589c20  Windows 0x589c20

int __fastcall FUN_00589c20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x7b1c);
  iVar2 = iVar1 + -1;
  *(int *)(param_1 + 0x7b1c) = iVar2;
  if (iVar2 < 0) {
    *(int *)(param_1 + 0x7b1c) =
         (*(int *)(param_1 + 0x7b14) - *(int *)(param_1 + 0x7b10)) / 0x90 + -1;
  }
  return iVar1 * 0x90 + *(int *)(param_1 + 0x7b10);
}

