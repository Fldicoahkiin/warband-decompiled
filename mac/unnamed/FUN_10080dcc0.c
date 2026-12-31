// FUN_10080dcc0  macOS 0x10080dcc0

int FUN_10080dcc0(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    iVar4 = 0;
    plVar3 = *(long **)(param_1 + 0x20);
    do {
      iVar4 = iVar4 + 1;
      *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) - plVar3[3];
      *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) - plVar3[3];
      plVar1 = (long *)*plVar3;
      plVar2 = *(long **)(param_1 + 0x50);
      if (*(long *)(param_1 + 0x58) == 0) {
        (**(code **)(*plVar2 + 0x28))(plVar2,plVar3,*(undefined4 *)(param_1 + 0x28));
      }
      else {
        (**(code **)(*plVar2 + 0x28))(plVar2,plVar3[1],*(undefined4 *)(param_1 + 0x28));
        (**(code **)(**(long **)(param_1 + 0x58) + 0x18))(*(long **)(param_1 + 0x58),plVar3,0x20);
      }
      plVar3 = plVar1;
    } while (plVar1 != (long *)0x0);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  return iVar4;
}

