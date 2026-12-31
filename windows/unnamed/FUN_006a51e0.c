// FUN_006a51e0  Windows 0x6a51e0

void __thiscall FUN_006a51e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_c [4];
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x30))(param_2,param_3,param_1,param_4);
    return;
  }
  local_4 = (undefined2)param_3;
  local_8 = param_2;
  local_c[0] = 0x17;
  local_2 = (undefined1)param_4;
  FUN_006a4f30(local_c);
  return;
}

