// hkgpMeshInternals::TriangleOverlap::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const&)  Linux 0x13ebba0

/* hkgpMeshInternals::TriangleOverlap::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext
   const&) */

bool __thiscall
hkgpMeshInternals::TriangleOverlap::processLeaf(TriangleOverlap *this,NodeContext *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x30);
  local_38 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x20);
  uStack_30 = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0x28);
  local_28 = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0x20);
  uStack_20 = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0x28);
  local_18 = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20);
  uStack_10 = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x28);
  uVar2 = hkcdIntersectTriangleTriangle((hkVector4f *)(this + 0x10),(hkVector4f *)&local_38);
  *(uint *)this = *(uint *)this | uVar2;
  return *(int *)this == 0;
}

