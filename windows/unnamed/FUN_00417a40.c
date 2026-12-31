// FUN_00417a40  Windows 0x417a40

int __fastcall FUN_00417a40(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x1e9);
  while (cVar1 == '\0') {
    param_1 = *(int *)(param_1 + 0xa0);
    cVar1 = *(char *)(param_1 + 0x1e9);
  }
  return param_1 + 0x1b8;
}

