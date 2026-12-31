// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>&)  Linux 0x13f1680

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>
               (Tree *param_1,AabbOverlapsWithEarlyExitWrapper *param_2)

{
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = 0x40;
  local_38 = FUN_013d8540(0x40);
  local_2c = 0x80000040;
  local_28 = local_38;
  unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_long>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>
            (param_1,(Dynamic *)&local_38,param_2);
  hkLocalArray<unsigned_long>::~hkLocalArray((hkLocalArray<unsigned_long> *)&local_38);
  return;
}

