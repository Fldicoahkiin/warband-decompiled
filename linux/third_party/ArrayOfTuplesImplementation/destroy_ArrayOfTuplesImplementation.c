// ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation()  Linux 0x13529b0

/* ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation() */

void __thiscall
ArrayOfTuplesImplementation::~ArrayOfTuplesImplementation(ArrayOfTuplesImplementation *this)

{
  int *piVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__ArrayOfTuplesImplementation_019d6950;
  plVar2 = *(long **)(this + 0x18);
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  plVar2 = *(long **)(this + 0x28);
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

