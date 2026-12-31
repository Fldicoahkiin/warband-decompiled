// hkQsTransformf::fastRenormalizeBatch(hkQsTransformf*, float*, unsigned int)  Linux 0x138cf20

/* hkQsTransformf::fastRenormalizeBatch(hkQsTransformf*, float*, unsigned int) */

void hkQsTransformf::fastRenormalizeBatch(hkQsTransformf *param_1,float *param_2,uint param_3)

{
  hkQsTransformf *phVar1;
  hkQsTransformf *phVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  hkQsTransformf *phVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 in_XMM1 [16];
  undefined1 auVar12 [16];
  
  if (param_3 != 0) {
    lVar7 = 0;
    phVar6 = param_1;
    do {
      fVar3 = param_2[lVar7];
      auVar12._4_4_ = fVar3;
      auVar12._0_4_ = fVar3;
      auVar12._8_4_ = fVar3;
      auVar12._12_4_ = fVar3;
      auVar12 = rcpps(in_XMM1,auVar12);
      lVar7 = lVar7 + 1;
      fVar8 = ((float)0x40000000 - fVar3 * auVar12._0_4_) * auVar12._0_4_;
      fVar9 = ((float)0x40000000 - fVar3 * auVar12._4_4_) * auVar12._4_4_;
      fVar10 = ((float)0x40000000 - fVar3 * auVar12._8_4_) * auVar12._8_4_;
      fVar11 = ((float)0x40000000 - fVar3 * auVar12._12_4_) * auVar12._12_4_;
      in_XMM1._0_4_ = *(float *)phVar6 * fVar8;
      in_XMM1._4_4_ = *(float *)(phVar6 + 4) * fVar9;
      in_XMM1._8_4_ = *(float *)(phVar6 + 8) * fVar10;
      in_XMM1._12_4_ = *(float *)(phVar6 + 0xc) * fVar11;
      *(undefined1 (*) [16])phVar6 = in_XMM1;
      phVar1 = param_1 + (long)(phVar6 + (0x20 - (long)param_1));
      fVar3 = *(float *)(phVar1 + 4);
      fVar4 = *(float *)(phVar1 + 8);
      fVar5 = *(float *)(phVar1 + 0xc);
      phVar2 = param_1 + (long)(phVar6 + (0x20 - (long)param_1));
      *(float *)phVar2 = fVar8 * *(float *)phVar1;
      *(float *)(phVar2 + 4) = fVar9 * fVar3;
      *(float *)(phVar2 + 8) = fVar10 * fVar4;
      *(float *)(phVar2 + 0xc) = fVar11 * fVar5;
      phVar6 = phVar6 + 0x30;
    } while ((uint)lVar7 < param_3);
  }
  fastRenormalizeQuaternionBatch(param_1,param_3);
  return;
}

