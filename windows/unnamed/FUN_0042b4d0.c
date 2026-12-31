// FUN_0042b4d0  Windows 0x42b4d0

int __fastcall FUN_0042b4d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x180024);
  *(int *)(param_1 + 0x180024) = iVar1 + 0xc;
  return param_1 + 0x24 + iVar1 * 4;
}

