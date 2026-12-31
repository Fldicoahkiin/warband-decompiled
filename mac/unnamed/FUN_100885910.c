// FUN_100885910  macOS 0x100885910

undefined8 FUN_100885910(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = (ulong)*(int *)(param_1 + 0x28);
  lVar3 = uVar4 * 8;
  do {
    lVar3 = lVar3 + -8;
    if ((int)uVar4 < 1) {
      return 1;
    }
    plVar1 = *(long **)(*(long *)(param_1 + 0x20) + lVar3);
    cVar2 = (**(code **)(*plVar1 + 0x58))(plVar1,param_2,param_3);
    uVar4 = (ulong)((int)uVar4 - 1);
  } while (cVar2 != '\0');
  return 0;
}

