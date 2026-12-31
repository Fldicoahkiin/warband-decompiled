// hkpTreeBroadPhase::getAabbCacheSize() const  Linux 0x12efdb0

/* hkpTreeBroadPhase::getAabbCacheSize() const */

undefined8 __thiscall hkpTreeBroadPhase::getAabbCacheSize(hkpTreeBroadPhase *this)

{
  undefined8 uVar1;
  
  if (*(long **)(this + 400) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x012efdc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(this + 400) + 0xe0))();
  return uVar1;
}

