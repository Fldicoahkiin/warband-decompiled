// hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::canBind(hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*> const&) const  Linux 0x13ec2e0

/* hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::canBind(hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex,
   hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*> const&) const */

undefined8 __thiscall
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::canBind
          (Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           *this,Edge *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)param_1;
  if (lVar1 != 0) {
    if ((*(long *)(*(long *)this + 0x10 + (long)*(int *)(this + 8) * 8) !=
         *(long *)(lVar1 + 0x10 +
                  (ulong)(9 >> ((char)*(int *)(param_1 + 8) * '\x02' & 0x1fU) & 3) * 8)) ||
       (*(long *)(*(long *)this + 0x10 +
                 (ulong)(9 >> ((char)*(int *)(this + 8) * '\x02' & 0x1fU) & 3) * 8) !=
        *(long *)(lVar1 + 0x10 + (long)*(int *)(param_1 + 8) * 8))) {
      return 0;
    }
  }
  return 1;
}

