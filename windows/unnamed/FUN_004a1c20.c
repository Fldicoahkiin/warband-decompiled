// FUN_004a1c20  Windows 0x4a1c20

int __fastcall FUN_004a1c20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7b4);
  if ((iVar1 < 0) || (7 < iVar1)) {
    iVar1 = 7;
  }
  return iVar1;
}

