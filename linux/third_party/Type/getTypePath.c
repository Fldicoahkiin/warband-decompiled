// hkTypeManager::Type::getTypePath(hkTypeManager::Type*, hkArray<hkTypeManager::Type*, hkContainerHeapAllocator>&)  Linux 0x13697e0

/* hkTypeManager::Type::getTypePath(hkTypeManager::Type*, hkArray<hkTypeManager::Type*,
   hkContainerHeapAllocator>&) */

void hkTypeManager::Type::getTypePath(Type *param_1,hkArray *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  for (; param_1 != (Type *)0x0; param_1 = *(Type **)(param_1 + 8)) {
    if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
      uVar1 = *(uint *)(param_2 + 8);
    }
    *(Type **)(*(long *)param_2 + (long)(int)uVar1 * 8) = param_1;
    uVar1 = *(int *)(param_2 + 8) + 1;
    *(uint *)(param_2 + 8) = uVar1;
  }
  return;
}

