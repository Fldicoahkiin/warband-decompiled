// hkpCompressedMeshShape::getChunkAabb(hkpCompressedMeshShape::Chunk const&, hkAabb&)  Linux 0x122be60

/* hkpCompressedMeshShape::getChunkAabb(hkpCompressedMeshShape::Chunk const&, hkAabb&) */

void __thiscall
hkpCompressedMeshShape::getChunkAabb(hkpCompressedMeshShape *this,Chunk *param_1,hkAabb *param_2)

{
  float fVar1;
  undefined8 *puVar2;
  hkVector4f *local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0x3f80000000000000;
  local_28 = 0x3f8000003f800000;
  uStack_20 = 0x3f8000003f800000;
  if (*(ushort *)(param_1 + 0x56) != 0xffff) {
    puVar2 = (undefined8 *)((ulong)*(ushort *)(param_1 + 0x56) * 0x30 + *(long *)(this + 0x70));
    local_48 = *puVar2;
    uStack_40 = puVar2[1];
    local_38 = puVar2[2];
    uStack_30 = puVar2[3];
    local_28 = puVar2[4];
    uStack_20 = puVar2[5];
  }
  local_58 = (hkVector4f *)0x0;
  local_50 = 0;
  local_4c = -0x80000000;
  if (*(ushort *)(param_1 + 0x54) != 0xffff) {
    param_1 = (Chunk *)((ulong)*(ushort *)(param_1 + 0x54) * 0x60 + *(long *)(this + 0xa0));
  }
  Chunk::getVertices(param_1,*(float *)(this + 0xc0),(hkQsTransformf *)&local_48,
                     (hkArray *)&local_58);
  hkAabbUtil::calcAabb(local_58,local_50,param_2);
  fVar1 = *(float *)(this + 0x34);
  local_50 = 0;
  *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) + fVar1;
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) + fVar1;
  *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) + fVar1;
  *(float *)(param_2 + 0x1c) = *(float *)(param_2 + 0x1c) + fVar1;
  *(float *)param_2 = *(float *)param_2 - fVar1;
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) - fVar1;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) - fVar1;
  *(float *)(param_2 + 0xc) = *(float *)(param_2 + 0xc) - fVar1;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}

