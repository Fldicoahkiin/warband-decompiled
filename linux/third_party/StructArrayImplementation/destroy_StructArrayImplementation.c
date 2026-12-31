// StructArrayImplementation::~StructArrayImplementation()  Linux 0x1352810

/* StructArrayImplementation::~StructArrayImplementation() */

void __thiscall
StructArrayImplementation::~StructArrayImplementation(StructArrayImplementation *this)

{
  int *piVar1;
  long *plVar2;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__StructArrayImplementation_019d7770;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + 8 + lVar4);
      piVar1 = (int *)((long)plVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar2 + 8))();
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x10;
    } while (iVar3 < *(int *)(this + 0x18));
  }
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (*(long *)(*(long *)(this + 0x38) + 0x10) + 0xa8),*(ulong *)(this + 0x20),0);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,(ulong)this)
  ;
  plVar2 = *(long **)(*(long *)(this + 0x38) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x10),*(int *)(this + 0x1c) << 4);
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

