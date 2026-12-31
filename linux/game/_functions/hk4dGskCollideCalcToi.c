// _hk4dGskCollideCalcToi  Linux 0x12bc8c0

void hk4dGskCollideCalcToi
               (long *param_1,float *param_2,float *param_3,float *param_4,hkpGskCache *param_5,
               undefined1 (*param_6) [16],long param_7)

{
  undefined4 uVar1;
  long lVar2;
  hkpConvexShape *phVar3;
  hkpConvexShape *phVar4;
  long lVar5;
  hkLifoAllocator *phVar6;
  long *plVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  bool bVar14;
  int iVar15;
  void *extraout_RAX;
  long lVar16;
  long extraout_RAX_00;
  long lVar17;
  byte bVar18;
  int iVar19;
  long *plVar20;
  uint uVar21;
  void *pvVar22;
  long *plVar23;
  undefined8 *in_FS_OFFSET;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar39;
  undefined1 auVar41 [12];
  float fVar40;
  float fVar46;
  float fVar48;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar47;
  undefined1 auVar45 [16];
  float fVar49;
  float fVar50;
  float fVar55;
  float fVar57;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar56;
  float fVar58;
  float fVar59;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 in_XMM12 [16];
  undefined1 local_588 [16];
  undefined1 local_578 [8];
  undefined8 uStack_570;
  undefined1 *local_548;
  float local_538;
  float fStack_534;
  float fStack_530;
  float fStack_52c;
  undefined1 local_528 [8];
  float fStack_520;
  float fStack_51c;
  float local_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float local_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  int local_48c;
  float local_478 [4];
  float local_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  undefined8 local_458;
  undefined8 uStack_450;
  float local_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined2 local_3f8;
  undefined2 uStack_3f6;
  undefined2 uStack_3f4;
  undefined2 uStack_3f2;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  long local_318;
  long local_310;
  void *local_308;
  int local_300;
  int local_2fc;
  float local_2f8;
  float local_2f4;
  undefined4 local_2f0;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  long local_2c8;
  undefined4 local_2c0;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  undefined1 local_278 [8];
  undefined8 uStack_270;
  undefined1 local_268 [8];
  undefined8 uStack_260;
  undefined1 local_258 [8];
  undefined8 uStack_250;
  undefined1 local_248 [8];
  float fStack_240;
  float fStack_23c;
  undefined8 local_238;
  long local_228;
  float local_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  undefined2 uStack_1ac;
  undefined2 uStack_1aa;
  undefined2 local_19c;
  undefined2 local_18c;
  float local_138 [16];
  undefined8 local_f8;
  float fStack_f0;
  undefined2 uStack_ec;
  undefined2 local_dc;
  undefined2 local_cc;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  lVar16 = param_1[3];
  lVar2 = *(long *)(lVar16 + 0x70);
  local_434 = *param_3;
  fVar49 = *(float *)(lVar2 + 0x20);
  local_438 = *param_4;
  fVar27 = *(float *)(lVar2 + 0x30) * *param_2;
  auVar62._0_4_ = *param_2 * fVar49;
  auVar62._4_4_ = param_2[1] * fVar49;
  auVar62._8_4_ = param_2[2] * fVar49;
  auVar62._12_4_ = param_2[3] * fVar49;
  uVar1 = *(undefined4 *)(lVar2 + 0x24);
  auVar29._4_4_ = uVar1;
  auVar29._0_4_ = uVar1;
  auVar29._8_4_ = uVar1;
  auVar29._12_4_ = uVar1;
  auVar29 = maxps(auVar29,auVar62);
  fVar49 = *(float *)(lVar16 + 0x6c);
  local_528._0_4_ = auVar29._0_4_;
  local_528._4_4_ = auVar29._4_4_;
  fStack_520 = auVar29._8_4_;
  fStack_51c = auVar29._12_4_;
  local_430 = fVar49 * (float)local_528._0_4_;
  local_528._4_4_ = fVar49 * (float)local_528._4_4_;
  local_528._0_4_ = local_430;
  fStack_520 = fVar49 * fStack_520;
  fStack_51c = fVar49 * fStack_51c;
  local_42c = *(float *)(lVar2 + 0x38);
  phVar3 = *(hkpConvexShape **)*param_1;
  phVar4 = *(hkpConvexShape **)param_1[1];
  lVar2 = ((undefined8 *)*param_1)[2];
  lVar5 = ((undefined8 *)param_1[1])[2];
  fVar49 = *(float *)(lVar16 + 0x68);
  local_308 = (void *)0x0;
  local_1c8 = 0;
  fVar55 = *(float *)(lVar2 + 0x5c);
  fVar57 = *(float *)(lVar5 + 0x5c);
  local_1d8 = (uint)(byte)param_5[8];
  local_1d4 = (uint)(byte)param_5[9];
  local_2a8 = fVar55 * fVar49 * *(float *)(lVar2 + 0x90);
  fStack_2a4 = fVar55 * fVar49 * *(float *)(lVar2 + 0x94);
  fStack_2a0 = fVar55 * fVar49 * *(float *)(lVar2 + 0x98);
  fStack_29c = fVar55 * fVar49 * *(float *)(lVar2 + 0x9c);
  local_298 = fVar57 * fVar49 * *(float *)(lVar5 + 0x90);
  fStack_294 = fVar57 * fVar49 * *(float *)(lVar5 + 0x94);
  fStack_290 = fVar57 * fVar49 * *(float *)(lVar5 + 0x98);
  fStack_28c = fVar57 * fVar49 * *(float *)(lVar5 + 0x9c);
  local_1c4 = 0;
  local_1d0 = (byte)param_5[10] & 0xf;
  local_1cc = (uint)((byte)param_5[10] >> 4);
  local_428 = fVar27;
  (**(code **)(*(long *)phVar3 + 0x58))(phVar3,param_5,param_5[8],&local_1b8);
  (**(code **)(*(long *)phVar4 + 0x58))
            (phVar4,param_5 + (long)(int)local_1d8 * 2,local_1d4,&local_f8);
  fVar49 = *(float *)*param_6;
  fVar55 = *(float *)(*param_6 + 4);
  fVar57 = *(float *)(*param_6 + 8);
  fStack_4f0 = *(float *)(*param_6 + 0xc);
  local_578._0_4_ = 0.0;
  local_578._4_4_ = 0.0;
  uStack_570._0_4_ = 0.0;
  bVar8 = false;
  bVar14 = false;
  local_538 = 0.0;
  fStack_534 = 0.0;
  fStack_530 = 0.0;
  fStack_52c = 0.0;
  iVar15 = 1;
  fVar36 = 0.0;
  fVar38 = 0.0;
  fVar40 = 0.0;
  fVar47 = 0.0;
  fStack_504 = fStack_4f0;
  while( true ) {
    fVar28 = local_428;
    fVar39 = local_438;
    if (fStack_4f0 <= fVar27 + *param_4) break;
    if ((float)0x3f800000 - fVar36 <= 0.0) goto LAB_012bd0b0;
    fVar39 = local_2a8 * fVar55 - fStack_2a4 * fVar49;
    fVar46 = fStack_2a4 * fVar57 - fStack_2a0 * fVar55;
    fVar48 = fStack_2a0 * fVar49 - local_2a8 * fVar57;
    fVar46 = fVar46 * fVar46;
    fVar48 = fVar48 * fVar48;
    fVar39 = fVar39 * fVar39;
    fVar28 = fVar55 * local_298 - fStack_294 * fVar49;
    fVar35 = fVar57 * fStack_294 - fStack_290 * fVar55;
    fVar37 = fVar49 * fStack_290 - local_298 * fVar57;
    fVar35 = fVar35 * fVar35;
    fVar37 = fVar37 * fVar37;
    fVar28 = fVar28 * fVar28;
    auVar42._0_4_ = fVar39 + fVar48 + fVar46;
    auVar42._4_4_ = fVar39 + fVar48 + fVar46;
    auVar42._8_4_ = fVar39 + fVar48 + fVar46;
    auVar42._12_4_ = fVar39 + fVar48 + fVar46;
    auVar29 = rsqrtps(in_XMM12,auVar42);
    fVar46 = auVar29._0_4_;
    fVar50 = auVar29._4_4_;
    fVar56 = auVar29._8_4_;
    fVar58 = auVar29._12_4_;
    auVar75._0_4_ = auVar42._0_4_ * fVar46 * fVar46;
    auVar75._4_4_ = auVar42._4_4_ * fVar50 * fVar50;
    auVar75._8_4_ = auVar42._8_4_ * fVar56 * fVar56;
    auVar75._12_4_ = auVar42._12_4_ * fVar58 * fVar58;
    fVar39 = *(float *)(lVar2 + 0xa0);
    auVar30._0_4_ = fVar28 + fVar37 + fVar35;
    auVar30._4_4_ = fVar28 + fVar37 + fVar35;
    auVar30._8_4_ = fVar28 + fVar37 + fVar35;
    auVar30._12_4_ = fVar28 + fVar37 + fVar35;
    auVar29 = rsqrtps(auVar75,auVar30);
    fVar35 = auVar29._0_4_;
    fVar37 = auVar29._4_4_;
    fVar72 = auVar29._8_4_;
    fVar73 = auVar29._12_4_;
    fVar28 = *(float *)(lVar5 + 0xa0);
    fVar49 = fVar49 * *(float *)(param_1 + 0x10);
    fVar55 = fVar55 * *(float *)((long)param_1 + 0x84);
    fVar57 = fVar57 * *(float *)(param_1 + 0x11);
    fVar46 = fVar39 * (float)(~-(uint)(auVar42._0_4_ <= 0.0) &
                             (uint)(fVar46 * (float)0x3f000000 * ((float)0x40400000 - auVar75._0_4_)
                                   * auVar42._0_4_)) +
             fVar28 * (float)(~-(uint)(auVar30._0_4_ <= 0.0) &
                             (uint)(fVar35 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar30._0_4_ * fVar35 * fVar35) *
                                   auVar30._0_4_));
    fVar48 = fVar57 + fVar55 + fVar49;
    fVar35 = fVar48 + fVar46;
    fVar37 = fVar57 + fVar55 + fVar49 +
             fVar39 * (float)(~-(uint)(auVar42._4_4_ <= 0.0) &
                             (uint)(fVar50 * (float)0x3f000000 * ((float)0x40400000 - auVar75._4_4_)
                                   * auVar42._4_4_)) +
             fVar28 * (float)(~-(uint)(auVar30._4_4_ <= 0.0) &
                             (uint)(fVar37 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar30._4_4_ * fVar37 * fVar37) *
                                   auVar30._4_4_));
    local_588._0_8_ = CONCAT44(fVar37,fVar35);
    local_588._8_4_ =
         fVar57 + fVar55 + fVar49 +
         fVar39 * (float)(~-(uint)(auVar42._8_4_ <= 0.0) &
                         (uint)(fVar56 * (float)0x3f000000 * ((float)0x40400000 - auVar75._8_4_) *
                               auVar42._8_4_)) +
         fVar28 * (float)(~-(uint)(auVar30._8_4_ <= 0.0) &
                         (uint)(fVar72 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar30._8_4_ * fVar72 * fVar72) *
                               auVar30._8_4_));
    local_588._12_4_ =
         fVar57 + fVar55 + fVar49 +
         fVar39 * (float)(~-(uint)(auVar42._12_4_ <= 0.0) &
                         (uint)(fVar58 * (float)0x3f000000 * ((float)0x40400000 - auVar75._12_4_) *
                               auVar42._12_4_)) +
         fVar28 * (float)(~-(uint)(auVar30._12_4_ <= 0.0) &
                         (uint)(fVar73 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar30._12_4_ * fVar73 * fVar73) *
                               auVar30._12_4_));
    auVar60._4_4_ = -(uint)(fVar37 <= 0.0);
    auVar60._0_4_ = -(uint)(fVar35 <= 0.0);
    auVar60._8_4_ = -(uint)(local_588._8_4_ <= 0.0);
    auVar60._12_4_ = -(uint)(local_588._12_4_ <= 0.0);
    auVar10._4_4_ = -(uint)(param_3[1] < fStack_4f0 - ((float)0x3f800000 - fVar38) * fVar37);
    auVar10._0_4_ = -(uint)(*param_3 < fStack_4f0 - ((float)0x3f800000 - fVar36) * fVar35);
    auVar10._8_4_ =
         -(uint)(param_3[2] < fStack_4f0 - ((float)0x3f800000 - fVar40) * local_588._8_4_);
    auVar10._12_4_ =
         -(uint)(param_3[3] < fStack_4f0 - ((float)0x3f800000 - fVar47) * local_588._12_4_);
    iVar15 = movmskps((int)param_3,auVar60 | auVar10);
    if (iVar15 != 0) goto LAB_012bd0b0;
    auVar61._0_4_ = fStack_4f0 - *param_3;
    auVar61._4_4_ = fStack_4f0 - param_3[1];
    auVar61._8_4_ = fStack_4f0 - param_3[2];
    auVar61._12_4_ = fStack_4f0 - param_3[3];
    auVar29 = divps(auVar61,local_588);
    fVar49 = auVar29._0_4_;
    if (((fVar49 < (float)0x3e4ccccd) && (!bVar8)) && (bVar14)) {
      if (fVar46 <= fVar48) {
        bVar8 = false;
      }
      else {
        if (local_308 == (void *)0x0) {
          lVar16 = ((long *)param_1[1])[2];
          plVar20 = *(long **)*param_1;
          lVar17 = ((long *)*param_1)[2];
          local_2f8 = *(float *)(*(long *)param_1[1] + 0x18) + *(float *)(plVar20 + 3);
          local_2c8 = param_1[3] + 0x60;
          local_318 = lVar17;
          local_310 = lVar16;
          local_2b8 = *(float *)(param_1 + 0x10);
          fStack_2b4 = *(float *)((long)param_1 + 0x84);
          fStack_2b0 = *(float *)(param_1 + 0x11);
          uStack_2ac = *(undefined4 *)((long)param_1 + 0x8c);
          local_300 = (**(code **)(*plVar20 + 0x68))(plVar20);
          phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
          uVar21 = local_300 * 0x10 + 0x7fU & 0xffffff80;
          pvVar22 = *(void **)(phVar6 + 0x18);
          local_2fc = local_300;
          if ((*(int *)(phVar6 + 0x10) < (int)uVar21) ||
             (*(ulong *)(phVar6 + 0x20) < (ulong)((long)(int)uVar21 + (long)pvVar22))) {
            hkLifoAllocator::allocateFromNewSlab(phVar6,uVar21);
            pvVar22 = extraout_RAX;
          }
          else {
            *(long *)(phVar6 + 0x18) = (long)(int)uVar21 + (long)pvVar22;
          }
          local_308 = pvVar22;
          (**(code **)(*plVar20 + 0x70))(plVar20);
          fVar55 = *(float *)(lVar17 + 0xa0);
          auVar11._8_4_ = 0x3f800000;
          auVar11._0_8_ = 0x3f8000003f800000;
          auVar11._12_4_ = 0x3f800000;
          fVar57 = *(float *)(lVar16 + 0xa0);
          local_2f4 = fVar55 * fStack_29c * fStack_29c + fVar57 * fStack_28c * fStack_28c;
          auVar51._0_4_ = local_2f4 + (float)0x28800000;
          auVar51._4_4_ =
               fVar55 * fStack_29c * fStack_29c + fVar57 * fStack_28c * fStack_28c +
               (float)0x28800000;
          auVar51._8_4_ =
               fVar55 * fStack_29c * fStack_29c + fVar57 * fStack_28c * fStack_28c +
               (float)0x28800000;
          auVar51._12_4_ =
               fVar55 * fStack_29c * fStack_29c + fVar57 * fStack_28c * fStack_28c +
               (float)0x28800000;
          auVar62 = divps(auVar11,auVar51);
          local_2f0 = auVar62._0_4_;
          if (local_308 == (void *)0x0) {
            bVar8 = true;
            goto joined_r0x012bce49;
          }
        }
        local_2c0 = local_588._0_4_;
        local_278._0_4_ = 0x3f800000;
        local_288 = fVar36;
        hk4dGskCollidePointsWithPlane(&local_318,&local_438,local_278);
        auVar31._0_4_ = (float)local_278._0_4_ - fVar36;
        auVar31._4_4_ = (float)local_278._0_4_ - fVar38;
        auVar31._8_4_ = (float)local_278._0_4_ - fVar40;
        auVar31._12_4_ = (float)local_278._0_4_ - fVar47;
        auVar29 = maxps(auVar29,auVar31);
        bVar8 = auVar31._0_4_ < fVar49 + fVar49;
        fVar49 = auVar29._0_4_;
      }
    }
joined_r0x012bce49:
    if ((float)0x3f800000 <= fVar36 + fVar49) goto LAB_012bd0b0;
    auVar62 = maxps(auVar29,_local_528);
    fStack_504 = *(float *)(*param_6 + 0xc);
    auVar29 = *param_6;
    auVar63._0_4_ = auVar62._0_4_ + fVar36;
    auVar63._4_4_ = auVar62._4_4_ + fVar38;
    auVar63._8_4_ = auVar62._8_4_ + fVar40;
    auVar63._12_4_ = auVar62._12_4_ + fVar47;
    fVar49 = *(float *)(param_1[3] + 0x68);
    auVar9._8_4_ = 0x3f800000;
    auVar9._0_8_ = 0x3f8000003f800000;
    auVar9._12_4_ = 0x3f800000;
    auVar62 = minps(auVar63,auVar9);
    local_418 = CONCAT44(fVar49 * auVar62._4_4_,fVar49 * auVar62._0_4_);
    uStack_410 = CONCAT44(fVar49 * auVar62._12_4_,fVar49 * auVar62._8_4_);
    uStack_3f0 = *(undefined4 *)(param_1[3] + 0x60);
    local_3f8 = (undefined2)uStack_3f0;
    uStack_3f6 = (undefined2)((uint)uStack_3f0 >> 0x10);
    uStack_3f4 = local_3f8;
    uStack_3f2 = uStack_3f6;
    uStack_3ec = uStack_3f0;
    hkSweptTransformUtil::lerp2Ha
              ((hkSweptTransformf *)(lVar2 + 0x40),(hkSimdFloat32 *)&local_3f8,
               (hkSimdFloat32 *)&local_418,(hkTransformf *)&local_398);
    hkSweptTransformUtil::lerp2Ha
              ((hkSweptTransformf *)(lVar5 + 0x40),(hkSimdFloat32 *)&local_3f8,
               (hkSimdFloat32 *)&local_418,(hkTransformf *)&local_358);
    hkTransformf::setMulInverseMul
              ((hkTransformf *)local_278,(hkTransformf *)&local_398,(hkTransformf *)&local_358);
    hkpGsk::getClosestFeature
              ((hkpGsk *)&local_1d8,phVar3,phVar4,(hkTransformf *)local_278,(hkVector4f *)&local_3d8
              );
    fVar49 = local_3d8 * local_398 + fStack_3d4 * local_388 + fStack_3d0 * local_378;
    fVar55 = local_3d8 * fStack_394 + fStack_3d4 * fStack_384 + fStack_3d0 * fStack_374;
    fVar57 = local_3d8 * fStack_390 + fStack_3d4 * fStack_380 + fStack_3d0 * fStack_370;
    *(float *)*param_6 = fVar49;
    *(float *)(*param_6 + 4) = fVar55;
    *(float *)(*param_6 + 8) = fVar57;
    *(float *)(*param_6 + 0xc) =
         local_3d8 * fStack_38c + fStack_3d4 * fStack_37c + fStack_3d0 * fStack_36c;
    local_578._0_4_ = auVar29._0_4_;
    local_578._4_4_ = auVar29._4_4_;
    uStack_570._0_4_ = auVar29._8_4_;
    if (local_1d8 == 1) {
      auVar41._8_4_ = (float)uStack_1b0;
      auVar41._0_8_ = local_1b8;
    }
    else if (local_1d4 == 1) {
      auVar41._0_4_ = fStack_3cc * local_3d8 + local_138[0];
      auVar41._4_4_ = fStack_3cc * fStack_3d4 + local_138[1];
      auVar41._8_4_ = fStack_3cc * fStack_3d0 + local_138[2];
    }
    else {
      auVar13._8_8_ = uStack_a0;
      auVar13._0_8_ = local_a8;
      auVar41 = auVar13._0_12_;
    }
    fVar39 = (auVar41._0_4_ - local_3d8 * fStack_3cc) - (float)local_248._0_4_;
    fVar28 = (auVar41._4_4_ - fStack_3d4 * fStack_3cc) - (float)local_248._4_4_;
    fVar35 = (auVar41._8_4_ - fStack_3d0 * fStack_3cc) - fStack_240;
    in_XMM12._4_4_ = fVar28;
    in_XMM12._0_4_ = fVar28;
    in_XMM12._8_4_ = fVar28;
    in_XMM12._12_4_ = fVar28;
    local_2d8 = fVar39 * (float)local_278._0_4_ + (float)local_278._4_4_ * fVar28 +
                (float)uStack_270 * fVar35;
    fStack_2d4 = fVar39 * (float)local_268._0_4_ + (float)local_268._4_4_ * fVar28 +
                 (float)uStack_260 * fVar35;
    fStack_2d0 = fVar39 * (float)local_258._0_4_ + (float)local_258._4_4_ * fVar28 +
                 (float)uStack_250 * fVar35;
    fStack_2cc = fVar39 * (float)local_258._4_4_ + uStack_250._4_4_ * fVar28 +
                 uStack_250._4_4_ * fVar35;
    bVar14 = true;
    fStack_4f0 = fStack_3cc - (*(float *)(phVar4 + 0x18) + *(float *)(phVar3 + 0x18));
    *(float *)*param_6 = fVar49;
    *(float *)(*param_6 + 4) = fVar55;
    *(float *)(*param_6 + 8) = fVar57;
    *(float *)(*param_6 + 0xc) = fStack_4f0;
    local_2e8 = fVar49 * local_358 + fStack_354 * fVar55 + fStack_350 * fVar57;
    fStack_2e4 = fVar49 * local_348 + fStack_344 * fVar55 + fStack_340 * fVar57;
    fStack_2e0 = fVar49 * local_338 + fStack_334 * fVar55 + fStack_330 * fVar57;
    fStack_2dc = fVar49 * fStack_334 + fStack_32c * fVar55 + fStack_32c * fVar57;
    local_538 = fVar36;
    fStack_534 = fVar38;
    fStack_530 = fVar40;
    fStack_52c = fVar47;
    iVar15 = local_1c4;
    fVar36 = auVar62._0_4_;
    fVar38 = auVar62._4_4_;
    fVar40 = auVar62._8_4_;
    fVar47 = auVar62._12_4_;
  }
  plVar20 = (long *)*param_1;
  local_48c = 10;
  fVar57 = 0.0 - local_428;
  fVar27 = 0.0 - local_428;
  fVar35 = 0.0 - local_428;
  fVar37 = 0.0 - local_428;
  fVar49 = *(float *)(*(long *)param_1[1] + 0x18) + *(float *)(*plVar20 + 0x18);
  auVar43._0_8_ = CONCAT44(fStack_4f0 - fStack_504,fStack_4f0 - fStack_504);
  auVar43._8_4_ = fStack_4f0 - fStack_504;
  auVar43._12_4_ = fStack_4f0 - fStack_504;
  auVar32._0_4_ = fVar36 - local_538;
  auVar32._4_4_ = fVar38 - fStack_534;
  auVar32._8_4_ = fVar40 - fStack_530;
  auVar32._12_4_ = fVar47 - fStack_52c;
  auVar52._8_4_ = auVar43._8_4_;
  auVar52._0_8_ = auVar43._0_8_;
  auVar52._12_4_ = auVar43._12_4_;
  auVar29 = divps(auVar52,auVar32);
  fVar55 = auVar29._0_4_;
  fStack_500 = fStack_504;
  fStack_4fc = fStack_504;
  fStack_4ec = fStack_4f0;
  local_4f8 = fStack_4f0;
  fStack_4f4 = fStack_4f0;
  local_508 = fStack_504;
  while( true ) {
    uVar21 = -(uint)(fVar57 < auVar43._0_4_);
    uVar24 = -(uint)(fVar27 < auVar43._4_4_);
    uVar25 = -(uint)(fVar35 < auVar43._8_4_);
    uVar26 = -(uint)(fVar37 < auVar43._12_4_);
    auVar64._0_4_ = ~uVar21 & (uint)auVar43._0_4_;
    auVar64._4_4_ = ~uVar24 & (uint)auVar43._4_4_;
    auVar64._8_4_ = ~uVar25 & (uint)auVar43._8_4_;
    auVar64._12_4_ = ~uVar26 & (uint)auVar43._12_4_;
    auVar33._0_8_ = CONCAT44(uVar24,uVar21) & 0x3f0000003f000000;
    auVar33._8_4_ = uVar25 & 0x3f000000;
    auVar33._12_4_ = uVar26 & 0x3f000000;
    fVar36 = (float)((uint)local_538 & uVar21 | ~uVar21 & (uint)fVar36);
    fVar38 = (float)((uint)fStack_534 & uVar24 | ~uVar24 & (uint)fVar38);
    fVar40 = (float)((uint)fStack_530 & uVar25 | ~uVar25 & (uint)fVar40);
    fVar47 = (float)((uint)fStack_52c & uVar26 | ~uVar26 & (uint)fVar47);
    bVar8 = ABS(local_4f8 - fVar39) < fVar28;
    if (bVar8) {
      iVar15 = 0;
      fVar46 = fVar36;
      fVar48 = fVar38;
      fVar72 = fVar40;
      fVar73 = fVar47;
    }
    else {
      auVar44._0_4_ = fVar39 - local_508;
      auVar44._4_4_ = fVar39 - fStack_504;
      auVar44._8_4_ = fVar39 - fStack_500;
      auVar44._12_4_ = fVar39 - fStack_4fc;
      auVar29 = divps(auVar44,auVar33 | auVar64);
      uVar21 = -(uint)(auVar29._0_4_ < 0.9);
      uVar24 = -(uint)(auVar29._4_4_ < 0.9);
      uVar25 = -(uint)(auVar29._8_4_ < 0.9);
      uVar26 = -(uint)(auVar29._12_4_ < 0.9);
      auVar65._0_4_ = uVar21 & (uint)auVar29._0_4_;
      auVar65._4_4_ = uVar24 & (uint)auVar29._4_4_;
      auVar65._8_4_ = uVar25 & (uint)auVar29._8_4_;
      auVar65._12_4_ = uVar26 & (uint)auVar29._12_4_;
      auVar34._0_8_ = CONCAT44(~uVar24,~uVar21) & 0x3f6666663f666666;
      auVar34._8_4_ = ~uVar25 & 0x3f666666;
      auVar34._12_4_ = ~uVar26 & 0x3f666666;
      auVar12._8_4_ = 0x3dcccccd;
      auVar12._0_8_ = 0x3dcccccd3dcccccd;
      auVar12._12_4_ = 0x3dcccccd;
      auVar29 = maxps(auVar65 | auVar34,auVar12);
      fVar46 = auVar29._0_4_ * (fVar36 - local_538) + local_538;
      fVar48 = auVar29._4_4_ * (fVar38 - fStack_534) + fStack_534;
      fVar72 = auVar29._8_4_ * (fVar40 - fStack_530) + fStack_530;
      fVar73 = auVar29._12_4_ * (fVar47 - fStack_52c) + fStack_52c;
    }
    fVar50 = *(float *)(param_1[3] + 0x68);
    local_418 = CONCAT44(fVar50 * fVar48,fVar50 * fVar46);
    uStack_410 = CONCAT44(fVar50 * fVar73,fVar50 * fVar72);
    uStack_3f0 = *(undefined4 *)(param_1[3] + 0x60);
    local_3f8 = (undefined2)uStack_3f0;
    uStack_3f6 = (undefined2)((uint)uStack_3f0 >> 0x10);
    uStack_3f4 = local_3f8;
    uStack_3f2 = uStack_3f6;
    uStack_3ec = uStack_3f0;
    hkSweptTransformUtil::lerp2Ha
              ((hkSweptTransformf *)(plVar20[2] + 0x40),(hkSimdFloat32 *)&local_3f8,
               (hkSimdFloat32 *)&local_418,(hkTransformf *)&local_3d8);
    hkSweptTransformUtil::lerp2Ha
              ((hkSweptTransformf *)(*(long *)(param_1[1] + 0x10) + 0x40),
               (hkSimdFloat32 *)&local_3f8,(hkSimdFloat32 *)&local_418,(hkTransformf *)&local_398);
    hkTransformf::setMulInverseMul
              ((hkTransformf *)&local_358,(hkTransformf *)&local_3d8,(hkTransformf *)&local_398);
    if (iVar15 == 0) {
      iVar19 = local_1d4 - 1;
      lVar16 = (long)iVar19 << 4;
      do {
        fVar50 = *(float *)((long)local_138 + lVar16 + 0x40);
        fVar56 = *(float *)((long)local_138 + lVar16 + 0x44);
        fVar58 = *(float *)((long)&fStack_f0 + lVar16);
        *(float *)((long)local_138 + lVar16) =
             fVar50 * local_358 + fVar56 * local_348 + fVar58 * local_338 + local_328;
        *(float *)((long)local_138 + lVar16 + 4) =
             fVar50 * fStack_354 + fVar56 * fStack_344 + fVar58 * fStack_334 + fStack_324;
        *(float *)((long)local_138 + lVar16 + 8) =
             fVar50 * fStack_350 + fVar56 * fStack_340 + fVar58 * fStack_330 + fStack_320;
        *(float *)((long)local_138 + lVar16 + 0xc) =
             fVar50 * fStack_34c + fVar56 * fStack_33c + fVar58 * fStack_32c + fStack_31c;
        lVar16 = lVar16 + -0x10;
        iVar19 = iVar19 + -1;
      } while (-1 < iVar19);
      local_278._4_4_ =
           (float)local_578._0_4_ * local_3c8 + fStack_3c4 * (float)local_578._4_4_ +
           fStack_3c0 * (float)uStack_570;
      local_278._0_4_ =
           (float)local_578._0_4_ * local_3d8 + fStack_3d4 * (float)local_578._4_4_ +
           fStack_3d0 * (float)uStack_570;
      uStack_270._0_4_ =
           (float)local_578._0_4_ * local_3b8 + fStack_3b4 * (float)local_578._4_4_ +
           fStack_3b0 * (float)uStack_570;
      uStack_270._4_4_ =
           (float)local_578._0_4_ * fStack_3b4 + fStack_3ac * (float)local_578._4_4_ +
           fStack_3ac * (float)uStack_570;
      hkGskRecalcContactInternal
                (&local_1b8,local_138,local_1d8,local_1d4,local_278,&local_458,&local_468);
    }
    else {
      hkpGsk::getClosestFeature
                ((hkpGsk *)&local_1d8,*(hkpConvexShape **)*param_1,*(hkpConvexShape **)param_1[1],
                 (hkTransformf *)&local_358,(hkVector4f *)&local_468);
      if (local_1d8 == 1) {
        uStack_450 = CONCAT26(uStack_1aa,CONCAT24(uStack_1ac,uStack_1b0));
        local_458 = local_1b8;
      }
      else if (local_1d4 == 1) {
        local_458 = CONCAT44(fStack_45c * fStack_464 + local_138[1],
                             fStack_45c * local_468 + local_138[0]);
        uStack_450 = CONCAT44(fStack_45c * fStack_45c + local_138[3],
                              fStack_45c * fStack_460 + local_138[2]);
      }
      else {
        local_458 = local_a8;
        uStack_450 = uStack_a0;
      }
    }
    fVar50 = fStack_45c - fVar49;
    fVar56 = fStack_45c - fVar49;
    fVar58 = fStack_45c - fVar49;
    fVar59 = fStack_45c - fVar49;
    if (((ABS(fVar50 - fVar39) < fVar28) || (bVar8)) || (local_538 == fVar36)) break;
    local_48c = local_48c + -1;
    uVar21 = -(uint)(fVar50 < fVar39);
    uVar24 = -(uint)(fVar56 < fVar39);
    uVar25 = -(uint)(fVar58 < fVar39);
    uVar26 = -(uint)(fVar59 < fVar39);
    fVar36 = (float)(uVar21 & (uint)fVar46 | ~uVar21 & (uint)fVar36);
    fVar38 = (float)(uVar24 & (uint)fVar48 | ~uVar24 & (uint)fVar38);
    fVar40 = (float)(uVar25 & (uint)fVar72 | ~uVar25 & (uint)fVar40);
    fVar47 = (float)(uVar26 & (uint)fVar73 | ~uVar26 & (uint)fVar47);
    local_538 = (float)(~uVar21 & (uint)fVar46 | (uint)local_538 & uVar21);
    fStack_534 = (float)(~uVar24 & (uint)fVar48 | (uint)fStack_534 & uVar24);
    fStack_530 = (float)(~uVar25 & (uint)fVar72 | (uint)fStack_530 & uVar25);
    fStack_52c = (float)(~uVar26 & (uint)fVar73 | (uint)fStack_52c & uVar26);
    local_508 = (float)(~uVar21 & (uint)fVar50 | (uint)local_508 & uVar21);
    fStack_504 = (float)(~uVar24 & (uint)fVar56 | (uint)fStack_504 & uVar24);
    fStack_500 = (float)(~uVar25 & (uint)fVar58 | (uint)fStack_500 & uVar25);
    fStack_4fc = (float)(~uVar26 & (uint)fVar59 | (uint)fStack_4fc & uVar26);
    local_4f8 = (float)(~uVar21 & (uint)local_4f8 | uVar21 & (uint)fVar50);
    fStack_4f4 = (float)(~uVar24 & (uint)fStack_4f4 | uVar24 & (uint)fVar56);
    fStack_4f0 = (float)(~uVar25 & (uint)fStack_4f0 | uVar25 & (uint)fVar58);
    fStack_4ec = (float)(~uVar26 & (uint)fStack_4ec | uVar26 & (uint)fVar59);
    if (local_48c == 0) break;
    plVar20 = (long *)*param_1;
    auVar43._0_4_ = local_4f8 - local_508;
    auVar43._4_4_ = fStack_4f4 - fStack_504;
    auVar43._8_4_ = fStack_4f0 - fStack_500;
    auVar43._12_4_ = fStack_4ec - fStack_4fc;
  }
  lVar16 = param_1[3];
  auVar70._4_4_ = local_42c;
  auVar70._0_4_ = local_42c;
  auVar70._8_4_ = local_42c;
  auVar70._12_4_ = local_42c;
  fVar49 = *(float *)(lVar16 + 0x68);
  fVar57 = *(float *)(lVar16 + 0x60);
  auVar68._0_4_ = fVar49 * fVar46;
  auVar68._4_4_ = fVar49 * fVar48;
  auVar68._8_4_ = fVar49 * fVar72;
  auVar68._12_4_ = fVar49 * fVar73;
  auVar29 = maxps(auVar68,auVar70);
  fVar49 = fVar57 + auVar29._0_4_;
  fVar36 = fVar57 + auVar29._4_4_;
  fVar38 = fVar57 + auVar29._8_4_;
  if ((*(float *)(param_7 + 0x3030) <= fVar49) || (*(float *)(lVar16 + 100) - local_42c <= fVar49))
  goto LAB_012bd0b0;
  plVar20 = (long *)*param_1;
  plVar23 = (long *)param_1[1];
  plVar7 = (long *)*plVar20;
  fVar40 = *(float *)(plVar7 + 3);
  local_448 = local_468 * local_3d8 + fStack_464 * local_3c8 + fStack_460 * local_3b8;
  fStack_444 = local_468 * fStack_3d4 + fStack_464 * fStack_3c4 + fStack_460 * fStack_3b4;
  fStack_440 = local_468 * fStack_3d0 + fStack_464 * fStack_3c0 + fStack_460 * fStack_3b0;
  local_278._0_4_ =
       (float)local_458 * local_3d8 + local_458._4_4_ * local_3c8 + (float)uStack_450 * local_3b8 +
       local_3a8 + ((0.0 - fVar40) - fVar50) * local_448;
  local_278._4_4_ =
       (float)local_458 * fStack_3d4 + local_458._4_4_ * fStack_3c4 + (float)uStack_450 * fStack_3b4
       + fStack_3a4 + ((0.0 - fVar40) - fVar56) * fStack_444;
  uStack_270._0_4_ =
       (float)local_458 * fStack_3d0 + local_458._4_4_ * fStack_3c0 + (float)uStack_450 * fStack_3b0
       + fStack_3a0 + ((0.0 - fVar40) - fVar58) * fStack_440;
  uStack_270._4_4_ =
       (float)local_458 * fStack_3cc + local_458._4_4_ * fStack_3bc + (float)uStack_450 * fStack_3ac
       + fStack_39c +
       ((0.0 - fVar40) - fVar59) *
       (local_468 * fStack_3cc + fStack_464 * fStack_3bc + fStack_460 * fStack_3ac);
  local_408 = CONCAT44(fStack_444,local_448);
  uStack_400 = CONCAT44(fVar59,fStack_440);
  local_418 = CONCAT44(local_278._4_4_,local_278._0_4_);
  uStack_410 = CONCAT44(uStack_270._4_4_,(float)uStack_270);
  fStack_43c = fVar59;
  if (*(char *)(*plVar23 + 0xc) == '\x02') {
    bVar18 = (byte)local_1d4;
    local_478[0] = (float)CONCAT31(local_478[0]._1_3_,bVar18);
    local_3f8 = uStack_ec;
    if (bVar18 < 2) {
      uStack_3f6 = 0xffff;
      uStack_3f4 = 0xffff;
    }
    else {
      uStack_3f6 = local_dc;
      uStack_3f4 = 0xffff;
      if (bVar18 != 2) {
        uStack_3f4 = local_cc;
      }
    }
    iVar15 = (**(code **)(*(long *)*plVar23 + 0x78))
                       ((long *)*plVar23,(hkSimdFloat32 *)&local_3f8,local_478,local_278,
                        (hkTransformf *)&local_398,plVar7,&local_3d8,&local_448);
    local_418 = local_278;
    uStack_410 = uStack_270;
    local_408 = CONCAT44(fStack_444,local_448);
    uStack_400 = CONCAT44(fStack_43c,fStack_440);
LAB_012bddc5:
    if ((iVar15 == 0) && (*(char *)(*(long *)(param_1[3] + 0x70) + 0x3e) != '\0'))
    goto LAB_012bd0b0;
    plVar20 = (long *)*param_1;
    plVar23 = (long *)param_1[1];
    fVar40 = (float)local_408;
    fVar47 = local_408._4_4_;
    fVar27 = (float)uStack_400;
    local_278._0_4_ = (float)local_418;
    local_278._4_4_ = local_418._4_4_;
    uStack_270._0_4_ = (float)uStack_410;
  }
  else {
    if (*(char *)(*plVar20 + 0xc) == '\x02') {
      bVar18 = (byte)local_1d8;
      local_478[0] = (float)CONCAT31(local_478[0]._1_3_,bVar18);
      local_3f8 = uStack_1ac;
      if (bVar18 < 2) {
        uStack_3f6 = 0xffff;
        uStack_3f4 = 0xffff;
      }
      else {
        uStack_3f6 = local_19c;
        uStack_3f4 = 0xffff;
        if (bVar18 != 2) {
          uStack_3f4 = local_18c;
        }
      }
      local_278._4_4_ = fVar59 * fStack_444 + (float)local_278._4_4_;
      local_278._0_4_ = fVar59 * local_448 + (float)local_278._0_4_;
      uStack_270._0_4_ = fVar59 * fStack_440 + (float)uStack_270;
      uStack_270._4_4_ = fVar59 * fVar59 + uStack_270._4_4_;
      fStack_440 = -fStack_440;
      local_448 = -local_448;
      fStack_444 = -fStack_444;
      iVar15 = (**(code **)(*plVar7 + 0x78))
                         (plVar7,(hkSimdFloat32 *)&local_3f8,local_478,local_278,&local_3d8,*plVar23
                          ,(hkTransformf *)&local_398,&local_448);
      local_408 = CONCAT44(fStack_444,local_448) ^ 0x8000000080000000;
      uStack_400 = CONCAT44(fStack_43c,fStack_440) ^ 0x80000000;
      local_448 = -local_448;
      fStack_444 = -fStack_444;
      fStack_440 = -fStack_440;
      goto LAB_012bddc5;
    }
    iVar15 = 2;
    fVar40 = local_448;
    fVar47 = fStack_444;
    fVar27 = fStack_440;
  }
  local_548 = local_278;
  lVar2 = plVar20[2];
  lVar5 = plVar23[2];
  fVar39 = *(float *)(param_1 + 0x10);
  fVar28 = *(float *)((long)param_1 + 0x84);
  fVar35 = *(float *)(param_1 + 0x11);
  fVar37 = *(float *)(lVar2 + 0x4c);
  fVar48 = *(float *)(lVar2 + 0x5c);
  auVar76._0_4_ = fVar49 - fVar37;
  auVar76._4_4_ = fVar36 - fVar37;
  auVar76._8_4_ = fVar38 - fVar37;
  auVar76._12_4_ = (fVar57 + auVar29._12_4_) - fVar37;
  fVar72 = (float)local_278._0_4_ -
           (auVar76._0_4_ * fVar48 * (*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) +
           *(float *)(lVar2 + 0x40));
  fVar73 = (float)local_278._4_4_ -
           (auVar76._4_4_ * fVar48 * (*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) +
           *(float *)(lVar2 + 0x44));
  fVar48 = (float)uStack_270 -
           (auVar76._8_4_ * fVar48 * (*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) +
           *(float *)(lVar2 + 0x48));
  fVar57 = *(float *)(lVar5 + 0x5c);
  fVar37 = *(float *)(lVar5 + 0x4c);
  local_278._0_4_ =
       (float)local_278._0_4_ -
       ((fVar49 - fVar37) * fVar57 * (*(float *)(lVar5 + 0x50) - *(float *)(lVar5 + 0x40)) +
       *(float *)(lVar5 + 0x40));
  local_278._4_4_ =
       (float)local_278._4_4_ -
       ((fVar36 - fVar37) * fVar57 * (*(float *)(lVar5 + 0x54) - *(float *)(lVar5 + 0x44)) +
       *(float *)(lVar5 + 0x44));
  uStack_270._0_4_ =
       (float)uStack_270 -
       ((fVar38 - fVar37) * fVar57 * (*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 0x48)) +
       *(float *)(lVar5 + 0x48));
  fVar57 = ((-fVar39 + (fVar48 * fStack_2a4 - fStack_2a0 * fVar73)) -
           ((float)uStack_270 * fStack_294 - fStack_290 * (float)local_278._4_4_)) * fVar40;
  fVar48 = ((-fVar28 + (fVar72 * fStack_2a0 - local_2a8 * fVar48)) -
           ((float)local_278._0_4_ * fStack_290 - local_298 * (float)uStack_270)) * fVar47;
  fVar72 = ((-fVar35 + (fVar73 * local_2a8 - fStack_2a4 * fVar72)) -
           ((float)local_278._4_4_ * local_298 - fStack_294 * (float)local_278._0_4_)) * fVar27;
  fVar37 = fVar72 + fVar48 + fVar57;
  local_578 = (undefined1  [8])CONCAT44(fVar72 + fVar48 + fVar57,fVar37);
  uStack_570._0_4_ = fVar72 + fVar48 + fVar57;
  register0x0000124c = fVar72 + fVar48 + fVar57;
  if ((iVar15 == 1) && (-1.1920929e-07 < fVar37)) {
    fVar37 = *(float *)(lVar2 + 0x5c);
    fVar48 = *(float *)(lVar5 + 0x5c);
    fVar57 = *(float *)(param_1[3] + 0x68);
    local_228 = param_1[3] + 0x60;
    local_208 = fVar37 * fVar57 * *(float *)(lVar2 + 0x90);
    fStack_204 = fVar37 * fVar57 * *(float *)(lVar2 + 0x94);
    fStack_200 = fVar37 * fVar57 * *(float *)(lVar2 + 0x98);
    fStack_1fc = fVar37 * fVar57 * *(float *)(lVar2 + 0x9c);
    local_1f8 = fVar48 * fVar57 * *(float *)(lVar5 + 0x90);
    fStack_1f4 = fVar48 * fVar57 * *(float *)(lVar5 + 0x94);
    fStack_1f0 = fVar48 * fVar57 * *(float *)(lVar5 + 0x98);
    fStack_1ec = fVar48 * fVar57 * *(float *)(lVar5 + 0x9c);
    fVar72 = local_208 * fVar47 - fStack_204 * fVar40;
    fVar73 = fStack_204 * fVar27 - fStack_200 * fVar47;
    fVar50 = fStack_200 * fVar40 - local_208 * fVar27;
    fVar57 = fVar47 * local_1f8 - fStack_1f4 * fVar40;
    fVar37 = fVar27 * fStack_1f4 - fStack_1f0 * fVar47;
    fVar48 = fVar40 * fStack_1f0 - local_1f8 * fVar27;
    fVar73 = fVar73 * fVar73;
    fVar50 = fVar50 * fVar50;
    fVar72 = fVar72 * fVar72;
    fVar37 = fVar37 * fVar37;
    fVar48 = fVar48 * fVar48;
    fVar57 = fVar57 * fVar57;
    auVar66._0_4_ = fVar72 + fVar50 + fVar73;
    auVar66._4_4_ = fVar72 + fVar50 + fVar73;
    auVar66._8_4_ = fVar72 + fVar50 + fVar73;
    auVar66._12_4_ = fVar72 + fVar50 + fVar73;
    auVar29 = rsqrtps(auVar76,auVar66);
    fVar72 = auVar29._0_4_;
    auVar74._4_4_ = fVar37;
    auVar74._0_4_ = fVar37;
    auVar74._8_4_ = fVar37;
    auVar74._12_4_ = fVar37;
    auVar54._0_4_ = fVar57 + fVar48 + fVar37;
    auVar54._4_4_ = fVar57 + fVar48 + fVar37;
    auVar54._8_4_ = fVar57 + fVar48 + fVar37;
    auVar54._12_4_ = fVar57 + fVar48 + fVar37;
    auVar29 = rsqrtps(auVar74,auVar54);
    fVar57 = auVar29._0_4_;
    local_220 = fVar27 * fVar35 + fVar47 * fVar28 + fVar40 * fVar39 +
                *(float *)(lVar2 + 0xa0) *
                (float)(~-(uint)(auVar66._0_4_ <= 0.0) &
                       (uint)(fVar72 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar66._0_4_ * fVar72 * fVar72) * auVar66._0_4_)
                       ) +
                *(float *)(lVar5 + 0xa0) *
                (float)(~-(uint)(auVar54._0_4_ <= 0.0) &
                       (uint)(fVar57 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar54._0_4_ * fVar57 * fVar57) * auVar54._0_4_)
                       );
    plVar7 = (long *)*plVar20;
    lVar2 = plVar20[2];
    lVar5 = plVar23[2];
    uStack_270 = lVar5;
    local_278 = (undefined1  [8])lVar2;
    local_258._0_4_ = *(float *)(*plVar23 + 0x18) + *(float *)(plVar7 + 3);
    local_218 = fVar39;
    fStack_214 = fVar28;
    fStack_210 = fVar35;
    uStack_20c = *(undefined4 *)((long)param_1 + 0x8c);
    local_1e8 = fVar46;
    iVar15 = (**(code **)(*plVar7 + 0x68))(plVar7);
    uStack_260._0_4_ = (float)iVar15;
    uStack_260._4_4_ = iVar15;
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar21 = iVar15 * 0x10 + 0x7fU & 0xffffff80;
    lVar17 = *(long *)(phVar6 + 0x18);
    if ((*(int *)(phVar6 + 0x10) < (int)uVar21) ||
       (*(ulong *)(phVar6 + 0x20) < (ulong)((int)uVar21 + lVar17))) {
      hkLifoAllocator::allocateFromNewSlab(phVar6,uVar21);
      lVar17 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar6 + 0x18) = (int)uVar21 + lVar17;
    }
    local_268 = (undefined1  [8])lVar17;
    (**(code **)(*plVar7 + 0x70))(plVar7,lVar17);
    auVar29 = _local_258;
    fVar57 = *(float *)(lVar2 + 0xa0);
    fVar40 = *(float *)(lVar5 + 0xa0);
    fVar47 = fVar57 * fStack_1fc * fStack_1fc + fVar40 * fStack_1ec * fStack_1ec;
    local_258._4_4_ = fVar47;
    auVar67._0_4_ = fVar47 + (float)0x28800000;
    auVar67._4_4_ =
         fVar57 * fStack_1fc * fStack_1fc + fVar40 * fStack_1ec * fStack_1ec + (float)0x28800000;
    auVar67._8_4_ =
         fVar57 * fStack_1fc * fStack_1fc + fVar40 * fStack_1ec * fStack_1ec + (float)0x28800000;
    auVar67._12_4_ =
         fVar57 * fStack_1fc * fStack_1fc + fVar40 * fStack_1ec * fStack_1ec + (float)0x28800000;
    auVar62 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar67);
    uStack_250._4_4_ = auVar29._12_4_;
    uStack_250._0_4_ = (float)auVar62._0_4_;
    local_248._4_4_ =
         (float)local_408 * local_388 + fStack_384 * local_408._4_4_ +
         fStack_380 * (float)uStack_400;
    local_248._0_4_ =
         (float)local_408 * local_398 + fStack_394 * local_408._4_4_ +
         fStack_390 * (float)uStack_400;
    fStack_240 = (float)local_408 * local_378 + fStack_374 * local_408._4_4_ +
                 fStack_370 * (float)uStack_400;
    fStack_23c = (float)local_408 * fStack_374 + fStack_36c * local_408._4_4_ +
                 fStack_36c * (float)uStack_400;
    local_238 = local_f8;
    if (local_268 != (undefined1  [8])0x0) {
      local_3f8 = 0;
      uStack_3f6 = 0x3f80;
      hk4dGskCollidePointsWithPlane(local_548,&local_438,(hkSimdFloat32 *)&local_3f8);
      uVar21 = uStack_260._4_4_ * 0x10 + 0x7fU & 0xffffff80;
      phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar6 + 0x10) < (int)uVar21) ||
          (*(long *)(phVar6 + 0x18) != (long)(int)uVar21 + (long)local_268)) ||
         (local_268 == (undefined1  [8])*(void **)(phVar6 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar6,(void *)local_268,uVar21);
      }
      else {
        *(undefined1 (*) [8])(phVar6 + 0x18) = local_268;
      }
      if ((float)CONCAT22(uStack_3f6,local_3f8) <= 1.0 &&
          (float)CONCAT22(uStack_3f6,local_3f8) != 1.0) {
        local_418 = CONCAT44(local_3e8 * fStack_3d4 + fStack_3e4 * fStack_3c4 +
                             fStack_3e0 * fStack_3b4 + fStack_3a4,
                             local_3e8 * local_3d8 + fStack_3e4 * local_3c8 + fStack_3e0 * local_3b8
                             + local_3a8);
        uStack_410 = CONCAT44(local_3e8 * fStack_3cc + fStack_3e4 * fStack_3bc +
                              fStack_3e0 * fStack_3ac + fStack_39c,
                              local_3e8 * fStack_3d0 + fStack_3e4 * fStack_3c0 +
                              fStack_3e0 * fStack_3b0 + fStack_3a0);
      }
    }
  }
  fVar40 = local_578._0_4_;
  fVar57 = fVar40;
  if (fVar55 < fVar40) {
    auVar53._8_4_ = 0x3f99999a;
    auVar53._0_8_ = 0x3f99999a3f99999a;
    auVar53._12_4_ = 0x3f99999a;
    fVar57 = fVar55;
    if (fVar55 <= fVar40 * 1.2) {
      fVar40 = -*(float *)(param_1 + 0x10) * (float)local_408;
      fVar47 = -*(float *)((long)param_1 + 0x84) * local_408._4_4_;
      fVar27 = -*(float *)(param_1 + 0x11) * (float)uStack_400;
      lVar2 = *(long *)(*param_1 + 0x10);
      lVar5 = *(long *)(param_1[1] + 0x10);
      fVar55 = *(float *)(lVar2 + 0x4c);
      fVar57 = *(float *)(lVar2 + 0x5c);
      fVar39 = (float)local_418 -
               ((fVar49 - fVar55) * fVar57 * (*(float *)(lVar2 + 0x50) - *(float *)(lVar2 + 0x40)) +
               *(float *)(lVar2 + 0x40));
      fVar28 = local_418._4_4_ -
               ((fVar36 - fVar55) * fVar57 * (*(float *)(lVar2 + 0x54) - *(float *)(lVar2 + 0x44)) +
               *(float *)(lVar2 + 0x44));
      fVar57 = (float)uStack_410 -
               ((fVar38 - fVar55) * fVar57 * (*(float *)(lVar2 + 0x58) - *(float *)(lVar2 + 0x48)) +
               *(float *)(lVar2 + 0x48));
      fVar55 = (fVar57 * fStack_2a4 - fStack_2a0 * fVar28) * (float)local_408;
      fVar57 = (fVar39 * fStack_2a0 - local_2a8 * fVar57) * local_408._4_4_;
      fVar35 = (fVar28 * local_2a8 - fStack_2a4 * fVar39) * (float)uStack_400;
      fVar39 = fVar35 + fVar57 + fVar55;
      fVar28 = fVar35 + fVar57 + fVar55;
      auVar71._4_4_ = fVar28;
      auVar71._0_4_ = fVar39;
      fVar37 = fVar35 + fVar57 + fVar55;
      fVar35 = fVar35 + fVar57 + fVar55;
      auVar71._8_4_ = fVar37;
      auVar71._12_4_ = fVar35;
      auVar62 = divps(auVar71,auVar53);
      fVar55 = *(float *)(lVar5 + 0x4c);
      fVar57 = *(float *)(lVar5 + 0x5c);
      fVar46 = (float)local_418 -
               ((fVar49 - fVar55) * fVar57 * (*(float *)(lVar5 + 0x50) - *(float *)(lVar5 + 0x40)) +
               *(float *)(lVar5 + 0x40));
      fVar48 = local_418._4_4_ -
               ((fVar36 - fVar55) * fVar57 * (*(float *)(lVar5 + 0x54) - *(float *)(lVar5 + 0x44)) +
               *(float *)(lVar5 + 0x44));
      fVar57 = (float)uStack_410 -
               ((fVar38 - fVar55) * fVar57 * (*(float *)(lVar5 + 0x58) - *(float *)(lVar5 + 0x48)) +
               *(float *)(lVar5 + 0x48));
      fVar55 = (fVar57 * fStack_294 - fStack_290 * fVar48) * (float)local_408;
      fVar36 = (fVar46 * fStack_290 - local_298 * fVar57) * local_408._4_4_;
      fVar46 = (fVar48 * local_298 - fStack_294 * fVar46) * (float)uStack_400;
      fVar57 = fVar46 + fVar36 + fVar55;
      fVar38 = fVar46 + fVar36 + fVar55;
      auVar69._4_4_ = fVar38;
      auVar69._0_4_ = fVar57;
      fVar48 = fVar46 + fVar36 + fVar55;
      fVar46 = fVar46 + fVar36 + fVar55;
      auVar69._8_4_ = fVar48;
      auVar69._12_4_ = fVar46;
      auVar29 = divps(auVar69,auVar53);
      auVar45._0_4_ =
           (fVar27 + fVar47 + fVar40 +
           (float)((uint)(fVar39 * 1.2) & -(uint)(fVar39 <= 0.0) |
                  ~-(uint)(fVar39 <= 0.0) & auVar62._0_4_)) -
           (float)((uint)(fVar57 * 1.2) & -(uint)(0.0 <= fVar57) |
                  ~-(uint)(0.0 <= fVar57) & auVar29._0_4_);
      auVar45._4_4_ =
           (fVar27 + fVar47 + fVar40 +
           (float)((uint)(fVar28 * 1.2) & -(uint)(fVar28 <= 0.0) |
                  ~-(uint)(fVar28 <= 0.0) & auVar62._4_4_)) -
           (float)((uint)(fVar38 * 1.2) & -(uint)(0.0 <= fVar38) |
                  ~-(uint)(0.0 <= fVar38) & auVar29._4_4_);
      auVar45._8_4_ =
           (fVar27 + fVar47 + fVar40 +
           (float)((uint)(fVar37 * 1.2) & -(uint)(fVar37 <= 0.0) |
                  ~-(uint)(fVar37 <= 0.0) & auVar62._8_4_)) -
           (float)((uint)(fVar48 * 1.2) & -(uint)(0.0 <= fVar48) |
                  ~-(uint)(0.0 <= fVar48) & auVar29._8_4_);
      auVar45._12_4_ =
           (fVar27 + fVar47 + fVar40 +
           (float)((uint)(fVar35 * 1.2) & -(uint)(fVar35 <= 0.0) |
                  ~-(uint)(fVar35 <= 0.0) & auVar62._12_4_)) -
           (float)((uint)(fVar46 * 1.2) & -(uint)(0.0 <= fVar46) |
                  ~-(uint)(0.0 <= fVar46) & auVar29._12_4_);
      auVar29 = minps(auVar45,(undefined1  [16])g_vectorfConstants._32_16_);
      fVar57 = auVar29._0_4_;
    }
  }
  fVar55 = *(float *)(lVar16 + 0x6c);
  uStack_260 = g_vectorfConstants._40_8_;
  local_268._0_4_ = g_vectorfConstants._32_4_;
  local_268._4_4_ = 0x43a08000;
  _local_278 = (undefined1  [16])g_vectorfConstants._32_16_;
  _local_258 = (undefined1  [16])g_vectorfConstants._32_16_;
  _local_248 = (undefined1  [16])g_vectorfConstants._32_16_;
  hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,(hkpGskCache *)&local_3f8);
  local_478[0] = fVar55 * fVar57;
  iVar15 = (**(code **)(*(long *)param_1[4] + 0x48))
                     ((long *)param_1[4],*param_1,param_1[1],param_1[3],param_7,
                      (hkSimdFloat32 *)&local_418,(hkSimdFloat32 *)&local_3f8,local_478,local_548);
  fVar55 = local_478[0];
  if (iVar15 == 0) {
    if (*(float *)(param_7 + 0x3030) != 3.40282e+38) {
      (**(code **)(*(long *)param_1[4] + 0x50))
                ((long *)param_1[4],*(undefined8 *)(param_7 + 8),param_7 + 0x3050);
    }
    *(undefined8 *)(param_7 + 0x3010) = local_418;
    *(undefined8 *)(param_7 + 0x3018) = uStack_410;
    *(undefined1 (*) [8])(param_7 + 0x3050) = local_278;
    *(float *)(param_7 + 0x3034) = fVar55;
    *(ulong *)(param_7 + 0x3020) = local_408;
    *(ulong *)(param_7 + 0x3028) = uStack_400;
    *(float *)(param_7 + 0x3030) = fVar49;
    *(undefined8 *)(param_7 + 0x3058) = uStack_270;
    *(undefined1 (*) [8])(param_7 + 0x3060) = local_268;
    *(undefined8 *)(param_7 + 0x3068) = uStack_260;
    *(undefined1 (*) [8])(param_7 + 0x3070) = local_258;
    *(undefined8 *)(param_7 + 0x3078) = uStack_250;
    *(undefined4 *)(param_7 + 0x3080) = local_248._0_4_;
    *(ulong *)(param_7 + 0x3040) =
         CONCAT26(uStack_3f2,CONCAT24(uStack_3f4,CONCAT22(uStack_3f6,local_3f8)));
    *(undefined4 *)(param_7 + 0x3048) = uStack_3f0;
  }
LAB_012bd0b0:
  if (local_308 != (void *)0x0) {
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    uVar21 = local_2fc * 0x10 + 0x7fU & 0xffffff80;
    if (((*(int *)(phVar6 + 0x10) < (int)uVar21) ||
        (*(long *)(phVar6 + 0x18) != (long)(int)uVar21 + (long)local_308)) ||
       (local_308 == *(void **)(phVar6 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar6,local_308,uVar21);
    }
    else {
      *(void **)(phVar6 + 0x18) = local_308;
    }
  }
  if (local_1c4 != 0) {
    hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,param_5);
  }
  return;
}

