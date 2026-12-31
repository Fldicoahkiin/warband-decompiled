// FUN_10093d333  macOS 0x10093d333

long * FUN_10093d333(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0x40;
  lVar1 = param_2;
  do {
    (**(code **)(*param_1 + 0x18))(param_1,param_2 + lVar2);
    (**(code **)(*param_1 + 0x30))(param_1,lVar1);
    (**(code **)(*param_1 + 0x30))(param_1,param_2 + 0x9c0);
    (**(code **)(*param_1 + 0x58))(param_1,param_2 + 0x9c4);
    lVar2 = lVar2 + 0x98;
    lVar1 = lVar1 + 4;
  } while (lVar2 != 0x9c0);
  return param_1;
}

