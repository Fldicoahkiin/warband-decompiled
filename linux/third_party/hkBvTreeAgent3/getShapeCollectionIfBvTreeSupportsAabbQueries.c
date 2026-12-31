// hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries(hkpCdBody const*, hkpShapeBufferStorage&)  Linux 0x11f2950

/* hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries(hkpCdBody const*,
   hkpShapeBufferStorage&) */

undefined8
hkBvTreeAgent3::getShapeCollectionIfBvTreeSupportsAabbQueries
          (hkpCdBody *param_1,hkpShapeBufferStorage *param_2)

{
  long lVar1;
  
  lVar1 = *(long *)param_1;
  if (*(char *)(lVar1 + 0xc) == '\a') {
    return *(undefined8 *)(lVar1 + 0x28);
  }
  if (*(char *)(lVar1 + 0xc) == '\t') {
    return *(undefined8 *)(lVar1 + 0x58);
  }
  return 0;
}

