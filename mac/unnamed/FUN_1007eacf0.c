// FUN_1007eacf0  macOS 0x1007eacf0

void FUN_1007eacf0(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_3 == 0) {
    param_3 = *(long *)(*(long *)(param_1 + 0x10) + 0xb8);
  }
  uVar3 = (ulong)*(int *)(param_1 + 0x1a8);
  if (0 < (long)uVar3) {
    lVar4 = uVar3 * 0x10 + -8;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x1a0) + -8 + lVar4);
      (**(code **)(*plVar1 + 0x30))
                (plVar1,param_1 + 0x20,*(undefined8 *)(*(long *)(param_1 + 0x1a0) + lVar4),param_3,
                 param_2);
      lVar4 = lVar4 + -0x10;
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
    } while (0 < (int)uVar2);
  }
  return;
}

