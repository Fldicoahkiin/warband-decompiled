// hkpTreeBroadPhase32::getNumObjects() const  Linux 0x12ff450

/* hkpTreeBroadPhase32::getNumObjects() const */

ulong hkpTreeBroadPhase32::getNumObjects(void)

{
  long *plVar1;
  ulong uVar2;
  undefined8 in_RSI;
  long in_RDI;
  
  plVar1 = *(long **)(in_RDI + 400);
  if (plVar1 == (long *)0x0) {
    return (ulong)(uint)(*(int *)(in_RDI + 0x44) + *(int *)(in_RDI + 0x6c) + *(int *)(in_RDI + 0x94)
                         + *(int *)(in_RDI + 0xbc) + *(int *)(in_RDI + 0xe4));
  }
                    /* WARNING: Could not recover jumptable at 0x012ff466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,in_RSI,*(code **)(*plVar1 + 0x60));
  return uVar2;
}

