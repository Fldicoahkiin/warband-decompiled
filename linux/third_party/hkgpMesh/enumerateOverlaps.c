// hkgpMesh::enumerateOverlaps(hkgpMesh::IConvexOverlap::IConvexShape*, hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&, float, bool) const  Linux 0x13df050

/* hkgpMesh::enumerateOverlaps(hkgpMesh::IConvexOverlap::IConvexShape*,
   hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&, float, bool) const */

undefined1 __thiscall
hkgpMesh::enumerateOverlaps
          (hkgpMesh *this,IConvexShape *param_1,hkArray *param_2,float param_3,bool param_4)

{
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this_00;
  undefined7 in_register_00000009;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  IConvexShape *local_50;
  hkArray *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  float *local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_58 = *(undefined8 *)(this + 0x40);
  local_40 = 0;
  local_68 = param_3;
  fStack_64 = param_3;
  fStack_60 = param_3;
  fStack_5c = param_3;
  local_50 = param_1;
  local_48 = param_2;
  local_3f = param_4;
  (**(code **)(*(long *)param_1 + 0x20))(&local_a8);
  local_38 = &local_68;
  this_00 = *(hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> **)(this + 0x48);
  local_28 = local_a8;
  uStack_20 = uStack_a0;
  local_30 = 1;
  local_18 = local_98;
  uStack_14 = uStack_94;
  uStack_10 = uStack_90;
  uStack_c = uStack_8c;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_70 = 0x40;
  local_88 = FUN_013d8540(0x40);
  local_7c = 0x80000040;
  local_78 = local_88;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<CollideShapeTriangle>>
            (this_00,(Tree *)&local_88,(Dynamic *)&local_38,
             (AabbOverlapsWithEarlyExitWrapper *)CONCAT71(in_register_00000009,param_4));
  hkLocalArray<unsigned_long>::~hkLocalArray((hkLocalArray<unsigned_long> *)&local_88);
  return local_40;
}

