// hkDataArrayNative::setObject(int, hkDataObjectImpl*)  macOS 0x10085b1b0

void FUN_10085b1b0(long param_1,int param_2,long param_3)

{
  if (*(int *)(param_1 + 0x28) == 0x19) {
    return;
  }
  FUN_1007f5a50(*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
                (long)(param_2 * *(int *)(param_1 + 0x24)) + *(long *)(param_1 + 0x18),1);
  return;
}

