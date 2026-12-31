// hkMemoryMeshVertexBuffer::getLockedVerticesBuffer(int, hkMeshVertexBuffer::LockedVertices::Buffer&)  macOS 0x100739eb0

void FUN_100739eb0(long param_1,int param_2,long *param_3)

{
  *param_3 = (long)*(int *)(param_1 + 0x110 + (long)param_2 * 4) + *(long *)(param_1 + 400);
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined8 *)((long)param_3 + 0xc) = *(undefined8 *)(param_1 + 0xc + (long)param_2 * 8);
  return;
}

