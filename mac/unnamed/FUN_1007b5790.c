// FUN_1007b5790  macOS 0x1007b5790

void FUN_1007b5790(long *param_1,long *param_2)

{
  undefined1 local_20 [8];
  long *local_18;
  long local_10;
  undefined1 local_8;
  
  if (*(int *)(*param_2 + 0xe8) == 0) {
    (**(code **)(*param_1 + 0x68))(param_1,param_2[1]);
    return;
  }
  local_20[0] = 0x25;
  local_10 = param_2[1];
  local_8 = 1;
  local_18 = param_1;
  FUN_1007bcf90(*param_2,local_20);
  return;
}

