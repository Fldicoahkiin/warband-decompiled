// hkpTreeBroadPhase::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const  Linux 0x12efe10

/* hkpTreeBroadPhase::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const */

void hkpTreeBroadPhase::calcAabbCache(hkArrayBase *param_1,char *param_2)

{
  if (*(long **)(param_1 + 400) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012efe26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 400) + 0xf0))();
  return;
}

