// FUN_100885790  macOS 0x100885790

undefined8
FUN_100885790(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = (ulong)*(int *)(param_1 + 0x50);
  lVar4 = uVar3 * 8;
  do {
    lVar4 = lVar4 + -8;
    if ((int)uVar3 < 1) {
      return 1;
    }
    plVar1 = *(long **)(*(long *)(param_1 + 0x48) + lVar4);
    cVar2 = (**(code **)(*plVar1 + 0x40))
                      (plVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar3 = (ulong)((int)uVar3 - 1);
  } while (cVar2 != '\0');
  return 0;
}

