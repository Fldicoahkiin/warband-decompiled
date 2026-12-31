// hkMemoryMeshMaterial::getTexture(int) const  Linux 0x11cf040

/* hkMemoryMeshMaterial::getTexture(int) const */

undefined8 __thiscall hkMemoryMeshMaterial::getTexture(hkMemoryMeshMaterial *this,int param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x18) + (long)param_1 * 8);
}

