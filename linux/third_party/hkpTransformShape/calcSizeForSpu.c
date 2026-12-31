// hkpTransformShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x123b5f0

/* hkpTransformShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

int __thiscall
hkpTransformShape::calcSizeForSpu(hkpTransformShape *this,CalcSizeForSpuInput *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(this + 0x20) + 0x90))
                    (*(long **)(this + 0x20),param_1,param_2 + -0x80);
  if ((iVar1 < 0) || (param_2 + -0x80 < iVar1)) {
    iVar1 = -1;
  }
  else {
    if (*(hkpTransformShape **)(this + 0x20) == this + 0x80) {
      *(undefined4 *)(this + 0x28) = 0;
      return iVar1 + 0x80;
    }
    *(int *)(this + 0x28) = iVar1;
    iVar1 = 0x80;
  }
  return iVar1;
}

