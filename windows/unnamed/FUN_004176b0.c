// FUN_004176b0  Windows 0x4176b0

int __fastcall FUN_004176b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0xfff;
  do {
    FUN_00452e40();
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x120000) = 0;
  return param_1;
}

