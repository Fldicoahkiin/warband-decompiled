// FUN_10077f8e0  macOS 0x10077f8e0

void FUN_10077f8e0(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x18))();
  if (0 < iVar2) {
    do {
      *param_2 = uVar1;
      param_2[1] = 0;
      uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(*(long **)(param_1 + 0x10),uVar1);
      param_2 = param_2 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

