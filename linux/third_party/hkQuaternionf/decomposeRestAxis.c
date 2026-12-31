// hkQuaternionf::decomposeRestAxis(hkVector4f const&, hkQuaternionf&, hkSimdFloat32&) const  Linux 0x111ede0

/* hkQuaternionf::decomposeRestAxis(hkVector4f const&, hkQuaternionf&, hkSimdFloat32&) const */

void __thiscall
hkQuaternionf::decomposeRestAxis
          (hkQuaternionf *this,hkVector4f *param_1,hkQuaternionf *param_2,hkSimdFloat32 *param_3)

{
  undefined8 uVar1;
  uint extraout_XMM0_Db;
  uint extraout_XMM0_Dc;
  uint extraout_XMM0_Dd;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar11;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)param_2 = *(undefined8 *)this;
  *(undefined8 *)(param_2 + 8) = uVar1;
  removeAxisComponent(param_2,param_1);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar6 = *(float *)this;
  fVar9 = *(float *)(this + 4);
  fVar10 = *(float *)(this + 8);
  fVar11 = *(float *)(this + 0xc);
  local_38 = ((fVar4 * fVar9 - fVar10 * fVar3) + fVar5 * fVar6) - fVar11 * fVar2;
  fStack_34 = ((fVar2 * fVar10 - fVar6 * fVar4) + fVar5 * fVar9) - fVar11 * fVar3;
  fStack_30 = ((fVar3 * fVar6 - fVar9 * fVar2) + fVar5 * fVar10) - fVar11 * fVar4;
  auVar7._0_4_ = fVar10 * fVar4 + fVar6 * fVar2;
  auVar7._4_4_ = fVar11 * fVar5 + fVar9 * fVar3;
  auVar7._8_4_ = fVar6 * fVar2 + fVar10 * fVar4;
  auVar7._12_4_ = fVar9 * fVar3 + fVar11 * fVar5;
  fStack_2c = auVar7._8_4_ + auVar7._12_4_;
  fVar2 = fStack_30 * fStack_30 + local_38 * local_38;
  fVar3 = fStack_2c * fStack_2c + fStack_34 * fStack_34;
  fVar4 = local_38 * local_38 + fStack_30 * fStack_30;
  fVar5 = fStack_34 * fStack_34 + fStack_2c * fStack_2c;
  fVar6 = fVar3 + fVar2;
  fVar2 = fVar2 + fVar3;
  fVar3 = fVar5 + fVar4;
  fVar4 = fVar4 + fVar5;
  auVar8._4_4_ = fVar2;
  auVar8._0_4_ = fVar6;
  auVar8._8_4_ = fVar3;
  auVar8._12_4_ = fVar4;
  auVar8 = rsqrtps(auVar7,auVar8);
  fVar5 = auVar8._0_4_;
  fVar9 = auVar8._4_4_;
  fVar10 = auVar8._8_4_;
  fVar11 = auVar8._12_4_;
  local_38 = fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5) * local_38;
  fStack_34 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar2 * fVar9 * fVar9) * fStack_34;
  fStack_30 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar10 * fVar10) * fStack_30
  ;
  fStack_2c = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar11 * fVar11) * fStack_2c
  ;
  fVar2 = getAngleSr((hkQuaternionf *)&local_38);
  local_38 = *(float *)param_1 * local_38;
  fStack_34 = *(float *)(param_1 + 4) * fStack_34;
  fStack_30 = *(float *)(param_1 + 8) * fStack_30;
  *(uint *)param_3 =
       (uint)fVar2 ^ (uint)(fStack_2c * (fStack_30 + fStack_34 + local_38)) & 0x80000000;
  *(uint *)(param_3 + 4) =
       extraout_XMM0_Db ^ (uint)(fStack_2c * (fStack_30 + fStack_34 + local_38)) & 0x80000000;
  *(uint *)(param_3 + 8) =
       extraout_XMM0_Dc ^ (uint)(fStack_2c * (fStack_30 + fStack_34 + local_38)) & 0x80000000;
  *(uint *)(param_3 + 0xc) =
       extraout_XMM0_Dd ^ (uint)(fStack_2c * (fStack_30 + fStack_34 + local_38)) & 0x80000000;
  return;
}

