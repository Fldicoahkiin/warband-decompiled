// FUN_012f1060  Linux 0x12f1060

hkpTreeBroadPhase * FUN_012f1060(hkpBroadPhase *param_1)

{
  hkpTreeBroadPhase *this;
  undefined8 *in_FS_OFFSET;
  
  hkOptionalComponent_hkpTreeBroadPhase[0x28] = 1;
  this = (hkpTreeBroadPhase *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1a0);
  hkpTreeBroadPhase::hkpTreeBroadPhase(this,param_1);
  return this;
}

