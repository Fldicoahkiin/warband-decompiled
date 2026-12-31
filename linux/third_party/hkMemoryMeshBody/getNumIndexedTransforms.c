// hkMemoryMeshBody::getNumIndexedTransforms()  Linux 0x11ceee0

/* hkMemoryMeshBody::getNumIndexedTransforms() */

undefined4 __thiscall hkMemoryMeshBody::getNumIndexedTransforms(hkMemoryMeshBody *this)

{
  if (*(long *)(this + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(long *)(this + 0x50) + 0x18);
}

