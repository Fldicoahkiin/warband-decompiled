// hkgpMesh::checkTriangleOverlap(hkVector4f const&, hkVector4f const&, hkVector4f const&) const  Linux 0x13def70

/* hkgpMesh::checkTriangleOverlap(hkVector4f const&, hkVector4f const&, hkVector4f const&) const */

undefined4 __thiscall
hkgpMesh::checkTriangleOverlap
          (hkgpMesh *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this_00;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_58[0] = 0;
  local_38 = *(undefined8 *)param_2;
  uStack_30 = *(undefined8 *)(param_2 + 8);
  local_28 = *(undefined8 *)param_3;
  uStack_20 = *(undefined8 *)(param_3 + 8);
  hkAabbUtil::calcAabb((hkVector4f *)&local_48,3,(hkAabb *)&local_c8);
  this_00 = *(hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> **)(this + 0x48);
  local_78 = local_c8;
  uStack_70 = uStack_c0;
  local_80 = 1;
  local_68 = local_b8;
  uStack_64 = uStack_b4;
  uStack_60 = uStack_b0;
  uStack_5c = uStack_ac;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_90 = 0x40;
  local_88 = local_58;
  local_a8 = FUN_013d8540(0x40);
  local_9c = 0x80000040;
  local_98 = local_a8;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::TriangleOverlap>>
            (this_00,(Tree *)&local_a8,(Dynamic *)&local_88,
             (AabbOverlapsWithEarlyExitWrapper *)param_3);
  hkLocalArray<unsigned_long>::~hkLocalArray((hkLocalArray<unsigned_long> *)&local_a8);
  return local_58[0];
}

