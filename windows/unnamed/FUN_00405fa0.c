// FUN_00405fa0  Windows 0x405fa0

void FUN_00405fa0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x2d) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x2d) == '\0');
  }
  return;
}

