// hkpStiffSpringChainData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1299af0

/* hkpStiffSpringChainData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpStiffSpringChainData::getRuntimeInfo(hkpStiffSpringChainData *this,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  if (param_2 != '\0') {
    iVar1 = *(int *)(this + 0x48);
    iVar2 = iVar1 * 8;
  }
  *param_3 = iVar2;
  param_3[1] = iVar1;
  return;
}

