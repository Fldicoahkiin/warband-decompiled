// FUN_1008b2a30  macOS 0x1008b2a30

void FUN_1008b2a30(undefined4 param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  
  if (0 < *(int *)(param_3 + 0x20)) {
    iVar3 = 0;
    lVar2 = 8;
    do {
      plVar1 = *(long **)(*(long *)(param_3 + 0x18) + lVar2);
      (**(code **)(*plVar1 + 0x60))(param_1,param_2,plVar1,param_4);
      lVar2 = lVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_3 + 0x20));
  }
  return;
}

