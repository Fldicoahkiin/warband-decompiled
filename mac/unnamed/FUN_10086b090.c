// FUN_10086b090  macOS 0x10086b090

void FUN_10086b090(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar1 < param_3) {
    iVar2 = uVar1 * 2;
    if (iVar2 < param_3) {
      iVar2 = param_3;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),param_1 + 0x10,iVar2,4);
  }
  *(int *)(param_1 + 0x18) = param_3;
  FUN_10080c4b0(*(undefined8 *)(param_1 + 0x10),param_2,param_3 << 2);
  return;
}

