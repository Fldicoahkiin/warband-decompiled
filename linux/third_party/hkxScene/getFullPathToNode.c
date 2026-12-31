// hkxScene::getFullPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&) const  Linux 0x1349760

/* hkxScene::getFullPathToNode(hkxNode const*, hkArray<hkxNode const*, hkContainerHeapAllocator>&)
   const */

void __thiscall hkxScene::getFullPathToNode(hkxScene *this,hkxNode *param_1,hkArray *param_2)

{
  hkxNode::getPathToNode(*(hkxNode **)(this + 0x28),param_1,param_2);
  return;
}

