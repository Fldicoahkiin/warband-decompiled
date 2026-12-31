// FUN_1007697f0  macOS 0x1007697f0

void FUN_1007697f0(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      *param_2 = uVar2;
      param_2[1] = iVar3;
      uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))(*(long **)(param_1 + 0x20),uVar2);
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 5;
    } while (iVar1 != iVar3);
  }
  return;
}

