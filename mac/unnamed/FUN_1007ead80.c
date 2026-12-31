// FUN_1007ead80  macOS 0x1007ead80

void FUN_1007ead80(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  
  if (param_3 == 0) {
    param_3 = *(long *)(*(long *)(param_1 + 0x10) + 0xb8);
  }
  iVar4 = *(int *)(param_1 + 0x1a8) + 1;
  lVar3 = (long)*(int *)(param_1 + 0x1a8) * 0x10 + -8;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 1) {
      return;
    }
    plVar2 = *(long **)(*(long *)(param_1 + 0x1a0) + -8 + lVar3);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x1a0) + lVar3);
    lVar3 = lVar3 + -0x10;
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1 + 0x20,*puVar1,param_3,param_2);
  } while (*(char *)(param_2 + 8) == '\0');
  return;
}

