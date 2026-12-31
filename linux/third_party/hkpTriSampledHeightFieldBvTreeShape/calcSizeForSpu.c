// hkpTriSampledHeightFieldBvTreeShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x1220a10

/* hkpTriSampledHeightFieldBvTreeShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int)
   const */

undefined8
hkpTriSampledHeightFieldBvTreeShape::calcSizeForSpu(CalcSizeForSpuInput *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x90))
                    (*(long **)(param_1 + 0x28),param_2,0x100);
  if (uVar1 < 0x101) {
    *(uint *)(param_1 + 0x30) = uVar1;
    return 0x48;
  }
  return 0xffffffff;
}

