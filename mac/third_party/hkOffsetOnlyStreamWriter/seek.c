// hkOffsetOnlyStreamWriter::seek(int, hkStreamWriter::SeekWhence)  macOS 0x1007fb6e0

undefined8 FUN_1007fb6e0(long param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  else if (param_3 == 1) {
    param_2 = param_2 + *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = param_2;
  }
  else if (param_3 == 2) {
    param_2 = *(int *)(param_1 + 0x10) - param_2;
    *(int *)(param_1 + 0xc) = param_2;
  }
  else {
    param_2 = *(int *)(param_1 + 0xc);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) <= param_2) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return 0;
}

