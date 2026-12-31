// hkxScene::getFullPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&) const  Linux 0x1349760

/* hkxScene::getFullPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&)
   const */

undefined4 __thiscall hkxScene::getFullPathToNode(hkxScene *this,hkxNode *param_1,hkArray *param_2)

{
  undefined4 uVar1;
  
  uVar1 = hkxNode::getPathToNode(*(hkxNode **)(this + 0x28),param_1,param_2);
  return uVar1;
}

