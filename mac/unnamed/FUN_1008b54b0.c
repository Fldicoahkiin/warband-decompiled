// FUN_1008b54b0  macOS 0x1008b54b0

void FUN_1008b54b0(long param_1)

{
  code *pcVar1;
  
  pcVar1 = DAT_103b903d8;
  if (((ulong)DAT_103b903d8 & 1) != 0) {
    pcVar1 = *(code **)(DAT_103b903d8 + *(long *)(param_1 + DAT_103b903e0) + -1);
  }
  (*pcVar1)();
  return;
}

