// hkClassPointerVtable::TypeInfoRegistry::finishLoadedObject(void*, char const*) const  Linux 0x134b410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkClassPointerVtable::TypeInfoRegistry::finishLoadedObject(void*, char const*) const */

undefined8 * __thiscall
hkClassPointerVtable::TypeInfoRegistry::finishLoadedObject
          (TypeInfoRegistry *this,void *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  hkClass *this_00;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  
  iVar2 = hkString::strCmp(param_2,"hkClass");
  if ((((iVar2 == 0) || (iVar2 = hkString::strCmp(param_2,"hkClassMember"), iVar2 == 0)) ||
      (iVar2 = hkString::strCmp(param_2,"hkClassEnum"), iVar2 == 0)) ||
     (iVar2 = hkString::strCmp(param_2,"hkClassEnumItem"), iVar2 == 0)) {
    if ((DAT_0488e960 == '\0') && (iVar2 = __cxa_guard_acquire(&DAT_0488e960), iVar2 != 0)) {
      _DAT_0488e988 = 0;
      _DAT_0488e980 = "dummyTypeInfo";
      _DAT_0488e990 = 0;
      _DAT_0488e998 = 0;
      _DAT_0488e9a0 = 0;
      _DAT_0488e9a8 = 0;
      __cxa_guard_release(&DAT_0488e960);
    }
    return (undefined8 *)&DAT_0488e980;
  }
  this_00 = (hkClass *)
            (**(code **)(**(long **)(this + 0x30) + 0x30))(*(long **)(this + 0x30),param_2);
  cVar1 = hkClass::hasVtable(this_00);
  if (cVar1 != '\0') {
    *(hkClass **)param_1 = this_00;
  }
  puVar3 = (undefined8 *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                     ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                      (this + 0x38),(ulong)param_2,0);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    *puVar3 = param_2;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x38),
               (ulong)param_2,(ulong)puVar3);
    return puVar3;
  }
  return puVar3;
}

