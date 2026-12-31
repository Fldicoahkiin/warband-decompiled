// hkpWorldMemoryUtil::repeatCollideAndToiHandling(hkpWorld*)  Linux 0x12763b0

/* hkpWorldMemoryUtil::repeatCollideAndToiHandling(hkpWorld*) */

void __thiscall
hkpWorldMemoryUtil::repeatCollideAndToiHandling(hkpWorldMemoryUtil *this,hkpWorld *param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x10);
  uVar1 = *(uint *)(plVar2 + 6);
  if ((uVar1 & 0xfffffffd) == 0) {
    (**(code **)(*plVar2 + 0x38))();
    plVar2 = *(long **)(this + 0x10);
    uVar1 = *(uint *)(plVar2 + 6);
  }
  if ((uVar1 == 3) || (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x012763e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x40))();
    return;
  }
  return;
}

