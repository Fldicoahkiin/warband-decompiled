// FUN_0041eef0  Windows 0x41eef0

int __fastcall FUN_0041eef0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x1e8);
  while (cVar1 == '\0') {
    param_1 = *(int *)(param_1 + 0xa0);
    cVar1 = *(char *)(param_1 + 0x1e8);
  }
  return param_1 + 0x1d8;
}

