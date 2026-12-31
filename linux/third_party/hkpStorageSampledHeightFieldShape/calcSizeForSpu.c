// hkpStorageSampledHeightFieldShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x121eb70

/* hkpStorageSampledHeightFieldShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int)
   const */

undefined8 __thiscall
hkpStorageSampledHeightFieldShape::calcSizeForSpu
          (hkpStorageSampledHeightFieldShape *this,CalcSizeForSpuInput *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if (0xaf < param_2) {
    uVar1 = 0xb0;
  }
  return uVar1;
}

