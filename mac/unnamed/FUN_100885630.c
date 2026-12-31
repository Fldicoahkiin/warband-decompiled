// FUN_100885630  macOS 0x100885630

undefined8
FUN_100885630(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined4 param_6)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = (ulong)*(int *)(param_1 + 0x38);
  lVar4 = uVar3 * 8;
  do {
    lVar4 = lVar4 + -8;
    if ((int)uVar3 < 1) {
      return 1;
    }
    plVar1 = *(long **)(*(long *)(param_1 + 0x30) + lVar4);
    cVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3,param_4,param_5,param_6);
    uVar3 = (ulong)((int)uVar3 - 1);
  } while (cVar2 != '\0');
  return 0;
}

