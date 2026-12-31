// hkTypeManager::copyType(hkTypeManager::Type*)  Linux 0x136a6f0

/* hkTypeManager::copyType(hkTypeManager::Type*) */

Type * __thiscall hkTypeManager::copyType(hkTypeManager *this,Type *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  undefined1 *local_b8;
  int local_b0;
  int local_ac;
  undefined1 local_a8 [136];
  
  cVar3 = isOwned(this,param_1);
  if (cVar3 == '\0') {
    local_b8 = local_a8;
    local_b0 = 0;
    local_ac = -0x7ffffff0;
    Type::getTypePath(param_1,(hkArray *)&local_b8);
    iVar2 = *(int *)*(Type **)(local_b8 + (long)local_b0 * 8 + -8);
    if (iVar2 == 6) {
      pcVar5 = (char *)Type::getTypeName(*(Type **)(local_b8 + (long)local_b0 * 8 + -8));
      param_1 = (Type *)addClass(this,pcVar5);
    }
    else {
      param_1 = *(Type **)(this + (long)iVar2 * 8 + 0x18);
    }
    if ((param_1 != (Type *)0x0) && (uVar4 = local_b0 - 2, -1 < (int)uVar4)) {
      lVar6 = (long)(int)uVar4 * 8;
      do {
        puVar1 = (undefined8 *)(local_b8 + lVar6);
        lVar6 = lVar6 + -8;
        param_1 = (Type *)replaceParent(this,(Type *)*puVar1,param_1);
      } while (lVar6 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
    }
    local_b0 = 0;
    if (-1 < local_ac) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 3);
    }
  }
  return param_1;
}

