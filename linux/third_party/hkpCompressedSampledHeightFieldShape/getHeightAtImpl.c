// hkpCompressedSampledHeightFieldShape::getHeightAtImpl(int, int) const  Linux 0x122d740

/* hkpCompressedSampledHeightFieldShape::getHeightAtImpl(int, int) const */

float __thiscall
hkpCompressedSampledHeightFieldShape::getHeightAtImpl
          (hkpCompressedSampledHeightFieldShape *this,int param_1,int param_2)

{
  return (float)*(ushort *)
                 (*(long *)(this + 0x90) + (long)(param_2 * *(int *)(this + 0x34) + param_1) * 2) *
         *(float *)(this + 0xa8) + *(float *)(this + 0xa4);
}

