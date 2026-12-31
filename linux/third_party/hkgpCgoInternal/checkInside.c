// hkgpCgoInternal::checkInside(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f const&) const  Linux 0x13f87d0

/* hkgpCgoInternal::checkInside(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f
   const&) const */

undefined8
hkgpCgoInternal::checkInside
          (void *result,hkgpCgoInternal *this,hkArray *param_3,hkVector4f *param_4)

{
  float fVar1;
  int iVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = *(int *)(this + 8);
  fVar1 = *(float *)((long)result + 0x44);
  fVar4 = *(float *)param_3;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  if (iVar2 + -3 < 1) {
    iVar9 = 0;
  }
  else {
    pfVar7 = *(float **)this;
    iVar9 = 0;
    do {
      auVar3._4_4_ = -(uint)(pfVar7[4] * fVar4 + pfVar7[5] * fVar5 +
                             pfVar7[6] * fVar6 + pfVar7[7] * (float)0x3f800000 < fVar1);
      auVar3._0_4_ = -(uint)(*pfVar7 * fVar4 + pfVar7[1] * fVar5 +
                             pfVar7[2] * fVar6 + pfVar7[3] * (float)0x3f800000 < fVar1);
      auVar3._8_4_ = -(uint)(pfVar7[8] * fVar4 + pfVar7[9] * fVar5 +
                             pfVar7[10] * fVar6 + pfVar7[0xb] * (float)0x3f800000 < fVar1);
      auVar3._12_4_ =
           -(uint)(pfVar7[0xc] * fVar4 + pfVar7[0xd] * fVar5 +
                   pfVar7[0xe] * fVar6 + pfVar7[0xf] * (float)0x3f800000 < fVar1);
      iVar8 = movmskps((int)param_4,auVar3);
      if (iVar8 != 0) {
        return 0;
      }
      iVar9 = iVar9 + 4;
      pfVar7 = pfVar7 + 0x10;
      param_4 = (hkVector4f *)0x0;
    } while (iVar9 < iVar2 + -3);
  }
  if (iVar9 < iVar2) {
    pfVar7 = (float *)((long)iVar9 * 0x10 + *(long *)this);
    do {
      if (pfVar7[3] * (float)0x3f800000 + pfVar7[1] * fVar5 + pfVar7[2] * fVar6 + *pfVar7 * fVar4 <
          fVar1) {
        return 0;
      }
      pfVar7 = pfVar7 + 4;
    } while (pfVar7 != (float *)(*(long *)this + 0x10 +
                                ((long)iVar9 + (ulong)(uint)((iVar2 + -1) - iVar9)) * 0x10));
  }
  return 1;
}

