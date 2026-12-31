// hkpSimulation::processAgentsOfEntities(hkpEntity**, int, hkpProcessCollisionInput const&, void (hkpSimulation::*)(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&), hkpSimulation::FindContacts)  Linux 0x1264f40

/* hkpSimulation::processAgentsOfEntities(hkpEntity**, int, hkpProcessCollisionInput const&, void
   (hkpSimulation::*)(hkpAgentNnEntry*, hkpProcessCollisionInput const&,
   hkpProcessCollisionOutput&), hkpSimulation::FindContacts) */

void hkpSimulation::processAgentsOfEntities
               (long param_1,long *param_2,int param_3,long param_4,code *param_5,long param_6,
               int param_7)

{
  hkpLinkedCollidable *this;
  hkRotationf *this_00;
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [12];
  int iVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar35;
  float fVar36;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar42;
  undefined1 auVar43 [16];
  float fVar45;
  undefined1 in_XMM9 [16];
  undefined1 auVar44 [16];
  float fVar46;
  float local_3258;
  float fStack_3254;
  float fStack_3250;
  float fStack_324c;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_31f8;
  long *local_31b8;
  undefined8 local_3188;
  undefined4 local_3180;
  int local_317c;
  long local_3178;
  int local_3170;
  int local_316c;
  float local_3168;
  float fStack_3164;
  float fStack_3160;
  float fStack_315c;
  float local_3158;
  float fStack_3154;
  float fStack_3150;
  float fStack_314c;
  float local_3148;
  float fStack_3144;
  float fStack_3140;
  float fStack_313c;
  float local_3138;
  float fStack_3134;
  float fStack_3130;
  float fStack_312c;
  float local_3128;
  float fStack_3124;
  float fStack_3120;
  float fStack_311c;
  undefined8 local_3118;
  undefined8 local_3110;
  undefined8 local_3108;
  undefined8 local_3100;
  undefined8 local_30f8;
  undefined8 local_30f0;
  undefined8 local_30e8;
  undefined8 local_30e0;
  float *local_30d8;
  undefined8 local_30d0;
  float local_30c8;
  float fStack_30c4;
  float fStack_30c0;
  float fStack_30bc;
  float local_30b8;
  float fStack_30b4;
  float fStack_30b0;
  float fStack_30ac;
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  
  local_3188 = 0;
  local_3180 = 0;
  local_317c = -1;
  if (param_3 != 0) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3188,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3);
    local_a8 = 0x7f7fffee;
    local_88 = 0;
    local_84 = 0;
    local_30d0 = 0;
    local_3178 = 0;
    local_3170 = 0;
    local_316c = -0x80000000;
    if (0 < param_3) {
      plVar1 = (long *)(param_1 + param_6);
      local_31b8 = param_2;
      do {
        local_31f8 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_3188;
        lVar14 = 0;
        lVar4 = *local_31b8;
        this = (hkpLinkedCollidable *)(lVar4 + 0x20);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  (local_31f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)this,0)
        ;
        hkpLinkedCollidable::getCollisionEntriesSorted(this,(hkArray *)&local_3178);
        if (0 < local_3170) {
          do {
            plVar16 = (long *)(lVar14 * 0x10 + local_3178);
            iVar12 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                               (local_31f8,plVar16[1]);
            if (local_317c < iVar12) {
              lVar5 = *plVar16;
              lVar13 = *(long *)(lVar5 + 0x18) + (long)*(char *)(*(long *)(lVar5 + 0x18) + 0x20);
              if (*(char *)(lVar13 + 0x15c) == '\x05') {
                local_30d0 = *(undefined8 *)
                              (*(long *)(lVar5 + 0x20) + 0x128 +
                              (long)*(char *)(*(long *)(lVar5 + 0x20) + 0x20));
              }
              else {
                local_30d0 = *(undefined8 *)(lVar13 + 0x128);
              }
              hkAgentNnMachine_InvalidateTimInAgent(lVar5,param_4);
              pcVar15 = param_5;
              if (((ulong)param_5 & 1) != 0) {
                pcVar15 = *(code **)(param_5 + *plVar1 + -1);
              }
              (*pcVar15)(plVar1,lVar5,param_4);
              if ((param_7 == 1) && (local_30d8 != &local_30c8)) {
                local_3118 = *(undefined8 *)(lVar4 + 0x170);
                uVar9 = *(undefined8 *)*(undefined1 (*) [12])(lVar4 + 0x1e0);
                uVar10 = *(undefined8 *)(lVar4 + 0x1e8);
                auVar11 = *(undefined1 (*) [12])(lVar4 + 0x1e0);
                local_3110 = *(undefined8 *)(lVar4 + 0x178);
                local_3108 = *(undefined8 *)(lVar4 + 0x180);
                local_3100 = *(undefined8 *)(lVar4 + 0x188);
                local_30f8 = *(undefined8 *)(lVar4 + 400);
                local_30f0 = *(undefined8 *)(lVar4 + 0x198);
                local_30e8 = *(undefined8 *)(lVar4 + 0x1a0);
                local_30e0 = *(undefined8 *)(lVar4 + 0x1a8);
                fVar37 = local_30b8;
                fVar38 = fStack_30b4;
                fVar39 = fStack_30b0;
                fVar40 = fStack_30ac;
                if (*(hkpLinkedCollidable **)(*plVar16 + 0x18) != this) {
                  fVar37 = -local_30b8;
                  fVar38 = -fStack_30b4;
                  fVar39 = -fStack_30b0;
                  fVar40 = -fStack_30ac;
                }
                fVar24 = *(float *)(lVar4 + 0x1c0) - local_30c8;
                fVar25 = *(float *)(lVar4 + 0x1c4) - fStack_30c4;
                fVar26 = *(float *)(lVar4 + 0x1c8) - fStack_30c0;
                fVar27 = *(float *)(lVar4 + 0x1cc) - fStack_30bc;
                fStack_3160 = fVar25 * fVar37 - fVar24 * fVar38;
                local_3168 = fVar26 * fVar38 - fVar25 * fVar39;
                fStack_3164 = fVar24 * fVar39 - fVar26 * fVar37;
                fStack_315c = fVar27 * fVar40 - fVar27 * fVar40;
                fVar27 = local_3168 * local_3168;
                fVar20 = fStack_3164 * fStack_3164;
                fVar22 = fStack_3160 * fStack_3160;
                fVar19 = fVar22 + fVar20 + fVar27;
                fVar21 = fVar22 + fVar20 + fVar27;
                fVar23 = fVar22 + fVar20 + fVar27;
                fVar22 = fVar22 + fVar20 + fVar27;
                fVar28 = fVar37 * fVar24;
                fVar35 = fVar38 * fVar25;
                fVar36 = fVar39 * fVar26;
                fVar24 = fVar24 * fVar24;
                fVar25 = fVar25 * fVar25;
                fVar26 = fVar26 * fVar26;
                fVar29 = fVar36 + fVar35 + fVar28;
                auVar41._0_4_ = fVar26 + fVar25 + fVar24;
                auVar41._4_4_ = fVar26 + fVar25 + fVar24;
                auVar41._8_4_ = fVar26 + fVar25 + fVar24;
                auVar41._12_4_ = fVar26 + fVar25 + fVar24;
                auVar44 = rsqrtps(in_XMM9,auVar41);
                fVar26 = auVar44._0_4_;
                fVar45 = auVar44._4_4_;
                fVar42 = auVar44._8_4_;
                fVar46 = auVar44._12_4_;
                fVar27 = hkMath::hkSse_floatThree._0_4_;
                fVar20 = hkMath::hkSse_floatThree._4_4_;
                fVar24 = hkMath::hkSse_floatThree._8_4_;
                fVar25 = hkMath::hkSse_floatThree._12_4_;
                auVar31._0_4_ =
                     fVar26 * (float)0x3f000000 * (fVar27 - auVar41._0_4_ * fVar26 * fVar26) *
                     auVar41._0_4_;
                auVar31._4_4_ =
                     fVar45 * (float)0x3f000000 * (fVar20 - auVar41._4_4_ * fVar45 * fVar45) *
                     auVar41._4_4_;
                auVar31._8_4_ =
                     fVar42 * (float)0x3f000000 * (fVar24 - auVar41._8_4_ * fVar42 * fVar42) *
                     auVar41._8_4_;
                auVar31._12_4_ =
                     fVar46 * (float)0x3f000000 * (fVar25 - auVar41._12_4_ * fVar46 * fVar46) *
                     auVar41._12_4_;
                auVar43._0_4_ = (float)(~-(uint)(auVar41._0_4_ <= 0.0) & (uint)auVar31._0_4_);
                auVar43._4_4_ = (float)(~-(uint)(auVar41._4_4_ <= 0.0) & (uint)auVar31._4_4_);
                auVar43._8_4_ = (float)(~-(uint)(auVar41._8_4_ <= 0.0) & (uint)auVar31._8_4_);
                auVar43._12_4_ = (float)(~-(uint)(auVar41._12_4_ <= 0.0) & (uint)auVar31._12_4_);
                auVar41 = rcpps(auVar31,auVar43);
                auVar44._0_4_ = ((float)0x40000000 - auVar43._0_4_ * auVar41._0_4_) * auVar41._0_4_;
                auVar44._4_4_ = ((float)0x40000000 - auVar43._4_4_ * auVar41._4_4_) * auVar41._4_4_;
                auVar44._8_4_ = ((float)0x40000000 - auVar43._8_4_ * auVar41._8_4_) * auVar41._8_4_;
                auVar44._12_4_ =
                     ((float)0x40000000 - auVar43._12_4_ * auVar41._12_4_) * auVar41._12_4_;
                fVar26 = fVar29 * auVar44._0_4_;
                in_XMM9 = hkMath::hkSse_floatThree;
                if ((9.9999994e-11 < fVar19) && (fVar26 < 0.9999)) {
                  fVar45 = *(float *)(param_4 + 0x10);
                  lVar13 = *(long *)(param_4 + 0x70);
                  this_00 = (hkRotationf *)(lVar4 + 0x170);
                  fVar42 = fVar45 * 20.0;
                  *(float *)(param_4 + 0x10) = fVar42;
                  uVar2 = *(undefined4 *)(lVar13 + 4);
                  *(float *)(lVar13 + 4) = fVar42;
                  uVar3 = *(undefined4 *)(lVar13 + 8);
                  *(float *)(*(long *)(param_4 + 0x70) + 8) = fVar42;
                  local_3258 = (float)uVar9;
                  fStack_3254 = (float)((ulong)uVar9 >> 0x20);
                  fStack_3250 = (float)uVar10;
                  fStack_324c = (float)((ulong)uVar10 >> 0x20);
                  auVar30._0_4_ = (fVar29 - fVar45) * auVar44._0_4_;
                  auVar30._4_4_ = ((fVar36 + fVar35 + fVar28) - fVar45) * auVar44._4_4_;
                  auVar30._8_4_ = ((fVar36 + fVar35 + fVar28) - fVar45) * auVar44._8_4_;
                  auVar30._12_4_ = ((fVar36 + fVar35 + fVar28) - fVar45) * auVar44._12_4_;
                  auVar31 = maxps(auVar30,(undefined1  [16])g_vectorfConstants._32_16_);
                  auVar32._0_8_ = CONCAT44(auVar31._0_4_,fVar26) & 0x7fffffff7fffffff;
                  auVar32._8_4_ = g_vectorfConstants._32_4_ & 0x7fffffff;
                  auVar32._12_4_ = g_vectorfConstants._32_4_ & 0x7fffffff;
                  auVar41 = minps(auVar32,hkMath::hkSse_floatOne);
                  fVar35 = auVar41._0_4_;
                  fVar36 = auVar41._4_4_;
                  uVar17 = -(uint)((float)0x3f000000 < fVar35);
                  uVar18 = -(uint)((float)0x3f000000 < fVar36);
                  fVar42 = (hkMath::hkSse_floatOne._0_4_ - fVar35) * (float)0x3f000000;
                  fVar46 = (hkMath::hkSse_floatOne._4_4_ - fVar36) * (float)0x3f000000;
                  auVar8._4_4_ = fVar46;
                  auVar8._0_4_ = fVar42;
                  auVar8._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar41._8_4_) * (float)0x3f000000;
                  auVar8._12_4_ =
                       (hkMath::hkSse_floatOne._12_4_ - auVar41._12_4_) * (float)0x3f000000;
                  auVar41 = sqrtps(auVar44,auVar8);
                  fVar28 = (float)(~uVar17 & (uint)fVar35 | auVar41._0_4_ & uVar17);
                  fVar29 = (float)(~uVar18 & (uint)fVar36 | auVar41._4_4_ & uVar18);
                  fVar42 = (float)(~uVar17 & (uint)(fVar35 * fVar35) | (uint)fVar42 & uVar17);
                  fVar46 = (float)(~uVar18 & (uint)(fVar36 * fVar36) | (uint)fVar46 & uVar18);
                  fVar28 = ((((fVar42 * 0.0421632 + 0.024181312) * fVar42 + 0.045470025) * fVar42 +
                            0.074953005) * fVar42 + 0.16666752) * fVar42 * fVar28 + fVar28;
                  fVar29 = ((((fVar46 * 0.0421632 + 0.024181312) * fVar46 + 0.045470025) * fVar46 +
                            0.074953005) * fVar46 + 0.16666752) * fVar46 * fVar29 + fVar29;
                  fStack_314c = (float)((~-(uint)(fVar35 < 0.0001) &
                                         (~uVar17 & (uint)fVar28 |
                                         (uint)((float)0x3fc90fdb - (fVar28 + fVar28)) & uVar17) |
                                        (uint)fVar35 & -(uint)(fVar35 < 0.0001)) ^
                                       (uint)fVar26 & 0x80000000);
                  fVar26 = (float)((~-(uint)(fVar36 < 0.0001) &
                                    (~uVar18 & (uint)fVar29 |
                                    (uint)((float)0x3fc90fdb - (fVar29 + fVar29)) & uVar18) |
                                   (uint)fVar36 & -(uint)(fVar36 < 0.0001)) ^
                                  auVar31._0_4_ & 0x80000000);
                  auVar33._4_4_ = fVar26;
                  auVar33._0_4_ = fVar26;
                  auVar33._8_4_ = fVar26;
                  auVar33._12_4_ = fVar26;
                  local_3158 = fStack_314c - fVar26;
                  fStack_3154 = fStack_314c - fVar26;
                  fStack_3150 = fStack_314c - fVar26;
                  fStack_314c = fStack_314c - fVar26;
                  auVar6._4_4_ = fVar21;
                  auVar6._0_4_ = fVar19;
                  auVar6._8_4_ = fVar23;
                  auVar6._12_4_ = fVar22;
                  auVar41 = rsqrtps(auVar33,auVar6);
                  fVar26 = auVar41._0_4_;
                  fVar28 = auVar41._4_4_;
                  fVar29 = auVar41._8_4_;
                  fVar35 = auVar41._12_4_;
                  local_3168 = fVar26 * (float)0x3f000000 * (fVar27 - fVar19 * fVar26 * fVar26) *
                               local_3168;
                  fStack_3164 = fVar28 * (float)0x3f000000 * (fVar20 - fVar21 * fVar28 * fVar28) *
                                fStack_3164;
                  fStack_3160 = fVar29 * (float)0x3f000000 * (fVar24 - fVar23 * fVar29 * fVar29) *
                                fStack_3160;
                  fStack_315c = fVar35 * (float)0x3f000000 * (fVar25 - fVar22 * fVar35 * fVar35) *
                                fStack_315c;
                  hkQuaternionf::setAxisAngle
                            ((hkQuaternionf *)&local_3138,(hkVector4f *)&local_3168,
                             (hkSimdFloat32 *)&local_3158);
                  fVar19 = *(float *)(lVar4 + 0x1e0);
                  fVar21 = *(float *)(lVar4 + 0x1e4);
                  fVar22 = *(float *)(lVar4 + 0x1e8);
                  fVar23 = *(float *)(lVar4 + 0x1ec);
                  local_3128 = (fVar22 * fStack_3134 - fStack_3130 * fVar21) + fStack_312c * fVar19
                               + fVar23 * local_3138;
                  fStack_3124 = (fVar19 * fStack_3130 - local_3138 * fVar22) + fStack_312c * fVar21
                                + fVar23 * fStack_3134;
                  fStack_3120 = (fVar21 * local_3138 - fStack_3134 * fVar19) + fStack_312c * fVar22
                                + fVar23 * fStack_3130;
                  fStack_311c = fVar23 * fStack_312c -
                                (fVar22 * fStack_3130 + fVar21 * fStack_3134 + fVar19 * local_3138);
                  hkRotationf::set(this_00,(hkQuaternionf *)&local_3128);
                  fVar19 = *(float *)(lVar4 + 0x1f0);
                  fVar21 = *(float *)(lVar4 + 500);
                  fVar22 = *(float *)(lVar4 + 0x1f8);
                  *(float *)(lVar4 + 0x1a0) =
                       *(float *)(lVar4 + 0x1c0) -
                       (fVar19 * *(float *)(lVar4 + 0x170) + fVar21 * *(float *)(lVar4 + 0x180) +
                       fVar22 * *(float *)(lVar4 + 400));
                  *(float *)(lVar4 + 0x1a4) =
                       *(float *)(lVar4 + 0x1c4) -
                       (fVar19 * *(float *)(lVar4 + 0x174) + fVar21 * *(float *)(lVar4 + 0x184) +
                       fVar22 * *(float *)(lVar4 + 0x194));
                  *(float *)(lVar4 + 0x1a8) =
                       *(float *)(lVar4 + 0x1c8) -
                       (fVar19 * *(float *)(lVar4 + 0x178) + fVar21 * *(float *)(lVar4 + 0x188) +
                       fVar22 * *(float *)(lVar4 + 0x198));
                  *(float *)(lVar4 + 0x1ac) =
                       *(float *)(lVar4 + 0x1cc) -
                       (fVar19 * *(float *)(lVar4 + 0x17c) + fVar21 * *(float *)(lVar4 + 0x18c) +
                       fVar22 * *(float *)(lVar4 + 0x19c));
                  hkAgentNnMachine_InvalidateTimInAgent(lVar5,param_4);
                  pcVar15 = param_5;
                  if (((ulong)param_5 & 1) != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar1 + -1);
                  }
                  (*pcVar15)(plVar1,lVar5,param_4,&local_30d8);
                  fStack_3140 = fVar38 * local_3168 - fStack_3164 * fVar37;
                  local_3148 = fVar39 * fStack_3164 - fStack_3160 * fVar38;
                  fStack_3144 = fVar37 * fStack_3160 - local_3168 * fVar39;
                  fVar37 = local_3148 * local_3148;
                  fVar39 = fStack_3144 * fStack_3144;
                  fVar21 = fStack_3140 * fStack_3140;
                  fVar38 = fVar21 + fVar39 + fVar37;
                  fVar19 = fVar21 + fVar39 + fVar37;
                  fVar22 = fVar21 + fVar39 + fVar37;
                  fVar21 = fVar21 + fVar39 + fVar37;
                  auVar34._4_4_ = -(uint)(fVar19 <= 0.0);
                  auVar34._0_4_ = -(uint)(fVar38 <= 0.0);
                  auVar34._8_4_ = -(uint)(fVar22 <= 0.0);
                  auVar34._12_4_ = -(uint)(fVar21 <= 0.0);
                  auVar7._4_4_ = fVar19;
                  auVar7._0_4_ = fVar38;
                  auVar7._8_4_ = fVar22;
                  auVar7._12_4_ = fVar21;
                  auVar41 = rsqrtps(auVar34,auVar7);
                  fVar37 = auVar41._0_4_;
                  fVar39 = auVar41._4_4_;
                  fVar23 = auVar41._8_4_;
                  fVar26 = auVar41._12_4_;
                  in_XMM9._0_4_ = fVar27 - fVar38 * fVar37 * fVar37;
                  in_XMM9._4_4_ = fVar20 - fVar19 * fVar39 * fVar39;
                  in_XMM9._8_4_ = fVar24 - fVar22 * fVar23 * fVar23;
                  in_XMM9._12_4_ = fVar25 - fVar21 * fVar26 * fVar26;
                  local_3148 = (float)(~-(uint)(fVar38 <= 0.0) &
                                      (uint)(fVar37 * 0.5 * in_XMM9._0_4_)) * local_3148;
                  fStack_3144 = (float)(~-(uint)(fVar19 <= 0.0) &
                                       (uint)(fVar39 * 0.5 * in_XMM9._4_4_)) * fStack_3144;
                  fStack_3140 = (float)(~-(uint)(fVar22 <= 0.0) &
                                       (uint)(fVar23 * 0.5 * in_XMM9._8_4_)) * fStack_3140;
                  fStack_313c = (float)(~-(uint)(fVar21 <= 0.0) &
                                       (uint)(fVar26 * 0.5 * in_XMM9._12_4_)) *
                                (fVar40 * fStack_315c - fStack_315c * fVar40);
                  hkQuaternionf::setAxisAngle
                            ((hkQuaternionf *)&local_3138,(hkVector4f *)&local_3148,
                             (hkSimdFloat32 *)&local_3158);
                  fVar37 = auVar11._0_4_;
                  fVar38 = auVar11._4_4_;
                  fVar39 = auVar11._8_4_;
                  local_3128 = (fVar39 * fStack_3134 - fStack_3130 * fVar38) + fStack_312c * fVar37
                               + fStack_324c * local_3138;
                  fStack_3124 = (fVar37 * fStack_3130 - local_3138 * fVar39) + fStack_312c * fVar38
                                + fStack_324c * fStack_3134;
                  fStack_3120 = (fVar38 * local_3138 - fStack_3134 * fVar37) + fStack_312c * fVar39
                                + fStack_324c * fStack_3130;
                  fStack_311c = fStack_312c * fStack_324c -
                                (fStack_3130 * fVar39 + fStack_3134 * fVar38 + local_3138 * fVar37);
                  hkRotationf::set(this_00,(hkQuaternionf *)&local_3128);
                  fVar40 = *(float *)(lVar4 + 0x1f0);
                  fVar27 = *(float *)(lVar4 + 500);
                  fVar20 = *(float *)(lVar4 + 0x1f8);
                  *(float *)(lVar4 + 0x1a0) =
                       *(float *)(lVar4 + 0x1c0) -
                       (fVar40 * *(float *)(lVar4 + 0x170) + fVar27 * *(float *)(lVar4 + 0x180) +
                       fVar20 * *(float *)(lVar4 + 400));
                  *(float *)(lVar4 + 0x1a4) =
                       *(float *)(lVar4 + 0x1c4) -
                       (fVar40 * *(float *)(lVar4 + 0x174) + fVar27 * *(float *)(lVar4 + 0x184) +
                       fVar20 * *(float *)(lVar4 + 0x194));
                  *(float *)(lVar4 + 0x1a8) =
                       *(float *)(lVar4 + 0x1c8) -
                       (fVar40 * *(float *)(lVar4 + 0x178) + fVar27 * *(float *)(lVar4 + 0x188) +
                       fVar20 * *(float *)(lVar4 + 0x198));
                  *(float *)(lVar4 + 0x1ac) =
                       *(float *)(lVar4 + 0x1cc) -
                       (fVar40 * *(float *)(lVar4 + 0x17c) + fVar27 * *(float *)(lVar4 + 0x18c) +
                       fVar20 * *(float *)(lVar4 + 0x19c));
                  hkAgentNnMachine_InvalidateTimInAgent(lVar5,param_4);
                  pcVar15 = param_5;
                  if (((ulong)param_5 & 1) != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar1 + -1);
                  }
                  (*pcVar15)(plVar1,lVar5,param_4,&local_30d8);
                  local_3128 = ((fStack_3130 * fStack_3254 - fVar39 * fStack_3134) +
                               fStack_312c * local_3258) - fStack_324c * local_3138;
                  fStack_3124 = ((local_3138 * fStack_3250 - fVar37 * fStack_3130) +
                                fStack_312c * fStack_3254) - fStack_324c * fStack_3134;
                  fStack_3120 = ((fStack_3134 * local_3258 - fVar38 * local_3138) +
                                fStack_312c * fStack_3250) - fStack_324c * fStack_3130;
                  fStack_311c = local_3258 * local_3138 + fStack_3250 * fStack_3130 +
                                fStack_3254 * fStack_3134 + fStack_324c * fStack_312c;
                  hkRotationf::set(this_00,(hkQuaternionf *)&local_3128);
                  fVar37 = *(float *)(lVar4 + 0x1f0);
                  fVar38 = *(float *)(lVar4 + 500);
                  fVar39 = *(float *)(lVar4 + 0x1f8);
                  *(float *)(lVar4 + 0x1a0) =
                       *(float *)(lVar4 + 0x1c0) -
                       (fVar37 * *(float *)(lVar4 + 0x170) + fVar38 * *(float *)(lVar4 + 0x180) +
                       fVar39 * *(float *)(lVar4 + 400));
                  *(float *)(lVar4 + 0x1a4) =
                       *(float *)(lVar4 + 0x1c4) -
                       (fVar37 * *(float *)(lVar4 + 0x174) + fVar38 * *(float *)(lVar4 + 0x184) +
                       fVar39 * *(float *)(lVar4 + 0x194));
                  *(float *)(lVar4 + 0x1a8) =
                       *(float *)(lVar4 + 0x1c8) -
                       (fVar37 * *(float *)(lVar4 + 0x178) + fVar38 * *(float *)(lVar4 + 0x188) +
                       fVar39 * *(float *)(lVar4 + 0x198));
                  *(float *)(lVar4 + 0x1ac) =
                       *(float *)(lVar4 + 0x1cc) -
                       (fVar37 * *(float *)(lVar4 + 0x17c) + fVar38 * *(float *)(lVar4 + 0x18c) +
                       fVar39 * *(float *)(lVar4 + 0x19c));
                  hkAgentNnMachine_InvalidateTimInAgent(lVar5,param_4);
                  pcVar15 = param_5;
                  if (((ulong)param_5 & 1) != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar1 + -1);
                  }
                  (*pcVar15)(plVar1,lVar5,param_4,&local_30d8);
                  *(float *)(param_4 + 0x10) = fVar45;
                  *(undefined4 *)(*(long *)(param_4 + 0x70) + 4) = uVar2;
                  *(undefined4 *)(*(long *)(param_4 + 0x70) + 8) = uVar3;
                  (**(code **)(*(long *)(lVar4 + 0x150) + 0x98))(lVar4 + 0x150,&local_3118);
                  hkAgentNnMachine_InvalidateTimInAgent(lVar5,param_4);
                  pcVar15 = param_5;
                  if (((ulong)param_5 & 1) != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar1 + -1);
                  }
                  (*pcVar15)(plVar1,lVar5,param_4);
                }
              }
              if (hkOutOfMemoryState == 1) goto joined_r0x01265a44;
            }
            iVar12 = (int)lVar14;
            lVar14 = lVar14 + 1;
          } while (iVar12 + 1 < local_3170);
        }
        local_31b8 = local_31b8 + 1;
      } while (local_31b8 != param_2 + (ulong)(param_3 - 1) + 1);
joined_r0x01265a44:
      local_3170 = 0;
      if (-1 < local_316c) {
        local_3170 = 0;
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_3178,local_316c << 4);
      }
      goto LAB_01264fe6;
    }
  }
  local_84 = 0;
  local_88 = 0;
  local_a8 = 0x7f7fffee;
  local_30d0 = 0;
  local_3170 = 0;
LAB_01264fe6:
  local_31f8 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3188;
  local_3178 = 0;
  local_316c = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_31f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_31f8);
  return;
}

