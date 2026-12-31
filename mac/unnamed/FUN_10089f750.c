// FUN_10089f750  macOS 0x10089f750

int FUN_10089f750(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_2 + 1 <
      *(int *)(*(long *)(param_1 + 0x28) + 0x38) + *(int *)(*(long *)(param_1 + 0x28) + 0x28)) {
    iVar1 = param_2 + 1;
  }
  return iVar1;
}

