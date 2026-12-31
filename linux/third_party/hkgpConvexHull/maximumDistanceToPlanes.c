// hkgpConvexHull::maximumDistanceToPlanes(hkVector4f const&, int*) const  Linux 0x13bca30

/* hkgpConvexHull::maximumDistanceToPlanes(hkVector4f const&, int*) const */

void __thiscall
hkgpConvexHull::maximumDistanceToPlanes(hkgpConvexHull *this,hkVector4f *param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  uint local_58;
  undefined1 local_48 [16];
  
  iVar3 = 0;
  local_48 = (undefined1  [16])0x0;
  fVar5 = (float)0xff7fffee;
  local_58 = 0xffffffff;
  while( true ) {
    iVar1 = getNumPlanes(this);
    if (iVar1 <= iVar3) break;
    pfVar2 = (float *)getPlane(this,iVar3);
    iVar3 = iVar3 + 1;
    fVar6 = pfVar2[3] + *(float *)(param_1 + 4) * pfVar2[1] +
            *(float *)(param_1 + 8) * pfVar2[2] + *(float *)param_1 * *pfVar2;
    uVar4 = -(uint)(fVar5 < fVar6);
    fVar5 = (float)(uVar4 & (uint)fVar6 | ~uVar4 & (uint)fVar5);
    local_58 = ~uVar4 & local_58 | local_48._0_4_ & uVar4;
    local_48._4_4_ = local_48._4_4_ + 1;
    local_48._0_4_ = local_48._0_4_ + 1;
    local_48._8_4_ = local_48._8_4_ + 1;
    local_48._12_4_ = local_48._12_4_ + 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_58;
  }
  return;
}

