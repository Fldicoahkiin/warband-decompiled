// FUN_004a15a0  Windows 0x4a15a0

int __fastcall FUN_004a15a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2040);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else if (*(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n') {
    return *(int *)(param_1 + 0x2048);
  }
  return iVar1;
}

