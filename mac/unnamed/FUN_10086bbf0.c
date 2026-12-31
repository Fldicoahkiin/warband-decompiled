// FUN_10086bbf0  macOS 0x10086bbf0

void FUN_10086bbf0(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (-1 < *(int *)(param_1 + 0x3c)) {
      (**(code **)(*plVar1 + 0x28))
                (plVar1,*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x3c) << 3);
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
  }
  uVar2 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
  if ((int)uVar2 < param_3) {
    iVar3 = uVar2 * 2;
    if (iVar3 < param_3) {
      iVar3 = param_3;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18),(long *)(param_1 + 0x20),iVar3,4
                 );
  }
  lVar4 = *(long *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x28);
  if (0 < param_3 - iVar3) {
    _memset((void *)(lVar4 + (long)iVar3 * 4),0,(ulong)(uint)((param_3 + -1) - iVar3) * 4 + 4);
    lVar4 = *(long *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x28) = param_3;
  FUN_10080c4b0(lVar4,param_2,param_3 << 2);
  return;
}

