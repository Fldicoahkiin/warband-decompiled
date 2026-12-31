// hkpTreeBroadPhase32::calcAabbCache(hkAabb const&, char*) const  Linux 0x12ff2a0

/* hkpTreeBroadPhase32::calcAabbCache(hkAabb const&, char*) const */

void hkpTreeBroadPhase32::calcAabbCache(hkAabb *param_1,char *param_2)

{
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012ff2b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 400) + 0xe8))();
  return;
}

