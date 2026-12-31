// hkMemoryMeshMaterial::isCompatible(hkMeshVertexBuffer const*)  Linux 0x11cf0a0

/* hkMemoryMeshMaterial::isCompatible(hkMeshVertexBuffer const*) */

void __thiscall
hkMemoryMeshMaterial::isCompatible(hkMemoryMeshMaterial *this,hkMeshVertexBuffer *param_1)

{
  hkClass *phVar1;
  hkClass *phVar2;
  
  phVar1 = (hkClass *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
  phVar2 = (hkClass *)hkMemoryMeshVertexBuffer::staticClass();
  hkReflect::Detail::typesEqual(phVar2,phVar1);
  return;
}

