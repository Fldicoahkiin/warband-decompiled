// FUN_1007b5680  macOS 0x1007b5680

void FUN_1007b5680(long param_1,long param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (**(code **)(**(long **)(param_2 + 0x18) + 0x28))();
    if (((iVar1 != 0xb) && (*(long *)(*(long *)(param_2 + 0x28) + 0x20) != 0)) &&
       (*(long *)(*(long *)(param_2 + 0x30) + 0x20) != 0)) {
      FUN_1007b6430(param_1 + -0x60);
      return;
    }
  }
  return;
}

