// hkpTreeBroadPhase32::getAabbCacheSize() const  Linux 0x12ff270

/* hkpTreeBroadPhase32::getAabbCacheSize() const */

undefined8 __thiscall hkpTreeBroadPhase32::getAabbCacheSize(hkpTreeBroadPhase32 *this)

{
  undefined8 uVar1;
  
  if (*(long **)(this + 400) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x012ff286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(this + 400) + 0xe0))();
  return uVar1;
}

