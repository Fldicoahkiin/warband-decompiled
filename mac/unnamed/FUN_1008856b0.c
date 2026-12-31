// FUN_1008856b0  macOS 0x1008856b0

undefined8 FUN_1008856b0(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = (ulong)*(int *)(param_1 + 0x50);
  lVar3 = uVar4 * 8;
  do {
    lVar3 = lVar3 + -8;
    if ((int)uVar4 < 1) {
      return 1;
    }
    plVar1 = *(long **)(*(long *)(param_1 + 0x48) + lVar3);
    cVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2,param_3,param_4);
    uVar4 = (ulong)((int)uVar4 - 1);
  } while (cVar2 != '\0');
  return 0;
}

