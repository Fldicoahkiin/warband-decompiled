// hkpBallAndSocketConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x12416a0

/* hkpBallAndSocketConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpBallAndSocketConstraintData::getRuntimeInfo
          (hkpBallAndSocketConstraintData *this,char param_2,undefined4 *param_3)

{
  if ((param_2 == '\0') && (*(float *)(this + 0x68) == 3.40282e+38)) {
    *param_3 = 0;
    param_3[1] = 0;
    return;
  }
  *param_3 = 0x18;
  param_3[1] = 3;
  return;
}

