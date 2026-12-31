// FUN_0056fdc0  Windows 0x56fdc0

bool __thiscall FUN_0056fdc0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                    (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                     *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x24c),1,3,param_2);
  return -1 < iVar1;
}

