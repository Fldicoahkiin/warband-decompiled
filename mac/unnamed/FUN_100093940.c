// FUN_100093940  macOS 0x100093940

long FUN_100093940(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x48) + (long)param_2 * 8);
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = lVar1 + param_3;
  }
  return lVar2;
}

