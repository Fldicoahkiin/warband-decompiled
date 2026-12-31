// FUN_100814210  macOS 0x100814210

void FUN_100814210(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  
  lVar2 = (long)*(int *)(param_2 + 0x70) * 0x1d0;
  lVar1 = param_1 + 0x5c0 + lVar2;
  if ((param_3 & 2) != 0) {
    FUN_100813560(param_2,0);
    FUN_1008071a0(lVar1);
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x68) = 0;
  }
  if ((param_3 & 1) == 0) {
    return;
  }
  FUN_1008071a0(lVar1);
  *(undefined8 *)(param_1 + 0x780 + lVar2) = 0;
  *(undefined1 *)(param_1 + 0x788 + lVar2) = 0;
  FUN_10080efe0(param_2,0,0x80);
  return;
}

