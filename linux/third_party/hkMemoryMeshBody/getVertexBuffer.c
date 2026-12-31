// hkMemoryMeshBody::getVertexBuffer(int)  Linux 0x11ceed0

/* hkMemoryMeshBody::getVertexBuffer(int) */

undefined8 __thiscall hkMemoryMeshBody::getVertexBuffer(hkMemoryMeshBody *this,int param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x60) + (long)param_1 * 8);
}

