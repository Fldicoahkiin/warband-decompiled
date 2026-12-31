// FUN_1007fb170  macOS 0x1007fb170

bool FUN_1007fb170(long param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = 0;
  bVar2 = true;
  if (param_3 != 0) {
    if (param_3 == 2) {
      param_2 = *(int *)(param_1 + 0x1c) - param_2;
    }
    else {
      if (param_3 != 1) goto LAB_1007fb1a5;
      param_2 = param_2 + *(int *)(param_1 + 0x18);
    }
  }
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x1c);
    bVar2 = iVar1 < param_2;
    iVar3 = param_2;
    if (iVar1 < param_2) {
      iVar3 = iVar1;
    }
  }
LAB_1007fb1a5:
  *(int *)(param_1 + 0x18) = iVar3;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return bVar2;
}

