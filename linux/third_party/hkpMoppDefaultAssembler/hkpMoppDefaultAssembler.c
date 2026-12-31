// hkpMoppDefaultAssembler::hkpMoppDefaultAssembler(hkpMoppAssembler::hkpMoppAssemblerParams const&, hkpMoppCodeGenerator*, hkpMoppMediator*)  Linux 0x12c8cc0

/* hkpMoppDefaultAssembler::hkpMoppDefaultAssembler(hkpMoppAssembler::hkpMoppAssemblerParams const&,
   hkpMoppCodeGenerator*, hkpMoppMediator*) */

void __thiscall
hkpMoppDefaultAssembler::hkpMoppDefaultAssembler
          (hkpMoppDefaultAssembler *this,hkpMoppAssemblerParams *param_1,
          hkpMoppCodeGenerator *param_2,hkpMoppMediator *param_3)

{
  long lVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  undefined1 auVar27 [16];
  float fVar29;
  undefined1 in_XMM7 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  int local_2c [3];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  local_2c[0] = 0x1a0;
  *(undefined ***)this = &PTR__hkpMoppDefaultAssembler_019ce450;
  puVar18 = (undefined8 *)
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
  *(undefined8 **)(this + 0x60) = puVar18;
  *(undefined4 *)(this + 0x68) = 0xd;
  *(undefined8 *)(this + 0x80) = 0x3e4ccccd3e4ccccd;
  *(undefined8 *)(this + 0x88) = 0x3d4ccccd;
  *(undefined4 *)(this + 0x70) = 0x3f000000;
  iVar19 = local_2c[0];
  if (local_2c[0] < 0) {
    iVar19 = local_2c[0] + 0x1f;
  }
  *(undefined4 *)(this + 0x74) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  this[0x94] = (hkpMoppDefaultAssembler)0x1;
  *(undefined4 *)(this + 0x90) = 5;
  iVar20 = -0x80000000;
  if (iVar19 >> 5 != 0) {
    iVar20 = iVar19 >> 5;
  }
  *(int *)(this + 0x6c) = iVar20;
  *puVar18 = 0x3f800000;
  puVar18[1] = 0;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x20) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0x3f800000;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x10) = 0;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x30) = 0;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x50) = 0;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x60) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x68) = 0x3f800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x80) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x88) = 0x3f800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0xa0) = 0x3f8000003f800000;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x70) = 0x3e4ccccd;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x90) = 0x3e4ccccd;
  *(undefined4 *)(*(long *)(this + 0x60) + 0xb0) = 0x3e4ccccd;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0xc0) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 200) = 0xbf800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0xe0) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0xe8) = 0xbf800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x100) = 0xbf8000003f800000;
  *(undefined8 *)(lVar1 + 0x108) = 0;
  *(undefined4 *)(*(long *)(this + 0x60) + 0xd0) = 0x3e800000;
  *(undefined4 *)(*(long *)(this + 0x60) + 0xf0) = 0x3e800000;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x110) = 0x3e800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x120) = 0x3f8000003f800000;
  *(undefined8 *)(lVar1 + 0x128) = 0x3f800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x140) = 0x3f8000003f800000;
  *(undefined8 *)(lVar1 + 0x148) = 0xbf800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x160) = 0xbf8000003f800000;
  *(undefined8 *)(lVar1 + 0x168) = 0x3f800000;
  lVar1 = *(long *)(this + 0x60);
  *(undefined8 *)(lVar1 + 0x180) = 0xbf8000003f800000;
  *(undefined8 *)(lVar1 + 0x188) = 0xbf800000;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x130) = 0x3e99999a;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x150) = 0x3ea3d70a;
  *(undefined4 *)(*(long *)(this + 0x60) + 0x170) = 0x3ea3d70a;
  *(undefined4 *)(*(long *)(this + 0x60) + 400) = 0x3eae147b;
  pfVar2 = *(float **)(this + 0x60);
  fVar15 = *pfVar2;
  fVar16 = pfVar2[1];
  fVar17 = pfVar2[2];
  fVar21 = fVar15 * fVar15;
  fVar22 = fVar16 * fVar16;
  fVar23 = fVar17 * fVar17;
  fVar24 = fVar23 + fVar22 + fVar21;
  fVar25 = fVar23 + fVar22 + fVar21;
  fVar26 = fVar23 + fVar22 + fVar21;
  fVar23 = fVar23 + fVar22 + fVar21;
  auVar14._4_4_ = fVar25;
  auVar14._0_4_ = fVar24;
  auVar14._8_4_ = fVar26;
  auVar14._12_4_ = fVar23;
  auVar30 = rsqrtps(in_XMM7,auVar14);
  fVar21 = auVar30._0_4_;
  fVar22 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar31._0_4_ = (float)0x40400000 - fVar24 * fVar21 * fVar21;
  auVar31._4_4_ = (float)0x40400000 - fVar25 * fVar22 * fVar22;
  auVar31._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar31._12_4_ = (float)0x40400000 - fVar23 * fVar29 * fVar29;
  *pfVar2 = (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar31._0_4_)) *
            fVar15;
  pfVar2[1] = (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar22 * (float)0x3f000000 * auVar31._4_4_))
              * fVar16;
  pfVar2[2] = (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar31._8_4_))
              * fVar17;
  pfVar2[3] = (float)(~-(uint)(fVar23 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar31._12_4_))
              * pfVar2[3];
  *(undefined4 *)(*(long *)(this + 0x60) + 0x14) = 0;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x20);
  fVar16 = *(float *)(lVar1 + 0x24);
  fVar17 = *(float *)(lVar1 + 0x28);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar30._4_4_ = fVar24;
  auVar30._0_4_ = fVar22;
  auVar30._8_4_ = fVar26;
  auVar30._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar31,auVar30);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar32._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar32._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar32._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar32._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x20) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar32._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x24) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar32._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x28) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar32._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x2c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar32._12_4_)) *
       *(float *)(lVar1 + 0x2c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x34) = 1;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x40);
  fVar16 = *(float *)(lVar1 + 0x44);
  fVar17 = *(float *)(lVar1 + 0x48);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar3._4_4_ = fVar24;
  auVar3._0_4_ = fVar22;
  auVar3._8_4_ = fVar26;
  auVar3._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar32,auVar3);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar33._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar33._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar33._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar33._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x40) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar33._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x44) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar33._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x48) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar33._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x4c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar33._12_4_)) *
       *(float *)(lVar1 + 0x4c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x54) = 2;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x60);
  fVar16 = *(float *)(lVar1 + 100);
  fVar17 = *(float *)(lVar1 + 0x68);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar4._4_4_ = fVar24;
  auVar4._0_4_ = fVar22;
  auVar4._8_4_ = fVar26;
  auVar4._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar33,auVar4);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar34._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar34._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar34._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar34._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x60) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar34._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 100) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar34._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x68) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar34._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x6c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar34._12_4_)) *
       *(float *)(lVar1 + 0x6c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x74) = 3;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x80);
  fVar16 = *(float *)(lVar1 + 0x84);
  fVar17 = *(float *)(lVar1 + 0x88);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar5._4_4_ = fVar24;
  auVar5._0_4_ = fVar22;
  auVar5._8_4_ = fVar26;
  auVar5._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar34,auVar5);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar35._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar35._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar35._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar35._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x80) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar35._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x84) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar35._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x88) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar35._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x8c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar35._12_4_)) *
       *(float *)(lVar1 + 0x8c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x94) = 4;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0xa0);
  fVar16 = *(float *)(lVar1 + 0xa4);
  fVar17 = *(float *)(lVar1 + 0xa8);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar6._4_4_ = fVar24;
  auVar6._0_4_ = fVar22;
  auVar6._8_4_ = fVar26;
  auVar6._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar35,auVar6);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar36._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar36._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar36._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar36._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0xa0) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar36._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0xa4) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar36._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0xa8) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar36._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0xac) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar36._12_4_)) *
       *(float *)(lVar1 + 0xac);
  *(undefined4 *)(*(long *)(this + 0x60) + 0xb4) = 5;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0xc0);
  fVar16 = *(float *)(lVar1 + 0xc4);
  fVar17 = *(float *)(lVar1 + 200);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar7._4_4_ = fVar24;
  auVar7._0_4_ = fVar22;
  auVar7._8_4_ = fVar26;
  auVar7._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar36,auVar7);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar37._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar37._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar37._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar37._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0xc0) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar37._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0xc4) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar37._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 200) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar37._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0xcc) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar37._12_4_)) *
       *(float *)(lVar1 + 0xcc);
  *(undefined4 *)(*(long *)(this + 0x60) + 0xd4) = 6;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0xe0);
  fVar16 = *(float *)(lVar1 + 0xe4);
  fVar17 = *(float *)(lVar1 + 0xe8);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar8._4_4_ = fVar24;
  auVar8._0_4_ = fVar22;
  auVar8._8_4_ = fVar26;
  auVar8._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar37,auVar8);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar38._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar38._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar38._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar38._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0xe0) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar38._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0xe4) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar38._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0xe8) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar38._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0xec) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar38._12_4_)) *
       *(float *)(lVar1 + 0xec);
  *(undefined4 *)(*(long *)(this + 0x60) + 0xf4) = 7;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x100);
  fVar16 = *(float *)(lVar1 + 0x104);
  fVar17 = *(float *)(lVar1 + 0x108);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar9._4_4_ = fVar24;
  auVar9._0_4_ = fVar22;
  auVar9._8_4_ = fVar26;
  auVar9._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar38,auVar9);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar39._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar39._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar39._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar39._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x100) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar39._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x104) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar39._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x108) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar39._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x10c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar39._12_4_)) *
       *(float *)(lVar1 + 0x10c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x114) = 8;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x120);
  fVar16 = *(float *)(lVar1 + 0x124);
  fVar17 = *(float *)(lVar1 + 0x128);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar10._4_4_ = fVar24;
  auVar10._0_4_ = fVar22;
  auVar10._8_4_ = fVar26;
  auVar10._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar39,auVar10);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar40._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar40._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar40._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar40._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x120) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar40._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x124) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar40._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x128) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar40._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 300) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar40._12_4_)) *
       *(float *)(lVar1 + 300);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x134) = 9;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x140);
  fVar16 = *(float *)(lVar1 + 0x144);
  fVar17 = *(float *)(lVar1 + 0x148);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar11._4_4_ = fVar24;
  auVar11._0_4_ = fVar22;
  auVar11._8_4_ = fVar26;
  auVar11._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar40,auVar11);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  auVar41._0_4_ = (float)0x40400000 - fVar22 * fVar21 * fVar21;
  auVar41._4_4_ = (float)0x40400000 - fVar24 * fVar23 * fVar23;
  auVar41._8_4_ = (float)0x40400000 - fVar26 * fVar28 * fVar28;
  auVar41._12_4_ = (float)0x40400000 - fVar25 * fVar29 * fVar29;
  *(float *)(lVar1 + 0x140) =
       (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar21 * (float)0x3f000000 * auVar41._0_4_)) *
       fVar15;
  *(float *)(lVar1 + 0x144) =
       (float)(~-(uint)(fVar24 <= 0.0) & (uint)(fVar23 * (float)0x3f000000 * auVar41._4_4_)) *
       fVar16;
  *(float *)(lVar1 + 0x148) =
       (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar28 * (float)0x3f000000 * auVar41._8_4_)) *
       fVar17;
  *(float *)(lVar1 + 0x14c) =
       (float)(~-(uint)(fVar25 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * auVar41._12_4_)) *
       *(float *)(lVar1 + 0x14c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x154) = 10;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x160);
  fVar16 = *(float *)(lVar1 + 0x164);
  fVar17 = *(float *)(lVar1 + 0x168);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar12._4_4_ = fVar24;
  auVar12._0_4_ = fVar22;
  auVar12._8_4_ = fVar26;
  auVar12._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar41,auVar12);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  *(float *)(lVar1 + 0x160) =
       (float)(~-(uint)(fVar22 <= 0.0) &
              (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar21 * fVar21))) *
       fVar15;
  *(float *)(lVar1 + 0x164) =
       (float)(~-(uint)(fVar24 <= 0.0) &
              (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar23 * fVar23))) *
       fVar16;
  *(float *)(lVar1 + 0x168) =
       (float)(~-(uint)(fVar26 <= 0.0) &
              (uint)(fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar28 * fVar28))) *
       fVar17;
  *(float *)(lVar1 + 0x16c) =
       (float)(~-(uint)(fVar25 <= 0.0) &
              (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar29 * fVar29))) *
       *(float *)(lVar1 + 0x16c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x174) = 0xb;
  lVar1 = *(long *)(this + 0x60);
  fVar15 = *(float *)(lVar1 + 0x180);
  fVar16 = *(float *)(lVar1 + 0x184);
  fVar17 = *(float *)(lVar1 + 0x188);
  fVar21 = fVar15 * fVar15;
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  fVar22 = fVar25 + fVar23 + fVar21;
  fVar24 = fVar25 + fVar23 + fVar21;
  fVar26 = fVar25 + fVar23 + fVar21;
  fVar25 = fVar25 + fVar23 + fVar21;
  auVar27._4_4_ = -(uint)(fVar24 <= 0.0);
  auVar27._0_4_ = -(uint)(fVar22 <= 0.0);
  auVar27._8_4_ = -(uint)(fVar26 <= 0.0);
  auVar27._12_4_ = -(uint)(fVar25 <= 0.0);
  auVar13._4_4_ = fVar24;
  auVar13._0_4_ = fVar22;
  auVar13._8_4_ = fVar26;
  auVar13._12_4_ = fVar25;
  auVar30 = rsqrtps(auVar27,auVar13);
  fVar21 = auVar30._0_4_;
  fVar23 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  *(float *)(lVar1 + 0x180) =
       (float)(~-(uint)(fVar22 <= 0.0) &
              (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar21 * fVar21))) *
       fVar15;
  *(float *)(lVar1 + 0x184) =
       (float)(~-(uint)(fVar24 <= 0.0) &
              (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar23 * fVar23))) *
       fVar16;
  *(float *)(lVar1 + 0x188) =
       (float)(~-(uint)(fVar26 <= 0.0) &
              (uint)(fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar26 * fVar28 * fVar28))) *
       fVar17;
  *(float *)(lVar1 + 0x18c) =
       (float)(~-(uint)(fVar25 <= 0.0) &
              (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar29 * fVar29))) *
       *(float *)(lVar1 + 0x18c);
  *(undefined4 *)(*(long *)(this + 0x60) + 0x194) = 0xc;
  updateParams(this,param_1);
  *(hkpMoppCodeGenerator **)(this + 0x20) = param_2;
  *(hkpMoppMediator **)(this + 0x10) = param_3;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

