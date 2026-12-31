// FUN_1008d9de2  macOS 0x1008d9de2

float FUN_1008d9de2(long param_1,int param_2)

{
  long lVar1;
  undefined1 local_14 [4];
  
  if (param_2 < 0x200) {
    lVar1 = param_1 + 0x70 + (long)param_2 * 0x1c;
  }
  else {
    lVar1 = FUN_1008d7636(param_1 + 0x48,local_14);
    if (lVar1 == 0) {
      lVar1 = param_1 + 0x2c;
    }
    else {
      lVar1 = lVar1 + 0x14;
    }
  }
  return *(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x18);
}

