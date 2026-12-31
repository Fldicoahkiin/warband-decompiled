// hkpCompressedSampledHeightFieldShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x122cce0

/* hkpCompressedSampledHeightFieldShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int)
   const */

undefined8 __thiscall
hkpCompressedSampledHeightFieldShape::calcSizeForSpu
          (hkpCompressedSampledHeightFieldShape *this,CalcSizeForSpuInput *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if (0xaf < param_2) {
    uVar1 = 0xb0;
  }
  return uVar1;
}

