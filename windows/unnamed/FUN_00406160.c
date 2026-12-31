// FUN_00406160  Windows 0x406160

int FUN_00406160(int param_1)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x69) == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    do {
      param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 8);
    } while (*(char *)(*(int *)(param_1 + 8) + 0x69) == '\0');
  }
  return param_1;
}

