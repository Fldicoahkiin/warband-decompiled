// hkArray<hkDataObjectImpl*, hkContainerTempAllocator>::pushBack(hkDataObjectImpl* const&)  Linux 0x1355a80

/* hkArray<hkDataObjectImpl*, hkContainerTempAllocator>::pushBack(hkDataObjectImpl* const&) */

void __thiscall
hkArray<hkDataObjectImpl*,hkContainerTempAllocator>::pushBack
          (hkArray<hkDataObjectImpl*,hkContainerTempAllocator> *this,hkDataObjectImpl **param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,8);
    uVar1 = *(uint *)(this + 8);
  }
  *(hkDataObjectImpl **)(*(long *)this + (long)(int)uVar1 * 8) = *param_1;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

