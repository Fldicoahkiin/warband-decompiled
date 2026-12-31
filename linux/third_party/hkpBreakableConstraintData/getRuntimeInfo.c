// hkpBreakableConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1281140

/* hkpBreakableConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpBreakableConstraintData::getRuntimeInfo
          (hkpBreakableConstraintData *this,undefined8 param_2,int *param_3)

{
  param_3[1] = (uint)*(ushort *)(this + 0x42);
  *param_3 = *(ushort *)(this + 0x40) + 0x34;
  return;
}

