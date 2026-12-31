// FUN_006358d8  Windows 0x6358d8

undefined4 FUN_006358d8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) == 0) {
    FUN_00635866();
    return in_EAX;
  }
  FUN_00635866();
  return in_EAX;
}

