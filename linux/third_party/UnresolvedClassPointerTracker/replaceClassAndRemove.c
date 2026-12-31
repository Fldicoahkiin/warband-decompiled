// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::replaceClassAndRemove(hkClass const*, hkClass const*)  Linux 0x11c9a80

/* hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::replaceClassAndRemove(hkClass
   const*, hkClass const*) */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::
replaceClassAndRemove(UnresolvedClassPointerTracker *this,hkClass *param_1,hkClass *param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  Dummy *pDVar4;
  long lVar5;
  
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10);
  iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,(ulong)param_1,0xffffffffffffffff);
  if (iVar3 != -1) {
    lVar5 = *(long *)this;
    do {
      **(undefined8 **)(lVar5 + (long)iVar3 * 0x10) = param_2;
      lVar5 = *(long *)this;
      iVar3 = *(int *)(lVar5 + 8 + (long)iVar3 * 0x10);
    } while (iVar3 != -1);
  }
  pDVar4 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              (this_00,(ulong)param_1);
  uVar2 = *(undefined8 *)((long)(int)pDVar4 * 0x10 + *(long *)(this + 0x10) + 8);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,pDVar4);
  iVar3 = (int)uVar2;
  if (iVar3 != -1) {
    iVar1 = iVar3;
    do {
      lVar5 = *(long *)this + (long)iVar1 * 0x10;
      iVar1 = *(int *)(lVar5 + 8);
    } while (iVar1 != -1);
    *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(this + 0x20);
    *(int *)(this + 0x20) = iVar3;
  }
  return;
}

