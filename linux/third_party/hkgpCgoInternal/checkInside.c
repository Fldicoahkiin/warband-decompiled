// hkgpCgoInternal::checkInside(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f const&) const  Linux 0x13f87d0

/* hkgpCgoInternal::checkInside(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkVector4f
   const&) const */

undefined8 hkgpCgoInternal::checkInside(hkArray *param_1,hkVector4f *param_2)

{
  float fVar1;
  int iVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 in_ECX;
  int iVar8;
  int iVar9;
  float *in_RDX;
  
  iVar2 = *(int *)(param_2 + 8);
  fVar1 = *(float *)(param_1 + 0x44);
  fVar4 = *in_RDX;
  fVar5 = in_RDX[1];
  fVar6 = in_RDX[2];
  if (iVar2 + -3 < 1) {
    iVar9 = 0;
  }
  else {
    pfVar7 = *(float **)param_2;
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
      iVar8 = movmskps(in_ECX,auVar3);
      if (iVar8 != 0) {
        return 0;
      }
      iVar9 = iVar9 + 4;
      pfVar7 = pfVar7 + 0x10;
      in_ECX = 0;
    } while (iVar9 < iVar2 + -3);
  }
  if (iVar9 < iVar2) {
    pfVar7 = (float *)((long)iVar9 * 0x10 + *(long *)param_2);
    do {
      if (pfVar7[3] * (float)0x3f800000 + pfVar7[1] * fVar5 + pfVar7[2] * fVar6 + *pfVar7 * fVar4 <
          fVar1) {
        return 0;
      }
      pfVar7 = pfVar7 + 4;
    } while (pfVar7 != (float *)(*(long *)param_2 + 0x10 +
                                ((long)iVar9 + (ulong)(uint)((iVar2 + -1) - iVar9)) * 0x10));
  }
  return 1;
}

