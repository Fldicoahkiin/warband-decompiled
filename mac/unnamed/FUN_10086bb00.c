// FUN_10086bb00  macOS 0x10086bb00

void FUN_10086bb00(long *param_1,long param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  if ((int)param_1[3] != 0) {
    *(undefined4 *)(param_1 + 3) = 0;
    plVar1 = *(long **)(param_1[2] + 0x18);
    *(undefined4 *)(param_1 + 7) = 0;
    if (-1 < *(int *)((long)param_1 + 0x3c)) {
      (**(code **)(*plVar1 + 0x28))(plVar1,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
    }
    param_1[6] = 0;
    *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  }
  uVar2 = *(uint *)((long)param_1 + 0x2c) & 0x3fffffff;
  if ((int)uVar2 < param_3) {
    iVar3 = uVar2 * 2;
    if (iVar3 < param_3) {
      iVar3 = param_3;
    }
    FUN_1007fb270(*(undefined8 *)(param_1[2] + 0x18),param_1 + 4,iVar3,4);
  }
  iVar3 = (int)param_1[5];
  if (0 < param_3 - iVar3) {
    _memset((void *)(param_1[4] + (long)iVar3 * 4),0,(ulong)(uint)((param_3 + -1) - iVar3) * 4 + 4);
  }
  *(int *)(param_1 + 5) = param_3;
  if (0 < param_3) {
    uVar4 = 0;
    do {
      (**(code **)(*param_1 + 0x98))
                (param_1,uVar4 & 0xffffffff,*(undefined2 *)(param_2 + uVar4 * 2));
      uVar4 = uVar4 + 1;
    } while (param_3 != (int)uVar4);
  }
  return;
}

