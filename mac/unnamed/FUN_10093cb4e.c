// FUN_10093cb4e  macOS 0x10093cb4e

void FUN_10093cb4e(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x14220);
  if (0 < *(int *)(param_1 + 0x14220)) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      FUN_10093dc1c(*(long *)(param_1 + 0x14218) + lVar2,param_2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0xda0;
    } while (lVar1 < *(int *)(param_1 + 0x14220));
  }
  return;
}

