// FUN_006a6480  Windows 0x6a6480

int * __thiscall FUN_006a6480(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    (**(code **)(*param_2 + 0xc))(param_3);
    return param_2;
  }
  local_c[0] = 0x24;
  local_8 = param_2;
  local_4 = param_3;
  FUN_006a4f30(local_c);
  return param_2;
}

