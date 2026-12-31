// hkTypeManager::_addType(hkTypeManager::Type const&)  Linux 0x1369940

/* hkTypeManager::_addType(hkTypeManager::Type const&) */

Type * __thiscall hkTypeManager::_addType(hkTypeManager *this,Type *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  Type *pTVar5;
  int iVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar2 = Type::calcHash(param_1);
  uVar8 = (ulong)uVar2;
  uVar4 = hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
          ::findKey((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                     *)(this + 0x80),uVar8);
  iVar6 = *(int *)(this + 0x8c);
LAB_01369980:
  uVar9 = uVar4 & 0xffffffff;
  if ((int)uVar4 <= iVar6) {
    do {
      pTVar5 = *(Type **)((long)(int)uVar4 * 0x10 + *(long *)(this + 0x80) + 8);
      cVar1 = Type::_equals(param_1,pTVar5);
      if (cVar1 != '\0') {
        return pTVar5;
      }
      iVar6 = *(int *)(this + 0x8c);
      iVar3 = (int)uVar9 + 1;
      puVar7 = *(ulong **)(this + 0x80);
      if (iVar6 < 0) {
        puVar7 = puVar7 + (long)iVar3 * 2;
        uVar4 = (long)iVar3;
        while( true ) {
          if (iVar6 < iVar3) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          uVar9 = *puVar7;
          if (uVar9 == 0xffffffffffffffff) break;
          puVar7 = puVar7 + 2;
          if (uVar9 == uVar8) goto LAB_01369980;
          iVar3 = iVar3 + 1;
          uVar4 = uVar4 + 1;
        }
      }
      else {
        while( true ) {
          if (iVar6 < iVar3) {
            uVar4 = 0;
            iVar3 = 0;
            uVar9 = *puVar7;
          }
          else {
            uVar4 = (ulong)iVar3;
            uVar9 = puVar7[uVar4 * 2];
          }
          if (uVar9 == 0xffffffffffffffff) break;
          if (uVar9 == uVar8) goto LAB_01369980;
          iVar3 = iVar3 + 1;
        }
      }
      uVar2 = iVar6 + 1;
      uVar4 = (ulong)(int)uVar2;
      uVar9 = (ulong)uVar2;
    } while ((int)uVar2 <= iVar6);
  }
  pTVar5 = *(Type **)(this + 0x90);
  if (pTVar5 == (Type *)0x0) {
    pTVar5 = *(Type **)(this + 0xd0);
    if (pTVar5 < *(Type **)(this + 0xd8)) {
      *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
      *(Type **)(this + 0xd0) = pTVar5 + *(long *)(this + 0x98);
    }
    else {
      pTVar5 = (Type *)hkFreeList::addSpace((hkFreeList *)(this + 0x90));
    }
  }
  else {
    *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
    *(undefined8 *)(this + 0x90) = *(undefined8 *)pTVar5;
  }
  *(undefined8 *)pTVar5 = *(undefined8 *)param_1;
  *(undefined8 *)(pTVar5 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pTVar5 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
  ::insert((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
            *)(this + 0x80),uVar8,(ulong)pTVar5);
  return pTVar5;
}

