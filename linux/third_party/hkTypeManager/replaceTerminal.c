// hkTypeManager::replaceTerminal(hkTypeManager::Type*, hkTypeManager::Type*)  Linux 0x136a490

/* hkTypeManager::replaceTerminal(hkTypeManager::Type*, hkTypeManager::Type*) */

Type * __thiscall hkTypeManager::replaceTerminal(hkTypeManager *this,Type *param_1,Type *param_2)

{
  uint uVar1;
  Type *pTVar2;
  long lVar3;
  undefined1 *local_a8;
  uint local_a0;
  uint local_9c;
  undefined1 local_98 [128];
  
  local_a8 = local_98;
  local_a0 = 0;
  local_9c = 0x80000010;
  pTVar2 = param_1;
  while( true ) {
    if ((local_9c & 0x3fffffff) == local_a0) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,8)
      ;
    }
    *(Type **)(local_a8 + (long)(int)local_a0 * 8) = pTVar2;
    uVar1 = local_a0 + 1;
    pTVar2 = *(Type **)(pTVar2 + 8);
    if (pTVar2 == (Type *)0x0) break;
    local_a0 = uVar1;
  }
  if (*(Type **)(local_a8 + (long)(int)uVar1 * 8 + -8) != param_2) {
    if (-1 < (int)local_a0) {
      lVar3 = (long)(int)local_a0 * 8;
      local_a0 = uVar1;
      while( true ) {
        param_2 = (Type *)replaceParent(this,*(Type **)(local_a8 + lVar3),param_2);
        if (lVar3 == 0) break;
        lVar3 = lVar3 + -8;
      }
    }
    param_1 = param_2;
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 3);
  }
  return param_1;
}

