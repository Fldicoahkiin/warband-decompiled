// ValidatedClassNameRegistry::validateClassRegistry(hkClass const&, hkStringMap<unsigned int, hkContainerHeapAllocator>&, hkResult (*)(hkDynamicClassNameRegistry&, hkClass const&, void*), void*)  Linux 0x11ab750

/* ValidatedClassNameRegistry::validateClassRegistry(hkClass const&, hkStringMap<unsigned int,
   hkContainerHeapAllocator>&, hkResult (*)(hkDynamicClassNameRegistry&, hkClass const&, void*),
   void*) */

hkResult * __thiscall
ValidatedClassNameRegistry::validateClassRegistry
          (ValidatedClassNameRegistry *this,hkClass *param_1,hkStringMap *param_2,
          _func_hkResult_hkDynamicClassNameRegistry_ptr_hkClass_ptr_void_ptr *param_3,void *param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  Dummy *pDVar4;
  hkResult *phVar5;
  long lVar6;
  hkClass *phVar7;
  hkClassMember *this_00;
  _func_hkResult_hkDynamicClassNameRegistry_ptr_hkClass_ptr_void_ptr *p_Var8;
  int iVar9;
  
  p_Var8 = param_3;
  uVar3 = hkClass::getName(param_1);
  pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_2,uVar3);
  cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_2,
                     pDVar4);
  if (cVar1 == '\0') {
    phVar5 = (*param_3)((hkResult *)this,(hkDynamicClassNameRegistry *)param_1,param_4,p_Var8);
    if ((int)phVar5 == 1) {
      return phVar5;
    }
    uVar3 = hkClass::getName(param_1);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_2,uVar3,1);
    lVar6 = hkClass::getParent(param_1);
    if (lVar6 != 0) {
      phVar7 = (hkClass *)hkClass::getParent(param_1);
      phVar5 = (hkResult *)validateClassRegistry(this,phVar7,param_2,param_3,param_4);
      if ((int)phVar5 == 1) {
        return phVar5;
      }
    }
    for (iVar9 = 0; iVar2 = hkClass::getNumDeclaredMembers(param_1), iVar9 < iVar2;
        iVar9 = iVar9 + 1) {
      this_00 = (hkClassMember *)hkClass::getDeclaredMember(param_1,iVar9);
      if (*(long *)(this_00 + 8) != 0) {
        phVar7 = (hkClass *)hkClassMember::getStructClass(this_00);
        phVar5 = (hkResult *)validateClassRegistry(this,phVar7,param_2,param_3,param_4);
        if ((int)phVar5 == 1) {
          return phVar5;
        }
      }
    }
  }
  return (hkResult *)0x0;
}

