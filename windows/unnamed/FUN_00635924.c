// FUN_00635924  Windows 0x635924

undefined4 FUN_00635924(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) == 0) {
    FUN_00635866();
    return in_EAX;
  }
  FUN_00635866();
  return in_EAX;
}

