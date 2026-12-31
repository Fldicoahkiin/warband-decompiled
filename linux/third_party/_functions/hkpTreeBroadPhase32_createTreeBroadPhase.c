// hkpTreeBroadPhase32_createTreeBroadPhase(hkpBroadPhase*)  Linux 0x1300680

/* hkpTreeBroadPhase32_createTreeBroadPhase(hkpBroadPhase*) */

hkpTreeBroadPhase32 * hkpTreeBroadPhase32_createTreeBroadPhase(hkpBroadPhase *param_1)

{
  hkpTreeBroadPhase32 *this;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpTreeBroadPhase32 *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1a0);
  hkpTreeBroadPhase32::hkpTreeBroadPhase32(this,param_1);
  return this;
}

