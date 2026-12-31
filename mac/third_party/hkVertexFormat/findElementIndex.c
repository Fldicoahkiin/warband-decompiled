// hkVertexFormat::findElementIndex(hkVertexFormat::ComponentUsage, int) const  macOS 0x10072ef50

ulong FUN_10072ef50(long param_1,char param_2,uint param_3)

{
  ulong uVar1;
  
  if (0 < *(int *)(param_1 + 0x100)) {
    uVar1 = 0;
    do {
      if ((*(char *)(param_1 + 2 + uVar1 * 8) == param_2) &&
         (*(byte *)(param_1 + 3 + uVar1 * 8) == param_3)) {
        return uVar1 & 0xffffffff;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x100));
  }
  return 0xffffffff;
}

