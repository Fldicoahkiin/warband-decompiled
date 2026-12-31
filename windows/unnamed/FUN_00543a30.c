// FUN_00543a30  Windows 0x543a30

void __thiscall FUN_00543a30(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = **(int **)(*(int *)(param_1 + 4) + *param_2 * 4);
  if (*param_3 == 0) {
    (**(code **)(iVar1 + 0xd8))();
    return;
  }
  (**(code **)(iVar1 + 0xdc))();
  return;
}

