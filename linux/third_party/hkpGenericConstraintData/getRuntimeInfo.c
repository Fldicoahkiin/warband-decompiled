// hkpGenericConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1290030

/* hkpGenericConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpGenericConstraintData::getRuntimeInfo
          (hkpGenericConstraintData *this,undefined8 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48);
  param_3[1] = iVar1;
  *param_3 = iVar1 << 3;
  return;
}

