// FUN_10086e290  macOS 0x10086e290

undefined8 FUN_10086e290(long param_1,long *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  int iVar3;
  
  if (param_2[3] == 0) {
    uVar1 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      plVar2 = *(long **)(param_1 + 0x18);
      iVar3 = 0;
      do {
        if (*plVar2 == *param_2) goto LAB_10086e2c3;
        plVar2 = plVar2 + 2;
        iVar3 = iVar3 + 1;
        uVar1 = 0;
      } while (iVar3 < *(int *)(param_1 + 0x20));
    }
  }
  else {
LAB_10086e2c3:
    uVar1 = 1;
  }
  return uVar1;
}

