// hkpConvexTransformShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x122f0e0

/* hkpConvexTransformShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

int __thiscall
hkpConvexTransformShape::calcSizeForSpu
          (hkpConvexTransformShape *this,CalcSizeForSpuInput *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x90))
                    (*(long **)(this + 0x28),param_1,param_2 + -0x80);
  if ((iVar1 < 0) || (param_2 + -0x80 < iVar1)) {
    iVar1 = -1;
  }
  else {
    if (*(hkpConvexTransformShape **)(this + 0x28) == this + 0x80) {
      *(undefined4 *)(this + 0x30) = 0;
      return iVar1 + 0x80;
    }
    *(int *)(this + 0x30) = iVar1;
    iVar1 = 0x80;
  }
  return iVar1;
}

