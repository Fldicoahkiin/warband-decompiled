// FUN_00405fa0  Windows 0x405fa0

int FUN_00405fa0(int param_1)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    do {
      param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 8);
    } while (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\0');
  }
  return param_1;
}

