// ArrayArrayImplementation::~ArrayArrayImplementation()  Linux 0x1352e20

/* ArrayArrayImplementation::~ArrayArrayImplementation() */

void __thiscall ArrayArrayImplementation::~ArrayArrayImplementation(ArrayArrayImplementation *this)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__ArrayArrayImplementation_019d6690;
  if (0 < *(int *)(this + 0x18)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + lVar4);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(this + 0x18));
  }
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d6530;
  plVar2 = *(long **)(*(long *)(this + 0x20) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x10),*(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

