// hkPackfileData::addExport(char const*, void*)  macOS 0x10085e080

void FUN_10085e080(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x80);
  if (uVar2 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,0x10);
    uVar2 = *(uint *)(param_1 + 0x80);
  }
  *(uint *)(param_1 + 0x80) = uVar2 + 1;
  lVar1 = *(long *)(param_1 + 0x78);
  *(undefined8 *)(lVar1 + (long)(int)uVar2 * 0x10) = param_2;
  *(undefined8 *)(lVar1 + 8 + (long)(int)uVar2 * 0x10) = param_3;
  return;
}

