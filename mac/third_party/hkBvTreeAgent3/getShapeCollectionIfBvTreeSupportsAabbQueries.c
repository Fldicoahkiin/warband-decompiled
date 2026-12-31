// hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries(hkpCdBody const*, hkpShapeBufferStorage&)  macOS 0x10088e4c0

undefined8 FUN_10088e4c0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  uVar2 = 0;
  if (*(char *)(lVar1 + 0xc) == '\a') {
    uVar2 = *(undefined8 *)(lVar1 + 0x28);
  }
  else if (*(char *)(lVar1 + 0xc) == '\t') {
    return *(undefined8 *)(lVar1 + 0x58);
  }
  return uVar2;
}

