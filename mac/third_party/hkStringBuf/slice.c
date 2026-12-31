// hkStringBuf::slice(int, int)  macOS 0x10080f8c0

void FUN_10080f8c0(long *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    FUN_10080f170(*param_1,(long)param_2 + *param_1,param_3);
  }
  iVar3 = param_3 + 1;
  uVar2 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar2 < iVar3) {
    iVar1 = uVar2 * 2;
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f50,param_1,iVar1,1);
  }
  *(int *)(param_1 + 1) = iVar3;
  *(undefined1 *)(*param_1 + (long)param_3) = 0;
  return;
}

