// hkpCompressedMeshShape::getConvexPieceAabb(hkpCompressedMeshShape::ConvexPiece const&, hkAabb&)  Linux 0x122c090

/* hkpCompressedMeshShape::getConvexPieceAabb(hkpCompressedMeshShape::ConvexPiece const&, hkAabb&)
    */

void __thiscall
hkpCompressedMeshShape::getConvexPieceAabb
          (hkpCompressedMeshShape *this,ConvexPiece *param_1,hkAabb *param_2)

{
  undefined8 *puVar1;
  hkVector4f *local_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0x3f80000000000000;
  local_18 = 0x3f8000003f800000;
  uStack_10 = 0x3f8000003f800000;
  if (*(ushort *)(param_1 + 0x22) != 0xffff) {
    puVar1 = (undefined8 *)((ulong)*(ushort *)(param_1 + 0x22) * 0x30 + *(long *)(this + 0x70));
    local_38 = *puVar1;
    uStack_30 = puVar1[1];
    local_28 = puVar1[2];
    uStack_20 = puVar1[3];
    local_18 = puVar1[4];
    uStack_10 = puVar1[5];
  }
  local_48 = (hkVector4f *)0x0;
  local_40 = 0;
  local_3c = -0x80000000;
  if (*(ushort *)(param_1 + 0x20) == 0xffff) {
    ConvexPiece::getVertices
              (param_1,*(float *)(this + 0xc0),(hkQsTransformf *)&local_38,(hkArray *)&local_48);
  }
  else {
    ConvexPiece::getVertices
              ((ConvexPiece *)((ulong)*(ushort *)(param_1 + 0x20) * 0x30 + *(long *)(this + 0xb0)),
               *(float *)(this + 0xc0),(hkQsTransformf *)&local_38,(hkArray *)&local_48);
  }
  hkAabbUtil::calcAabb(local_48,local_40,param_2);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  return;
}

