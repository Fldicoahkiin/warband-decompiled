// Custom_data::load_state(rglIO_Stream&)  macOS 0x1009dfbae

void FUN_1009dfbae(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int local_2c;
  
  (**(code **)(*param_2 + 0x88))(param_2,&local_2c);
  FUN_1009dfc1e(param_1,(long)local_2c);
  if (0 < local_2c) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      (**(code **)(*param_2 + 0x90))(param_2,*param_1 + lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (lVar1 < local_2c);
  }
  return;
}

