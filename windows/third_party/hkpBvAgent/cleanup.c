// hkpBvAgent::cleanup(hkpConstraintOwner&)  Windows 0x69d050

void __thiscall
FUN_0069d050(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  local_4 = param_2;
  local_8 = param_2[2];
  local_10 = *(undefined4 *)(*param_2 + 0x10);
  local_c = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(&local_10,param_3,param_4,param_5);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))
              ((int)register0x00000010 + -0x20,local_8,param_4,param_5);
  }
  return;
}

