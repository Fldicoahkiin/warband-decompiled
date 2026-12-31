// FUN_10093c9f6  macOS 0x10093c9f6

void FUN_10093c9f6(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int local_2c;
  
  local_2c = (int)((ulong)(param_1[1] - *param_1) >> 3);
  (**(code **)(*param_2 + 0x30))(param_2,&local_2c);
  if (0 < local_2c) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      (**(code **)(*param_2 + 0x48))(param_2,*param_1 + lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (lVar1 < local_2c);
  }
  return;
}

