// hkgpMesh::findEdge(hkgpMeshBase::Vertex const*, hkgpMeshBase::Vertex const*) const  Linux 0x13d9f80

/* hkgpMesh::findEdge(hkgpMeshBase::Vertex const*, hkgpMeshBase::Vertex const*) const */

undefined1  [16] __thiscall hkgpMesh::findEdge(hkgpMesh *this,Vertex *param_1,Vertex *param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  undefined4 uStack_c;
  
  puVar1 = *(undefined8 **)(this + 0x30);
  while( true ) {
    if (puVar1 == (undefined8 *)0x0) {
      pauVar3 = (undefined1 (*) [16])
                hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::null();
      return *pauVar3;
    }
    if (((Vertex *)puVar1[4] == param_1) && ((Vertex *)puVar1[2] == param_2)) break;
    if ((param_1 == (Vertex *)puVar1[2]) && ((Vertex *)puVar1[3] == param_2)) {
      uVar4 = 0;
      goto LAB_013d9fbd;
    }
    if ((param_1 == (Vertex *)puVar1[3]) && (param_2 == (Vertex *)puVar1[4])) {
      uVar4 = 1;
      goto LAB_013d9fbd;
    }
    puVar1 = (undefined8 *)*puVar1;
  }
  uVar4 = 2;
LAB_013d9fbd:
  auVar2._8_4_ = uVar4;
  auVar2._0_8_ = puVar1;
  auVar2._12_4_ = uStack_c;
  return auVar2;
}

