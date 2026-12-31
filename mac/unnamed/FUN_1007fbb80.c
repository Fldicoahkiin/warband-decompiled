// FUN_1007fbb80  macOS 0x1007fbb80

void FUN_1007fbb80(long param_1,int param_2,int param_3)

{
  off_t oVar1;
  
  oVar1 = _lseek(*(int *)(param_1 + 0xc),(long)param_2,param_3);
  *(byte *)(param_1 + 0x10) = (byte)((ulong)oVar1 >> 0x3f) ^ 1;
  return;
}

