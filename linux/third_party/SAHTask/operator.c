// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask::operator=(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask const&)  Linux 0x13f17f0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask::TEMPNAMEPLACEHOLDERVALUE(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask
   const&) */

SAHTask * __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask::operator=
          (SAHTask *this,SAHTask *param_1)

{
  hkArrayBase<unsigned_long>::copyFromArray(this,&hkContainerHeapAllocator::s_alloc,param_1);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return this;
}

