// hkSimdFloat32 hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::closest<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, NearestFeaturePolicy>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkVector4f const&, NearestFeaturePolicy&, hkSimdFloat32 const&)  Linux 0x13f15f0

/* hkSimdFloat32 hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::closest<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   NearestFeaturePolicy>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkVector4f const&, NearestFeaturePolicy&, hkSimdFloat32 const&) */

undefined8
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
closest<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,NearestFeaturePolicy>
          (Tree *param_1,hkVector4f *param_2,NearestFeaturePolicy *param_3,hkSimdFloat32 *param_4)

{
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  NearestFeaturePolicy *local_48 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  local_38 = *(undefined8 *)param_2;
  uStack_30 = *(undefined8 *)(param_2 + 8);
  local_18 = 0;
  local_28 = *(undefined4 *)param_4;
  uStack_24 = *(undefined4 *)(param_4 + 4);
  uStack_20 = *(undefined4 *)(param_4 + 8);
  uStack_1c = *(undefined4 *)(param_4 + 0xc);
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_50 = 0x40;
  local_48[0] = param_3;
  local_68 = FUN_013d8540(0x40);
  local_5c = 0x80000040;
  local_58 = local_68;
  unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::ClosestFromPointWrapper<NearestFeaturePolicy>>
            (param_1,(Dynamic *)&local_68,(ClosestFromPointWrapper *)local_48);
  hkLocalArray<unsigned_long>::~hkLocalArray((hkLocalArray<unsigned_long> *)&local_68);
  return CONCAT44(uStack_24,local_28);
}

