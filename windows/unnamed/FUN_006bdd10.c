// FUN_006bdd10  Windows 0x6bdd10

void __thiscall FUN_006bdd10(int param_1,int param_2)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(param_2);
  *(int *)(param_2 + 0x10) = param_1 + 0x10;
  *(undefined4 *)(param_2 + 0x14) = 0xc;
  return;
}

