// hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::null()  Linux 0x13ebc60

/* hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::null() */

undefined8 *
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::null
          (void)

{
  int iVar1;
  
  if ((null()::e == '\0') && (iVar1 = __cxa_guard_acquire(&null()::e), iVar1 != 0)) {
    null()::e = 0;
    DAT_0488f688._0_4_ = 0;
    __cxa_guard_release(&null()::e);
    return &null()::e;
  }
  return &null()::e;
}

