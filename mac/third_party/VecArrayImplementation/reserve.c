// VecArrayImplementation::reserve(int)  macOS 0x10086c940

void FUN_10086c940(long param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
  iVar3 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  iVar3 = iVar3 * param_2;
  uVar4 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if (iVar3 <= (int)uVar4) {
    return;
  }
  iVar2 = uVar4 * 2;
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  FUN_1007fb270(uVar1,param_1 + 0x10,iVar2,4);
  return;
}

