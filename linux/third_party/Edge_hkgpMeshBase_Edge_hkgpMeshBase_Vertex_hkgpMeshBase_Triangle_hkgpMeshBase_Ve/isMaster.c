// hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::isMaster() const  Linux 0x13ece40

/* hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::isMaster() const */

undefined8 __thiscall
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::isMaster
          (Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(this + 8);
  lVar2 = *(long *)this;
  lVar3 = *(long *)(lVar2 + 0x10 + (long)iVar1 * 8);
  lVar4 = *(long *)(lVar2 + 0x10 + (ulong)(9 >> ((char)iVar1 * '\x02' & 0x1fU) & 3) * 8);
  if (*(float *)(lVar3 + 0x20) < *(float *)(lVar4 + 0x20)) {
    return 1;
  }
  if (*(float *)(lVar3 + 0x20) <= *(float *)(lVar4 + 0x20)) {
    if (*(float *)(lVar3 + 0x24) < *(float *)(lVar4 + 0x24)) {
      return 1;
    }
    if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar4 + 0x24)) {
      if (*(float *)(lVar3 + 0x28) < *(float *)(lVar4 + 0x28)) {
        return 1;
      }
      if (*(float *)(lVar3 + 0x28) <= *(float *)(lVar4 + 0x28)) {
        return 1;
      }
    }
  }
  return CONCAT71((int7)((ulong)lVar4 >> 8),
                  (*(ulong *)(lVar2 + 0x28 + (long)iVar1 * 8) & 0xfffffffffffffffc) == 0);
}

