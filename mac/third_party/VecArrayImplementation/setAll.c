// VecArrayImplementation::setAll(float const*, int)  macOS 0x10086cc50

void FUN_10086cc50(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  iVar2 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  iVar2 = iVar2 * param_3;
  uVar3 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar3 < iVar2) {
    iVar1 = uVar3 * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),(long *)(param_1 + 0x10),iVar1,4
                 );
  }
  lVar4 = *(long *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < iVar2 - iVar1) {
    _memset((void *)(lVar4 + (long)iVar1 * 4),0,(ulong)(uint)((iVar2 + -1) - iVar1) * 4 + 4);
    lVar4 = *(long *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x18) = iVar2;
  FUN_10080c4b0(lVar4,param_2,iVar2 * 4);
  return;
}

