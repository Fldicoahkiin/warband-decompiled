// FUN_1007583d0  macOS 0x1007583d0

uint FUN_1007583d0(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = param_2 >> (*(byte *)(param_1 + 0x28) & 0x1f);
  uVar1 = *(uint *)(param_1 + 0x2c);
  plVar3 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 0x30) + 0x30 +
                                           (long)(int)uVar5 * 0x50) + 0x80))();
  if ((plVar3 == (long *)0x0) ||
     (uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3,uVar1 & param_2), uVar1 == 0xffffffff)) {
    lVar4 = (long)(int)uVar5 * 0x50 + 0x80;
    while( true ) {
      uVar1 = uVar5 + 1;
      if (*(int *)(param_1 + 0x38) <= (int)uVar1) {
        return 0xffffffff;
      }
      plVar3 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 0x30) + lVar4) + 0x80))();
      if (plVar3 == (long *)0x0) break;
      uVar2 = (**(code **)(*plVar3 + 0x18))(plVar3);
      lVar4 = lVar4 + 0x50;
      uVar5 = uVar1;
      if (uVar2 != 0xffffffff) {
        return uVar1 << (*(byte *)(param_1 + 0x28) & 0x1f) | uVar2;
      }
    }
    uVar1 = uVar5 + 1 << (*(byte *)(param_1 + 0x28) & 0x1f);
  }
  else {
    uVar1 = uVar5 << (*(byte *)(param_1 + 0x28) & 0x1f) | uVar1;
  }
  return uVar1;
}

