// FUN_1009dfb1e  macOS 0x1009dfb1e

long * FUN_1009dfb1e(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0x40;
  lVar1 = param_2;
  do {
    (**(code **)(*param_1 + 0x78))(param_1,param_2 + lVar2);
    (**(code **)(*param_1 + 0x88))(param_1,lVar1);
    (**(code **)(*param_1 + 0x88))(param_1,param_2 + 0x9c0);
    (**(code **)(*param_1 + 0xa8))(param_1,param_2 + 0x9c4);
    lVar2 = lVar2 + 0x98;
    lVar1 = lVar1 + 4;
  } while (lVar2 != 0x9c0);
  return param_1;
}

