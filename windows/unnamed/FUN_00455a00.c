// FUN_00455a00  Windows 0x455a00

void __thiscall FUN_00455a00(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_3 != *(uint *)(param_1 + 0x98 + param_2 * 4)) {
    if ((param_3 & 1) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),param_2,1,uVar2);
    piVar1 = *(int **)(param_1 + 0x100);
    if ((param_3 & 2) != 0) {
      (**(code **)(*piVar1 + 0x114))(piVar1,param_2,2,3);
      *(uint *)(param_1 + 0x98 + param_2 * 4) = param_3;
      return;
    }
    (**(code **)(*piVar1 + 0x114))(piVar1,param_2,2,1);
    *(uint *)(param_1 + 0x98 + param_2 * 4) = param_3;
  }
  return;
}

