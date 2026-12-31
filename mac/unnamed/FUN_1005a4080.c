// FUN_1005a4080  macOS 0x1005a4080

void FUN_1005a4080(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 0xc) == 1) {
      if (param_2 == 0) goto LAB_1005a40a7;
      iVar1 = iVar1 + -1;
    }
    else {
      if ((*(int *)(param_2 + 0xc) != 2) || (param_2 == 0)) goto LAB_1005a40a7;
      iVar1 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x28) = iVar1;
  }
LAB_1005a40a7:
  FUN_100864af0();
  return;
}

