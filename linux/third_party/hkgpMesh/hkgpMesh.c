// hkgpMesh::hkgpMesh()  Linux 0x13d89b0

/* hkgpMesh::hkgpMesh() */

void __thiscall hkgpMesh::hkgpMesh(hkgpMesh *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkgpMesh_019da110;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined **)(this + 0x40) = &DAT_0488f660;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x2edbe6ff;
  *(undefined4 *)(this + 0x90) = 0x2ebe70e5;
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  *(undefined4 *)(puVar1 + 1) = 0;
  *puVar1 = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  puVar1[2] = 0;
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0;
  *(undefined8 **)(this + 0x48) = puVar1;
  reset(this);
  return;
}

