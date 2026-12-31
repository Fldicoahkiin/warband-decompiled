// FUN_1008693e0  macOS 0x1008693e0

void FUN_1008693e0(long param_1,undefined4 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x30) = param_2;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar3 = 0;
    lVar2 = 8;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x10) + lVar2);
      (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
      lVar2 = lVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return;
}

