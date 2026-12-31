// hkMemoryMeshBody::getNumIndexMappings() const  Linux 0x11cef30

/* hkMemoryMeshBody::getNumIndexMappings() const */

undefined4 __thiscall hkMemoryMeshBody::getNumIndexMappings(hkMemoryMeshBody *this)

{
  if (*(long *)(this + 0x50) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(long *)(this + 0x50) + 0x58);
}

