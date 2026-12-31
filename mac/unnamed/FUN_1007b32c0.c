// FUN_1007b32c0  macOS 0x1007b32c0

void FUN_1007b32c0(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_3 == (long *)0x0) {
    param_3 = *(long **)(*(long *)(param_1 + 0x10) + 0xb8);
  }
  uVar4 = (ulong)*(int *)(param_1 + 0x1a8);
  if (0 < (long)uVar4) {
    lVar1 = *param_3;
    lVar5 = uVar4 * 8;
    do {
      lVar5 = lVar5 + -8;
      plVar2 = *(long **)(*(long *)(param_1 + 0x1a0) + lVar5);
      (**(code **)(lVar1 + 0xc58 +
                  (ulong)*(byte *)((ulong)*(byte *)(*plVar2 + 0xc) + 0x2b0 +
                                  (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0xc) * 0x23 + lVar1)
                  * 0x28))(param_1 + 0x20,plVar2,param_3,param_2);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    } while (0 < (int)uVar3);
  }
  return;
}

