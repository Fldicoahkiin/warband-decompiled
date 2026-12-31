// FUN_00406070  Windows 0x406070

int FUN_00406070(int param_1)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x39) == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    do {
      param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 8);
    } while (*(char *)(*(int *)(param_1 + 8) + 0x39) == '\0');
  }
  return param_1;
}

