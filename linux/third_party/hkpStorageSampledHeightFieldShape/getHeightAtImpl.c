// hkpStorageSampledHeightFieldShape::getHeightAtImpl(int, int) const  Linux 0x121f4c0

/* hkpStorageSampledHeightFieldShape::getHeightAtImpl(int, int) const */

undefined4 __thiscall
hkpStorageSampledHeightFieldShape::getHeightAtImpl
          (hkpStorageSampledHeightFieldShape *this,int param_1,int param_2)

{
  return *(undefined4 *)
          (*(long *)(this + 0x90) + (long)(param_2 * *(int *)(this + 0x34) + param_1) * 4);
}

