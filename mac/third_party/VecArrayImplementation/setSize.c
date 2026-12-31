// VecArrayImplementation::setSize(int)  macOS 0x10086c990

void FUN_10086c990(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
  iVar3 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  iVar3 = iVar3 * param_2;
  uVar4 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar1 = uVar4 * 2;
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    FUN_1007fb270(uVar2,(long *)(param_1 + 0x10),iVar1,4);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < iVar3 - iVar1) {
    _memset((void *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 4),0,
            (ulong)(uint)((iVar3 + -1) - iVar1) * 4 + 4);
  }
  *(int *)(param_1 + 0x18) = iVar3;
  return;
}

