// FUN_10093d034  macOS 0x10093d034

void FUN_10093d034(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x141b0);
  if (0 < *(int *)(param_1 + 0x141b0)) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      FUN_10093d120(*(long *)(param_1 + 0x141a8) + lVar2,param_2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x1070;
    } while (lVar1 < *(int *)(param_1 + 0x141b0));
  }
  lVar1 = 0x1d0;
  do {
    (**(code **)(*param_2 + 0x30))(param_2,(long)&DAT_1038345a0 + lVar1);
    lVar1 = lVar1 + 0x1e0;
  } while (lVar1 != 0x5090);
  return;
}

