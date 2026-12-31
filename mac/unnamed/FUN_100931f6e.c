// FUN_100931f6e  macOS 0x100931f6e

void FUN_100931f6e(long *param_1)

{
  int local_1c;
  
  (**(code **)(*param_1 + 0x88))(param_1,&local_1c);
  *(int *)(param_1 + 0x16) = (int)param_1[0x16] + local_1c;
  return;
}

