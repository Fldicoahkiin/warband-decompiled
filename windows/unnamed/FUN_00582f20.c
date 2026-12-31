// FUN_00582f20  Windows 0x582f20

void __thiscall FUN_00582f20(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc28) != -1) {
    (**(code **)(**(int **)(param_1 + 0xbf4 + *(int *)(param_1 + 0xc28) * 4) + 0x40))(0);
  }
  *(int *)(param_1 + 0xc28) = param_2;
  if (param_2 == -1) {
    (**(code **)(**(int **)(param_1 + 0xc18) + 0xe0))();
    iVar1 = **(int **)(param_1 + 0xc20);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xbf4 + param_2 * 4) + 0x40))(1);
    (**(code **)(**(int **)(param_1 + 0xc18) + 0xe4))();
    iVar1 = **(int **)(param_1 + 0xc20);
    if (*(int *)(*(int *)(param_1 + 0xc28) * 0x130 + 0x25c + param_1) != 0) {
      (**(code **)(iVar1 + 0xe4))();
      return;
    }
  }
  (**(code **)(iVar1 + 0xe0))();
  return;
}

