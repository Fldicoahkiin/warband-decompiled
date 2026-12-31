// FUN_100879350  macOS 0x100879350

long FUN_100879350(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if ((*(uint *)(param_1 + 0x10) & param_2) != 0) {
    lVar1 = param_1;
  }
  return lVar1;
}

