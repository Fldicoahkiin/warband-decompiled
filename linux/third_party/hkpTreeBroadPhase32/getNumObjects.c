// hkpTreeBroadPhase32::getNumObjects() const  Linux 0x12ff450

/* hkpTreeBroadPhase32::getNumObjects() const */

ulong hkpTreeBroadPhase32::getNumObjects(void *result,hkpTreeBroadPhase32 *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)((long)result + 400);
  if (plVar1 == (long *)0x0) {
    return (ulong)(uint)(*(int *)((long)result + 0x44) + *(int *)((long)result + 0x6c) +
                         *(int *)((long)result + 0x94) + *(int *)((long)result + 0xbc) +
                        *(int *)((long)result + 0xe4));
  }
                    /* WARNING: Could not recover jumptable at 0x012ff466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,this,*(code **)(*plVar1 + 0x60));
  return uVar2;
}

