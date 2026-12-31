// hkPackfileData::addImport(char const*, void**)  macOS 0x10085e0e0

void FUN_10085e0e0(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x90);
  if (uVar2 == (*(uint *)(param_1 + 0x94) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x88,0x10);
    uVar2 = *(uint *)(param_1 + 0x90);
  }
  *(uint *)(param_1 + 0x90) = uVar2 + 1;
  lVar1 = *(long *)(param_1 + 0x88);
  *(undefined8 *)(lVar1 + (long)(int)uVar2 * 0x10) = param_2;
  *(undefined8 *)(lVar1 + 8 + (long)(int)uVar2 * 0x10) = param_3;
  return;
}

