// FUN_10093cc78  macOS 0x10093cc78

void FUN_10093cc78(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14200);
  if (0 < *(int *)(param_1 + 0x14200)) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      FUN_10093db84(*(long *)(param_1 + 0x141f8) + lVar2,param_2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0xd48;
    } while (lVar1 < *(int *)(param_1 + 0x14200));
  }
  return;
}

