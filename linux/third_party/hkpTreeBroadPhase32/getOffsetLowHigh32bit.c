// hkpTreeBroadPhase32::getOffsetLowHigh32bit(hkVector4f&, hkVector4f&) const  Linux 0x12ff230

/* hkpTreeBroadPhase32::getOffsetLowHigh32bit(hkVector4f&, hkVector4f&) const */

void __thiscall
hkpTreeBroadPhase32::getOffsetLowHigh32bit
          (hkpTreeBroadPhase32 *this,hkVector4f *param_1,hkVector4f *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(this + 400);
  if (plVar1 == (long *)0x0) {
    uVar2 = *(undefined8 *)(this + 0x168);
    *(undefined8 *)param_1 = *(undefined8 *)(this + 0x160);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x178);
    *(undefined8 *)param_2 = *(undefined8 *)(this + 0x170);
    *(undefined8 *)(param_2 + 8) = uVar2;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012ff252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xd0))(plVar1,param_2,param_2,param_2,*(code **)(*plVar1 + 0xd0));
  return;
}

