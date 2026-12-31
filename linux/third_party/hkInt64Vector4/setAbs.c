// hkInt64Vector4::setAbs(hkInt64Vector4 const&)  Linux 0x11330a0

/* hkInt64Vector4::setAbs(hkInt64Vector4 const&) */

void __thiscall hkInt64Vector4::setAbs(hkInt64Vector4 *this,hkInt64Vector4 *param_1)

{
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  local_18 = *(int *)(param_1 + 4) >> 0x1f;
  iStack_14 = *(int *)(param_1 + 0xc) >> 0x1f;
  iStack_10 = *(int *)(param_1 + 0x14) >> 0x1f;
  iStack_c = *(int *)(param_1 + 0x1c) >> 0x1f;
  setFlipSign(this,param_1,(hkVector4fComparison *)&local_18);
  return;
}

