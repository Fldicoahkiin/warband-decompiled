// FUN_0063588c  Windows 0x63588c

undefined4 FUN_0063588c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) == 0) {
    FUN_00635866();
    return in_EAX;
  }
  FUN_00635866();
  return in_EAX;
}

