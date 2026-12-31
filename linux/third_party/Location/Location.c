// hkgpMesh::Location::Location()  Linux 0x13eb100

/* hkgpMesh::Location::Location() */

void __thiscall hkgpMesh::Location::Location(Location *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x60) = 0;
  if (hkgpTopology::
      Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
      null()::e == '\0') {
    iVar3 = __cxa_guard_acquire();
    if (iVar3 != 0) {
      FUN_013d84e0();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  uVar2 = DAT_0488f688;
  uVar1 = hkgpTopology::
          Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
          ::null()::e;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x68) = uVar1;
  *(undefined8 *)(this + 0x70) = uVar2;
  *(undefined8 *)(this + 0x40) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(this + 0x48) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(this + 0x50) = 0xbf800000bf800000;
  *(undefined8 *)(this + 0x58) = 0xbf800000bf800000;
  return;
}

