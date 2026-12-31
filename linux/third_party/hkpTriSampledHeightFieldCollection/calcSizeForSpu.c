// hkpTriSampledHeightFieldCollection::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x1221780

/* hkpTriSampledHeightFieldCollection::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int)
   const */

int __thiscall
hkpTriSampledHeightFieldCollection::calcSizeForSpu
          (hkpTriSampledHeightFieldCollection *this,CalcSizeForSpuInput *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x90))
                    (*(long **)(this + 0x28),param_1,param_2 + -0x60);
  if ((param_2 + -0x60 < iVar1) || (iVar1 < 0)) {
    iVar1 = -1;
  }
  else {
    if (*(hkpTriSampledHeightFieldCollection **)(this + 0x28) == this + 0x60) {
      *(undefined4 *)(this + 0x30) = 0;
      return iVar1 + 0x60;
    }
    *(int *)(this + 0x30) = iVar1;
    iVar1 = 0x60;
  }
  return iVar1;
}

