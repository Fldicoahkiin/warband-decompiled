// hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries(hkpCdBody const*, hkpShapeBufferStorage&)  Windows 0x6ef310

undefined4 FUN_006ef310(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == 8) {
    if (*(char *)(iVar1 + 0x10) == '\x01') {
      return *(undefined4 *)(iVar1 + 0x18);
    }
  }
  else if (*(int *)(iVar1 + 0xc) == 10) {
    return *(undefined4 *)(iVar1 + 0x34);
  }
  return 0;
}

