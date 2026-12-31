// FUN_10086b960  macOS 0x10086b960

void FUN_10086b960(long *param_1,int param_2,int param_3)

{
  if ((int)param_1[3] == 0) {
    *(int *)(param_1[4] + (long)param_2 * 4) = param_3;
  }
  else {
    (**(code **)(*param_1 + 0xa8))(param_1,param_2,(long)param_3);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

