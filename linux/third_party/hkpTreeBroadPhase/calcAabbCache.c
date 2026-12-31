// hkpTreeBroadPhase::calcAabbCache(hkAabb const&, char*) const  Linux 0x12efde0

/* hkpTreeBroadPhase::calcAabbCache(hkAabb const&, char*) const */

void hkpTreeBroadPhase::calcAabbCache(hkAabb *param_1,char *param_2)

{
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012efdf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 400) + 0xe8))();
  return;
}

