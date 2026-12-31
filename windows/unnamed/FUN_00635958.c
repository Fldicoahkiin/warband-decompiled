// FUN_00635958  Windows 0x635958

undefined4 FUN_00635958(void)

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

