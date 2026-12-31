// hkpTreeBroadPhase::getNumObjects() const  Linux 0x12effa0

/* hkpTreeBroadPhase::getNumObjects() const */

ulong hkpTreeBroadPhase::getNumObjects(void *result,hkpTreeBroadPhase *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)((long)result + 400);
  if (plVar1 == (long *)0x0) {
    return (ulong)(uint)(*(int *)((long)result + 0x44) + *(int *)((long)result + 0x6c) +
                         *(int *)((long)result + 0x94) + *(int *)((long)result + 0xbc) +
                        *(int *)((long)result + 0xe4));
  }
                    /* WARNING: Could not recover jumptable at 0x012effb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,this,*(code **)(*plVar1 + 0x60));
  return uVar2;
}

