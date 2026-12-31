// hkGeometryProcessing::SurfaceSampler::getSample(hkGeometryProcessing::Prng&, hkVector4f&) const  Linux 0x13af8f0

/* hkGeometryProcessing::SurfaceSampler::getSample(hkGeometryProcessing::Prng&, hkVector4f&) const
    */

undefined4 __thiscall
hkGeometryProcessing::SurfaceSampler::getSample
          (SurfaceSampler *this,Prng *param_1,hkVector4f *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  
  uVar3 = *(uint *)(param_1 + 4) << 5 ^ *(uint *)(param_1 + 4);
  uVar3 = uVar3 >> 7 ^ uVar3;
  uVar3 = uVar3 << 0x16 ^ uVar3;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc);
  *(uint *)(param_1 + 4) = uVar3;
  uVar5 = iVar1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar6 = uVar5 & 0x7fffffff;
  *(uint *)(param_1 + 0xc) = uVar6;
  *(uint *)(param_1 + 0x10) = uVar5 >> 0x1f;
  iVar1 = *(int *)param_1;
  *(int *)param_1 = iVar1 + 0x542023ab;
  iVar4 = searchElement(this,*(float *)(this + 0x10) * 2.3283064e-10 *
                             (float)(uVar3 + uVar6 + iVar1 + 0x542023ab));
  lVar2 = *(long *)this;
  uVar3 = *(uint *)(param_1 + 4) << 5 ^ *(uint *)(param_1 + 4);
  uVar3 = uVar3 >> 7 ^ uVar3;
  uVar3 = uVar3 << 0x16 ^ uVar3;
  uVar5 = uVar3 << 5 ^ uVar3;
  uVar7 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar6 = uVar7 & 0x7fffffff;
  *(uint *)(param_1 + 8) = uVar6;
  uVar5 = uVar5 >> 7 ^ uVar5;
  auVar8._0_4_ = (float)(uVar6 + 0x542023ab + *(int *)param_1 + uVar3) * 2.3283064e-10;
  uVar5 = uVar5 << 0x16 ^ uVar5;
  uVar3 = (*(int *)(param_1 + 0xc) + uVar6) - ((int)uVar7 >> 0x1f);
  uVar6 = uVar3 & 0x7fffffff;
  *(uint *)(param_1 + 4) = uVar5;
  *(uint *)(param_1 + 0xc) = uVar6;
  *(uint *)(param_1 + 0x10) = uVar3 >> 0x1f;
  iVar1 = *(int *)param_1 + -0x57bfb8aa;
  auVar8._4_4_ = auVar8._0_4_;
  auVar8._8_4_ = auVar8._0_4_;
  auVar8._12_4_ = auVar8._0_4_;
  *(int *)param_1 = iVar1;
  auVar9 = sqrtps(auVar8,auVar8);
  fVar10 = (float)(~-(uint)(auVar8._0_4_ <= 0.0) & auVar9._0_4_);
  fVar11 = (float)(uVar5 + iVar1 + uVar6) * 2.3283064e-10;
  *(ulong *)param_2 = CONCAT44(((float)0x3f800000 - fVar11) * fVar10,(float)0x3f800000 - fVar10);
  *(ulong *)(param_2 + 8) = (ulong)(uint)(fVar10 * fVar11);
  return *(undefined4 *)(lVar2 + 4 + (long)iVar4 * 8);
}

