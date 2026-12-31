// rglString::operator[](unsigned int) const  macOS 0x10090957a

uint FUN_10090957a(undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if ((ulong)*(uint *)(param_2 + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = 0;
    do {
      uVar1 = ((int)*(char *)(*(long *)(param_2 + 8) + uVar2) + uVar1 * 0x3b) % 0xdf3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_2 + 0x14));
  }
  return uVar1;
}

