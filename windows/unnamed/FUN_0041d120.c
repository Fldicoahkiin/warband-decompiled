// FUN_0041d120  Windows 0x41d120

void __thiscall FUN_0041d120(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  
  if (param_2 != *(int *)(param_1 + 0x8c)) {
    if (param_2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0xf,0);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x8c) == 0) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0xf,1);
    }
    piVar1 = *(int **)(param_1 + 0x100);
    pcVar2 = *(code **)(*piVar1 + 0xe4);
    if (param_2 == 1) {
      (*pcVar2)(piVar1,0x18,8);
      *(undefined4 *)(param_1 + 0x8c) = 1;
      return;
    }
    if (param_2 == 2) {
      (*pcVar2)(piVar1,0x18,0x88);
      *(undefined4 *)(param_1 + 0x8c) = 2;
      return;
    }
    (*pcVar2)(piVar1,0x18,0xfb);
  }
  *(int *)(param_1 + 0x8c) = param_2;
  return;
}

