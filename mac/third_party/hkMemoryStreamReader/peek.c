// hkMemoryStreamReader::peek(void*, int)  macOS 0x1007fb140

int FUN_1007fb140(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  FUN_10080efd0(param_2,(long)*(int *)(param_1 + 0x18) + *(long *)(param_1 + 0x10),iVar1);
  return iVar1;
}

