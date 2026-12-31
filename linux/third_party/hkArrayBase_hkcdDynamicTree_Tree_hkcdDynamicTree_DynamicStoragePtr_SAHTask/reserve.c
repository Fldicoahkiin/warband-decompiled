// hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>::_reserve(hkMemoryAllocator&, int)  Linux 0x13f17b0

/* hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>::_reserve(hkMemoryAllocator&,
   int) */

undefined8 __thiscall
hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask>::_reserve
          (hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHTask> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (param_2 <= iVar1) {
      param_2 = iVar1;
    }
    uVar2 = hkArrayUtil::_reserve(param_1,this,param_2,0x20);
  }
  return uVar2;
}

