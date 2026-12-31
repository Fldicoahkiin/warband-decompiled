// FUN_1007ed120  macOS 0x1007ed120

void FUN_1007ed120(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      if (*(char *)(*param_2 + 0xc + (long)param_4) != '\x05') {
        lVar1 = *param_2 + (long)param_4;
        FUN_1007eeca0(param_1,lVar1 + 0xe0,lVar1 + 0xf0,lVar1 + 0x20);
      }
      param_2 = param_2 + 1;
    } while (0 < param_3);
  }
  return;
}

