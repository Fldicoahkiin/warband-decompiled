// hkQsTransformf::fastRenormalizeBatch(hkQsTransformf*, float, unsigned int)  Linux 0x138cf90

/* hkQsTransformf::fastRenormalizeBatch(hkQsTransformf*, float, unsigned int) */

void hkQsTransformf::fastRenormalizeBatch(hkQsTransformf *param_1,float param_2,uint param_3)

{
  hkQsTransformf *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  hkQsTransformf *phVar5;
  hkQsTransformf *phVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_XMM2 [16];
  undefined1 auVar11 [16];
  
  auVar11._4_4_ = param_2;
  auVar11._0_4_ = param_2;
  auVar11._8_4_ = param_2;
  auVar11._12_4_ = param_2;
  auVar11 = rcpps(in_XMM2,auVar11);
  fVar7 = ((float)0x40000000 - param_2 * auVar11._0_4_) * auVar11._0_4_;
  fVar8 = ((float)0x40000000 - param_2 * auVar11._4_4_) * auVar11._4_4_;
  fVar9 = ((float)0x40000000 - param_2 * auVar11._8_4_) * auVar11._8_4_;
  fVar10 = ((float)0x40000000 - param_2 * auVar11._12_4_) * auVar11._12_4_;
  if (param_3 != 0) {
    phVar5 = param_1;
    do {
      *(float *)phVar5 = *(float *)phVar5 * fVar7;
      *(float *)(phVar5 + 4) = *(float *)(phVar5 + 4) * fVar8;
      *(float *)(phVar5 + 8) = *(float *)(phVar5 + 8) * fVar9;
      *(float *)(phVar5 + 0xc) = *(float *)(phVar5 + 0xc) * fVar10;
      phVar6 = phVar5 + 0x30;
      phVar1 = param_1 + (long)(phVar5 + (0x20 - (long)param_1));
      fVar2 = *(float *)(phVar1 + 4);
      fVar3 = *(float *)(phVar1 + 8);
      fVar4 = *(float *)(phVar1 + 0xc);
      phVar5 = param_1 + (long)(phVar5 + (0x20 - (long)param_1));
      *(float *)phVar5 = *(float *)phVar1 * fVar7;
      *(float *)(phVar5 + 4) = fVar2 * fVar8;
      *(float *)(phVar5 + 8) = fVar3 * fVar9;
      *(float *)(phVar5 + 0xc) = fVar4 * fVar10;
      phVar5 = phVar6;
    } while (phVar6 != param_1 + (ulong)(param_3 - 1) * 0x30 + 0x30);
  }
  fastRenormalizeQuaternionBatch(param_1,param_3);
  return;
}

