// hkDataObject::~hkDataObject()  Linux 0x1354fc0

/* hkDataObject::~hkDataObject() */

void __thiscall hkDataObject::~hkDataObject(hkDataObject *this)

{
  int *piVar1;
  long *plVar2;
  
  plVar2 = *(long **)this;
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar2 + 1) = *(uint *)(plVar2 + 1) - 1 & 0xffff | *(uint *)(plVar2 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x01354fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}

