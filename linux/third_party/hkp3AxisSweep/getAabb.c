// hkp3AxisSweep::getAabb(hkpBroadPhaseHandle const*, hkAabb&) const  Linux 0x11e5d10

/* hkp3AxisSweep::getAabb(hkpBroadPhaseHandle const*, hkAabb&) const */

void __thiscall
hkp3AxisSweep::getAabb(hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkAabb *param_2)

{
  getAabbFromNode(this,(hkpBpNode *)(*(long *)(this + 0xb0) + (long)*(int *)param_1 * 0x18),param_2)
  ;
  return;
}

