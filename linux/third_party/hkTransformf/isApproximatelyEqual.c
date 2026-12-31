// hkTransformf::isApproximatelyEqual(hkTransformf const&, float) const  Linux 0x11038d0

/* hkTransformf::isApproximatelyEqual(hkTransformf const&, float) const */

bool __thiscall
hkTransformf::isApproximatelyEqual(hkTransformf *this,hkTransformf *param_1,float param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_28 = param_2;
  fStack_24 = param_2;
  fStack_20 = param_2;
  fStack_1c = param_2;
  uVar2 = hkMatrix3f::isApproximatelyEqualSimd
                    ((hkMatrix3f *)this,(hkMatrix3f *)param_1,(hkSimdFloat32 *)&local_28);
  bVar4 = false;
  if ((char)uVar2 != '\0') {
    auVar1._4_4_ = -(uint)(ABS(*(float *)(this + 0x34) - *(float *)(param_1 + 0x34)) <= fStack_24);
    auVar1._0_4_ = -(uint)(ABS(*(float *)(this + 0x30) - *(float *)(param_1 + 0x30)) <= local_28);
    auVar1._8_4_ = -(uint)(ABS(*(float *)(this + 0x38) - *(float *)(param_1 + 0x38)) <= fStack_20);
    auVar1._12_4_ = -(uint)(ABS(*(float *)(this + 0x3c) - *(float *)(param_1 + 0x3c)) <= fStack_1c);
    uVar3 = movmskps(uVar2,auVar1);
    bVar4 = (uVar3 & 7) == 7;
  }
  return bVar4;
}

