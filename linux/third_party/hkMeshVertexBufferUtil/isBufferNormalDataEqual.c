// hkMeshVertexBufferUtil::isBufferNormalDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, hkSimdFloat32 const&)  Linux 0x11d6ff0

/* hkMeshVertexBufferUtil::isBufferNormalDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer
   const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, hkSimdFloat32 const&) */

ulong hkMeshVertexBufferUtil::isBufferNormalDataEqual
                (Buffer *param_1,Buffer *param_2,hkSimdFloat32 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_2[0xc] != param_1[0xc]) {
    return 0;
  }
  if (param_1[0xd] != param_2[0xd]) {
    return 0;
  }
  if ((param_2[0xc] == (Buffer)0xa) || (param_1[0xd] == (Buffer)0x3)) {
    uVar1 = **(undefined8 **)param_1;
    uVar2 = **(undefined8 **)param_2;
    return (ulong)(ABS((float)0x3f800000 -
                       (*(float *)(*(undefined8 **)param_1 + 1) *
                        *(float *)(*(undefined8 **)param_2 + 1) +
                       (float)((ulong)uVar1 >> 0x20) * (float)((ulong)uVar2 >> 0x20) +
                       (float)uVar1 * (float)uVar2)) < *(float *)param_3);
  }
  uVar3 = isBufferDataEqual(param_1,param_2,param_3);
  return uVar3;
}

