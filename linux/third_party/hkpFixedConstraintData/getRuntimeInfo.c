// hkpFixedConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1242b50

/* hkpFixedConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpFixedConstraintData::getRuntimeInfo
          (hkpFixedConstraintData *this,char param_2,undefined4 *param_3)

{
  if ((param_2 == '\0') && (*(float *)(this + 200) == 3.40282e+38)) {
    *param_3 = 0;
    param_3[1] = 0;
    return;
  }
  *param_3 = 0x30;
  param_3[1] = 6;
  return;
}

