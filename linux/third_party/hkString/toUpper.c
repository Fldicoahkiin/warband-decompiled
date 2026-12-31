// hkString::toUpper(char)  Linux 0x10ff1f0

/* hkString::toUpper(char) */

int hkString::toUpper(char param_1)

{
  int iVar1;
  undefined3 in_register_00000039;
  
  iVar1 = CONCAT31(in_register_00000039,param_1) + -0x20;
  if (0x19 < (byte)(param_1 + 0x9fU)) {
    iVar1 = CONCAT31(in_register_00000039,param_1);
  }
  return iVar1;
}

