// hkMemoryMeshMaterial::createCompatibleVertexBuffer(hkMeshVertexBuffer*)  Linux 0x11cf440

/* hkMemoryMeshMaterial::createCompatibleVertexBuffer(hkMeshVertexBuffer*) */

hkMeshVertexBuffer * __thiscall
hkMemoryMeshMaterial::createCompatibleVertexBuffer
          (hkMemoryMeshMaterial *this,hkMeshVertexBuffer *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  return param_1;
}

