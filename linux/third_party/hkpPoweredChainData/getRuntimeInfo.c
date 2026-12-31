// hkpPoweredChainData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1293e00

/* hkpPoweredChainData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpPoweredChainData::getRuntimeInfo(hkpPoweredChainData *this,undefined8 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48);
  param_3[1] = iVar1 * 6;
  *param_3 = (iVar1 + 3U & 0xfffffffc) + iVar1 * 0x40;
  return;
}

