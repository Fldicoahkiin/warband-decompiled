// hkpConstrainedSystemFilter::constraintAddedCallback(hkpConstraintInstance*)  Linux 0x1324ac0

/* hkpConstrainedSystemFilter::constraintAddedCallback(hkpConstraintInstance*) */

void __thiscall
hkpConstrainedSystemFilter::constraintAddedCallback
          (hkpConstrainedSystemFilter *this,hkpConstraintInstance *param_1)

{
  int iVar1;
  hkpAgentNnEntry *phVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
  if (iVar1 != 0xb) {
    phVar2 = (hkpAgentNnEntry *)
             hkAgentNnMachine_FindAgent
                       (*(long *)(param_1 + 0x28) + 0x20,*(long *)(param_1 + 0x30) + 0x20);
    if (phVar2 != (hkpAgentNnEntry *)0x0) {
      hkpWorldAgentUtil::removeAgentAndItsToiEvents(phVar2);
      return;
    }
  }
  return;
}

