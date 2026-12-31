// hkpDeformableFixedConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x12422e0

/* hkpDeformableFixedConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const
    */

void __thiscall
hkpDeformableFixedConstraintData::getRuntimeInfo(undefined8 param_1,char param_2,uint *param_3)

{
  *param_3 = ~-(uint)(param_2 == '\0') & 0x30;
  param_3[1] = ~-(uint)(param_2 == '\0') & 6;
  return;
}

