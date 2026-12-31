// FUN_00572440  Windows 0x572440

void __thiscall FUN_00572440(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  (**(code **)(*param_2 + 0x40))(param_1 + 0x120);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x128);
  (**(code **)(*param_2 + 0x4c))(param_1 + 300);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x130);
  piVar2 = (int *)(param_1 + 0x148);
  iVar3 = 6;
  do {
    (**(code **)(*param_2 + 0x4c))(piVar2 + -2);
    if (-1 < piVar2[-2]) {
      piVar1 = piVar2 + -1;
      (**(code **)(*param_2 + 0x4c))(piVar1);
      (**(code **)(*param_2 + 0x4c))(piVar2);
      (**(code **)(*param_2 + 0x4c))(piVar2 + 1);
      if (*piVar2 < *piVar1) {
        *piVar2 = 1;
        *piVar1 = 0;
      }
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}

