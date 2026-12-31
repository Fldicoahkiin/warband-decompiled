// FUN_004a12f0  Windows 0x4a12f0

int __fastcall FUN_004a12f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004a1250();
  return iVar1 - (*(uint *)(param_1 + 4) & 0xff);
}

