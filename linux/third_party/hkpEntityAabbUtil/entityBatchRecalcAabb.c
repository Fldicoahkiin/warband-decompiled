// hkpEntityAabbUtil::entityBatchRecalcAabb(hkpCollisionInput const*, hkpEntity* const*, int)  Linux 0x1254430

/* hkpEntityAabbUtil::entityBatchRecalcAabb(hkpCollisionInput const*, hkpEntity* const*, int) */

hkpEntity **
hkpEntityAabbUtil::entityBatchRecalcAabb(hkpCollisionInput *param_1,hkpEntity **param_2,int param_3)

{
  uint *puVar1;
  hkpEntity *phVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  hkpEntity **pphVar13;
  long *plVar14;
  undefined1 (*extraout_RAX) [12];
  undefined1 *puVar15;
  int *extraout_RAX_00;
  long *plVar16;
  undefined4 *extraout_RAX_01;
  undefined4 *puVar17;
  int iVar18;
  undefined1 (*pauVar19) [12];
  undefined8 *puVar20;
  uint uVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined2 uVar24;
  int *piVar25;
  hkLifoAllocator *phVar26;
  undefined4 *puVar27;
  undefined8 *in_FS_OFFSET;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  undefined1 auVar33 [12];
  float fVar32;
  undefined1 auVar34 [12];
  undefined1 auVar35 [12];
  float fVar48;
  float fVar50;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar49;
  float fVar51;
  float fVar52;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar53;
  float fVar54;
  undefined1 auVar55 [12];
  undefined1 auVar56 [12];
  undefined1 auVar57 [12];
  undefined1 auVar58 [12];
  float fVar72;
  undefined1 auVar59 [16];
  float fVar73;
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
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [12];
  undefined1 auVar78 [12];
  undefined1 auVar79 [12];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  uint uVar85;
  uint uVar93;
  uint uVar94;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  uint uVar95;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  float fVar110;
  float fVar111;
  float fVar112;
  ulong uVar113;
  undefined1 auVar114 [16];
  float fVar115;
  undefined1 local_518 [16];
  undefined1 local_508 [8];
  undefined8 uStack_500;
  undefined1 local_4f8 [16];
  undefined1 local_4e8 [8];
  undefined8 uStack_4e0;
  undefined1 local_4d8 [8];
  float fStack_4d0;
  float fStack_4cc;
  hkpEntity **local_478;
  int *local_470;
  undefined1 (*local_468) [12];
  undefined1 local_428 [16];
  float local_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  undefined1 local_408 [16];
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  uint local_3e8;
  uint uStack_3e4;
  uint uStack_3e0;
  uint uStack_3dc;
  float local_3d8;
  uint uStack_3d4;
  uint uStack_3d0;
  uint uStack_3cc;
  int local_2d8;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float local_268;
  float fStack_264;
  float fStack_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  pphVar13 = (hkpEntity **)0x0;
  fVar53 = *(float *)(param_1 + 0x10) * 0.5;
  if (0 < param_3) {
    pphVar13 = param_2 + (ulong)(param_3 - 1) + 1;
    local_478 = param_2;
    do {
      phVar2 = *local_478;
      plVar14 = *(long **)(phVar2 + 0x20);
      if ((*(short *)(phVar2 + 0x72) == 0) || (*(char *)((long)plVar14 + 0xc) == '\x10')) {
        (**(code **)(*plVar14 + 0x30))(plVar14,phVar2 + 0x170,local_408);
        auVar100 = hkAabbUtil::hkAabbUint32MaxVal;
        fVar49 = *(float *)(phVar2 + 0x20c);
        fVar32 = *(float *)(phVar2 + 0x210);
        fVar51 = *(float *)(phVar2 + 0x1c0);
        fVar52 = *(float *)(phVar2 + 0x1c4);
        fVar31 = *(float *)(phVar2 + 0x1c8);
        fVar48 = *(float *)(phVar2 + 0x1cc);
        auVar114._4_4_ = fStack_3f4;
        auVar114._0_4_ = local_3f8;
        auVar114._8_4_ = fStack_3f0;
        auVar114._12_4_ = fStack_3ec;
        auVar107._0_4_ = fVar51 - (fVar53 + fVar32);
        auVar107._4_4_ = fVar52 - (fVar53 + fVar32);
        auVar107._8_4_ = fVar31 - (fVar53 + fVar32);
        auVar107._12_4_ = fVar48 - (fVar53 + fVar32);
        auVar104._0_4_ = local_408._0_4_ - fVar49 * fVar32;
        auVar104._4_4_ = local_408._4_4_ - fVar49 * fVar32;
        auVar104._8_4_ = local_408._8_4_ - fVar49 * fVar32;
        auVar104._12_4_ = local_408._12_4_ - fVar49 * fVar32;
        auVar83._0_4_ = fVar51 + fVar53 + fVar32;
        auVar83._4_4_ = fVar52 + fVar53 + fVar32;
        auVar83._8_4_ = fVar31 + fVar53 + fVar32;
        auVar83._12_4_ = fVar48 + fVar53 + fVar32;
        auVar46 = ZEXT816(0);
        auVar87._0_4_ = fVar49 * fVar32 + local_3f8;
        auVar87._4_4_ = fVar49 * fVar32 + fStack_3f4;
        auVar87._8_4_ = fVar49 * fVar32 + fStack_3f0;
        auVar87._12_4_ = fVar49 * fVar32 + fStack_3ec;
        auVar97 = maxps(auVar104,auVar107);
        auVar87 = minps(auVar87,auVar83);
        auVar97 = minps(auVar97,local_408);
        auVar84._0_4_ = *(float *)(phVar2 + 0x1b0) - fVar51;
        auVar84._4_4_ = *(float *)(phVar2 + 0x1b4) - fVar52;
        auVar84._8_4_ = *(float *)(phVar2 + 0x1b8) - fVar31;
        auVar84._12_4_ = *(float *)(phVar2 + 0x1bc) - fVar48;
        auVar114 = maxps(auVar87,auVar114);
        auVar103._0_4_ = (local_408._0_4_ + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x50)
        ;
        auVar103._4_4_ = (local_408._4_4_ + *(float *)(param_1 + 0x34)) * *(float *)(param_1 + 0x54)
        ;
        auVar103._8_4_ = (local_408._8_4_ + *(float *)(param_1 + 0x38)) * *(float *)(param_1 + 0x58)
        ;
        auVar103._12_4_ =
             (local_408._12_4_ + *(float *)(param_1 + 0x3c)) * *(float *)(param_1 + 0x5c);
        auVar106 = minps(ZEXT416(0),auVar84);
        auVar87 = maxps(auVar84,auVar46);
        auVar104 = minps(auVar103,hkAabbUtil::hkAabbUint32MaxVal);
        auVar104 = maxps(auVar104,auVar46);
        fVar32 = auVar104._0_4_;
        fVar49 = auVar104._4_4_;
        fVar51 = auVar104._8_4_;
        fVar52 = auVar104._12_4_;
        auVar105._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar105._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar105._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar105._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar104 = maxps(auVar105,auVar46);
        *(uint *)(phVar2 + 0x50) =
             (int)auVar104._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar32);
        *(uint *)(phVar2 + 0x54) =
             (int)auVar104._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar49);
        *(uint *)(phVar2 + 0x58) =
             (int)auVar104._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar51);
        *(uint *)(phVar2 + 0x5c) =
             (int)auVar104._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar52);
        auVar91._0_4_ = (local_3f8 + *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x50);
        auVar91._4_4_ = (fStack_3f4 + *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x54);
        auVar91._8_4_ = (fStack_3f0 + *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x58);
        auVar91._12_4_ = (fStack_3ec + *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
        auVar104 = minps(auVar91,auVar100);
        auVar104 = maxps(auVar104,auVar46);
        fVar32 = auVar104._0_4_;
        fVar49 = auVar104._4_4_;
        fVar51 = auVar104._8_4_;
        fVar52 = auVar104._12_4_;
        auVar92._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar92._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar92._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar92._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar104 = maxps(auVar92,auVar46);
        *(uint *)(phVar2 + 0x60) =
             (int)auVar104._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar32);
        *(uint *)(phVar2 + 100) =
             (int)auVar104._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar49);
        *(uint *)(phVar2 + 0x68) =
             (int)auVar104._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar51);
        *(uint *)(phVar2 + 0x6c) =
             (int)auVar104._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar52);
        auVar69._0_4_ =
             (auVar97._0_4_ + auVar106._0_4_ + *(float *)(param_1 + 0x30)) *
             *(float *)(param_1 + 0x50);
        auVar69._4_4_ =
             (auVar97._4_4_ + auVar106._4_4_ + *(float *)(param_1 + 0x34)) *
             *(float *)(param_1 + 0x54);
        auVar69._8_4_ =
             (auVar97._8_4_ + auVar106._8_4_ + *(float *)(param_1 + 0x38)) *
             *(float *)(param_1 + 0x58);
        auVar69._12_4_ =
             (auVar97._12_4_ + auVar106._12_4_ + *(float *)(param_1 + 0x3c)) *
             *(float *)(param_1 + 0x5c);
        auVar97._0_4_ =
             (auVar114._0_4_ + auVar87._0_4_ + *(float *)(param_1 + 0x40)) *
             *(float *)(param_1 + 0x50);
        auVar97._4_4_ =
             (auVar114._4_4_ + auVar87._4_4_ + *(float *)(param_1 + 0x44)) *
             *(float *)(param_1 + 0x54);
        auVar97._8_4_ =
             (auVar114._8_4_ + auVar87._8_4_ + *(float *)(param_1 + 0x48)) *
             *(float *)(param_1 + 0x58);
        auVar97._12_4_ =
             (auVar114._12_4_ + auVar87._12_4_ + *(float *)(param_1 + 0x4c)) *
             *(float *)(param_1 + 0x5c);
        auVar87 = minps(auVar69,auVar100);
        auVar114 = minps(auVar97,auVar100);
        auVar100 = maxps(auVar87,auVar46);
        auVar114 = maxps(auVar114,auVar46);
        fVar31 = auVar100._0_4_;
        fVar48 = auVar100._4_4_;
        fVar50 = auVar100._8_4_;
        fVar110 = auVar100._12_4_;
        fVar32 = auVar114._0_4_;
        fVar49 = auVar114._4_4_;
        fVar51 = auVar114._8_4_;
        fVar52 = auVar114._12_4_;
        auVar106._0_4_ = fVar31 - (float)(-(uint)((float)0x4f000000 <= fVar31) & 0x4f000000);
        auVar106._4_4_ = fVar48 - (float)(-(uint)((float)0x4f000000 <= fVar48) & 0x4f000000);
        auVar106._8_4_ = fVar50 - (float)(-(uint)((float)0x4f000000 <= fVar50) & 0x4f000000);
        auVar106._12_4_ = fVar110 - (float)(-(uint)((float)0x4f000000 <= fVar110) & 0x4f000000);
        auVar114 = maxps(auVar106,auVar46);
        local_3e8 = (int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar31) * -0x80000000 |
                    -(uint)(4.2949673e+09 <= fVar31);
        uStack_3e4 = (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar48) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar48);
        uStack_3e0 = (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar50) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar50);
        uStack_3dc = (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar110) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar110);
        auVar100._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar100._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar100._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar100._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar114 = maxps(auVar100,auVar46);
        local_3d8 = (float)((int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000
                           | -(uint)(4.2949673e+09 <= fVar32));
        uStack_3d4 = (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar49);
        uStack_3d0 = (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar51);
        uStack_3cc = (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
                     -(uint)(4.2949673e+09 <= fVar52);
        auVar58._0_4_ = *(int *)(phVar2 + 0x50) - local_3e8;
        auVar58._4_4_ = SUB124(*(undefined1 (*) [12])(phVar2 + 0x50),4) - uStack_3e4;
        auVar58._8_4_ = *(int *)(phVar2 + 0x58) - uStack_3e0;
        auVar35._0_4_ = (int)local_3d8 - *(int *)(phVar2 + 0x60);
        auVar35._4_4_ = uStack_3d4 - *(int *)(phVar2 + 100);
        auVar35._8_4_ = uStack_3d0 - *(int *)(phVar2 + 0x68);
        auVar55 = auVar58 | auVar35;
        auVar79._4_4_ = auVar55._0_4_;
        auVar79._0_4_ = auVar55._4_4_;
        auVar79._8_4_ = auVar55._8_4_;
        uVar10 = 0x1f;
        uVar21 = (uint)CONCAT71((uint7)(uint3)(SUB123(auVar55 | auVar79,1) |
                                              SUB123(auVar55 | auVar79,9)),0xff);
        if (uVar21 != 0) {
          for (; uVar21 >> uVar10 == 0; uVar10 = uVar10 - 1) {
          }
        }
        uVar10 = 0x18 - (uVar10 ^ 0x1f);
        uVar113 = (ulong)uVar10;
        auVar70._0_8_ = CONCAT44(auVar58._4_4_ >> uVar113,auVar58._0_4_ >> uVar113);
        auVar70._8_4_ = auVar58._8_4_ >> uVar113;
        auVar70._12_4_ = 0 >> uVar113;
        auVar46._0_8_ = CONCAT44(auVar35._4_4_ >> uVar113,auVar35._0_4_ >> uVar113);
        auVar46._8_4_ = auVar35._8_4_ >> uVar113;
        auVar46._12_4_ = 0 >> uVar113;
        auVar71._8_8_ =
             auVar70._8_8_ & 0xffffffff | (ulong)(ushort)uVar10 << 0x20 |
             (ulong)(uVar10 >> 0x10) << 0x30;
        auVar71._0_8_ = auVar70._0_8_;
        auVar114 = packssdw(auVar71,auVar71);
        sVar3 = auVar114._0_2_;
        sVar4 = auVar114._2_2_;
        sVar5 = auVar114._4_2_;
        sVar6 = auVar114._6_2_;
        *(uint *)(phVar2 + 0x5c) =
             CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                      CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                               CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] - (0xff < sVar4)
                                        ,(0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                         (0xff < sVar3))));
        auVar47._8_8_ = auVar46._8_8_ & 0xffffffff | (ulong)(byte)phVar2[0x6f] << 0x20;
        auVar47._0_8_ = auVar46._0_8_;
        auVar114 = packssdw(auVar47,auVar47);
        sVar3 = auVar114._0_2_;
        sVar4 = auVar114._2_2_;
        sVar5 = auVar114._4_2_;
        sVar6 = auVar114._6_2_;
        *(uint *)(phVar2 + 0x6c) =
             CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                      CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                               CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] - (0xff < sVar4)
                                        ,(0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                         (0xff < sVar3))));
      }
      else {
        plVar14 = (long *)(**(code **)(*plVar14 + 0x80))();
        iVar9 = (**(code **)(*plVar14 + 0x10))(plVar14);
        phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_468 = *(undefined1 (**) [12])(phVar26 + 0x18);
        uVar10 = iVar9 * 0x20 + 0x7fU & 0xffffff80;
        iVar11 = *(int *)(phVar26 + 0x10);
        if ((iVar11 < (int)uVar10) ||
           (local_470 = (int *)(*local_468 + (int)uVar10), *(int **)(phVar26 + 0x20) < local_470)) {
          hkLifoAllocator::allocateFromNewSlab(phVar26,uVar10);
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          local_470 = *(int **)(phVar26 + 0x18);
          iVar11 = *(int *)(phVar26 + 0x10);
          local_468 = extraout_RAX;
        }
        else {
          *(int **)(phVar26 + 0x18) = local_470;
        }
        uVar21 = iVar9 * 4 + 0x7fU & 0xffffff80;
        if ((iVar11 < (int)uVar21) ||
           (puVar15 = (undefined1 *)((long)local_470 + (long)(int)uVar21),
           *(undefined1 **)(phVar26 + 0x20) < puVar15)) {
          hkLifoAllocator::allocateFromNewSlab(phVar26,uVar21);
          local_470 = extraout_RAX_00;
        }
        else {
          *(undefined1 **)(phVar26 + 0x18) = puVar15;
        }
        hkAabbUtil::initOffsetAabbInput
                  ((hkMotionState *)(phVar2 + 0x170),(OffsetAabbInput *)&local_3e8);
        uStack_500._0_4_ = (float)0x7f7fffee;
        local_508 = (undefined1  [8])0x7f7fffee7f7fffee;
        uStack_500._4_4_ = (float)0x7f7fffee;
        auVar114 = _local_508;
        local_4f8._8_4_ = 0xff7fffee;
        local_4f8._0_8_ = 0xff7fffeeff7fffee;
        local_4f8._12_4_ = 0xff7fffee;
        iVar11 = (**(code **)(*plVar14 + 0x18))(plVar14);
        if (iVar11 == -1) {
          uVar24 = 0;
          local_508._0_4_ = 3.40282e+38;
          local_508._4_4_ = 3.40282e+38;
          uStack_500._0_4_ = (float)0x7f7fffee;
          uStack_500._4_4_ = (float)0x7f7fffee;
          _local_4d8 = local_4f8;
          local_4e8._0_4_ = local_508._0_4_;
          local_4e8._4_4_ = local_508._4_4_;
          uStack_4e0._0_4_ = (float)uStack_500;
          uStack_4e0._4_4_ = uStack_500._4_4_;
          _local_508 = auVar114;
        }
        else {
          _local_4d8 = local_4f8;
          uStack_4e0 = uStack_500;
          local_4e8 = (undefined1  [8])0x7f7fffee7f7fffee;
          piVar25 = local_470;
          pauVar19 = local_468;
          do {
            local_518 = ZEXT816(0);
            plVar16 = (long *)(**(code **)(*plVar14 + 0x30))(plVar14,iVar11,local_248);
            (**(code **)(*plVar16 + 0x30))(plVar16,(hkMotionState *)(phVar2 + 0x170),local_428);
            auVar100 = hkAabbUtil::hkAabbUint32MaxVal;
            fVar32 = local_428._0_4_;
            fVar49 = local_428._4_4_;
            fVar51 = local_428._8_4_;
            fVar52 = local_428._12_4_;
            auVar8._4_4_ = fStack_414;
            auVar8._0_4_ = local_418;
            auVar8._8_4_ = fStack_410;
            auVar8._12_4_ = fStack_40c;
            fVar110 = (local_418 - fVar32) * 0.5;
            fVar111 = (fStack_414 - fVar49) * 0.5;
            fVar112 = (fStack_410 - fVar51) * 0.5;
            auVar114 = *(undefined1 (*) [16])(CONCAT44(uStack_3e4,local_3e8) + 0x80);
            auVar55._0_4_ = (fVar32 - local_418) * 0.5 + local_418;
            auVar55._4_4_ = (fVar49 - fStack_414) * 0.5 + fStack_414;
            auVar55._8_4_ = (fVar51 - fStack_410) * 0.5 + fStack_410;
            auVar59._12_4_ = (fVar52 - fStack_40c) * 0.5 + fStack_40c;
            auVar59._0_12_ = auVar55;
            auVar96._12_4_ = auVar59._12_4_;
            auVar96._0_12_ = auVar55;
            fVar31 = auVar55._0_4_ * local_288 + auVar55._4_4_ * local_278 +
                     auVar55._8_4_ * local_268 + local_258;
            fVar48 = auVar55._0_4_ * fStack_284 + auVar55._4_4_ * fStack_274 +
                     auVar55._8_4_ * fStack_264 + fStack_254;
            fVar50 = auVar55._0_4_ * fStack_280 + auVar55._4_4_ * fStack_270 +
                     auVar55._8_4_ * fStack_260 + fStack_250;
            auVar86._0_4_ = fVar31 * local_2c8 + fVar48 * local_2b8 + fVar50 * local_2a8 + local_298
            ;
            auVar86._4_4_ =
                 fVar31 * fStack_2c4 + fVar48 * fStack_2b4 + fVar50 * fStack_2a4 + fStack_294;
            auVar86._8_4_ =
                 fVar31 * fStack_2c0 + fVar48 * fStack_2b0 + fVar50 * fStack_2a0 + fStack_290;
            auVar86._12_4_ =
                 fVar31 * fStack_2bc + fVar48 * fStack_2ac + fVar50 * fStack_29c + fStack_28c;
            auVar97 = minps(auVar96,auVar86);
            auVar87 = maxps(auVar86,auVar59);
            if (0 < local_2d8) {
              iVar18 = 0;
              do {
                lVar22 = (long)iVar18;
                iVar18 = iVar18 + 1;
                fVar115 = (&local_3d8)[lVar22 * 0x10 + 0xf];
                fVar54 = fVar115 * (fVar31 - auVar114._0_4_) + auVar114._0_4_;
                fVar72 = fVar115 * (fVar48 - auVar114._4_4_) + auVar114._4_4_;
                fVar73 = fVar115 * (fVar50 - auVar114._8_4_) + auVar114._8_4_;
                auVar36._0_4_ =
                     fVar54 * (&local_3d8)[lVar22 * 0x10] + fVar72 * (&local_3d8)[lVar22 * 0x10 + 4]
                     + fVar73 * (&local_3d8)[lVar22 * 0x10 + 8] + (&local_3d8)[lVar22 * 0x10 + 0xc];
                auVar36._4_4_ =
                     fVar54 * (&local_3d8)[lVar22 * 0x10 + 1] +
                     fVar72 * (&local_3d8)[lVar22 * 0x10 + 5] +
                     fVar73 * (&local_3d8)[lVar22 * 0x10 + 9] + (&local_3d8)[lVar22 * 0x10 + 0xd];
                auVar36._8_4_ =
                     fVar54 * (&local_3d8)[lVar22 * 0x10 + 2] +
                     fVar72 * (&local_3d8)[lVar22 * 0x10 + 6] +
                     fVar73 * (&local_3d8)[lVar22 * 0x10 + 10] + (&local_3d8)[lVar22 * 0x10 + 0xe];
                auVar36._12_4_ =
                     fVar54 * (&local_3d8)[lVar22 * 0x10 + 3] +
                     fVar72 * (&local_3d8)[lVar22 * 0x10 + 7] +
                     fVar73 * (&local_3d8)[lVar22 * 0x10 + 0xb] + fVar115;
                auVar97 = minps(auVar97,auVar36);
                auVar87 = maxps(auVar87,auVar36);
              } while (iVar18 != local_2d8);
            }
            fVar31 = fVar110 * fVar110;
            fVar48 = fVar111 * fVar111;
            fVar50 = fVar112 * fVar112;
            auVar37._0_4_ = fVar50 + fVar48 + fVar31;
            auVar37._4_4_ = fVar50 + fVar48 + fVar31;
            auVar37._8_4_ = fVar50 + fVar48 + fVar31;
            auVar37._12_4_ = fVar50 + fVar48 + fVar31;
            auVar114 = rsqrtps(auVar114,auVar37);
            fVar31 = auVar114._0_4_;
            fVar48 = auVar114._4_4_;
            fVar50 = auVar114._8_4_;
            fVar115 = auVar114._12_4_;
            uVar7 = *(undefined4 *)(CONCAT44(uStack_3e4,local_3e8) + 0x9c);
            auVar38._4_4_ = uVar7;
            auVar38._0_4_ = uVar7;
            auVar38._8_4_ = uVar7;
            auVar38._12_4_ = uVar7;
            auVar60._0_4_ =
                 (float)(~-(uint)(auVar37._0_4_ <= 0.0) &
                        (uint)(fVar31 * 0.5 * (3.0 - auVar37._0_4_ * fVar31 * fVar31) *
                              auVar37._0_4_));
            auVar60._4_4_ =
                 (float)(~-(uint)(auVar37._4_4_ <= 0.0) &
                        (uint)(fVar48 * 0.5 * (3.0 - auVar37._4_4_ * fVar48 * fVar48) *
                              auVar37._4_4_));
            auVar60._8_4_ =
                 (float)(~-(uint)(auVar37._8_4_ <= 0.0) &
                        (uint)(fVar50 * 0.5 * (3.0 - auVar37._8_4_ * fVar50 * fVar50) *
                              auVar37._8_4_));
            auVar60._12_4_ =
                 (float)(~-(uint)(auVar37._12_4_ <= 0.0) &
                        (uint)(fVar115 * 0.5 * (3.0 - auVar37._12_4_ * fVar115 * fVar115) *
                              auVar37._12_4_));
            auVar74._0_4_ = auVar60._0_4_ * 0.73205084;
            auVar74._4_4_ = auVar60._4_4_ * 0.73205084;
            auVar74._8_4_ = auVar60._8_4_ * 0.73205084;
            auVar74._12_4_ = auVar60._12_4_ * 0.73205084;
            auVar114 = minps(auVar38,auVar74);
            auVar39._0_4_ = auVar114._0_4_ * auVar60._0_4_ + fVar110;
            auVar39._4_4_ = auVar114._4_4_ * auVar60._4_4_ + fVar111;
            auVar39._8_4_ = auVar114._8_4_ * auVar60._8_4_ + fVar112;
            auVar39._12_4_ = auVar114._12_4_ * auVar60._12_4_ + (fStack_40c - fVar52) * 0.5;
            auVar114 = minps(auVar39,auVar60);
            _local_4e8 = minps(_local_4e8,local_428);
            auVar98._0_4_ = auVar97._0_4_ - auVar114._0_4_;
            auVar98._4_4_ = auVar97._4_4_ - auVar114._4_4_;
            auVar98._8_4_ = auVar97._8_4_ - auVar114._8_4_;
            auVar98._12_4_ = auVar97._12_4_ - auVar114._12_4_;
            auVar88._0_4_ = auVar87._0_4_ + auVar114._0_4_;
            auVar88._4_4_ = auVar87._4_4_ + auVar114._4_4_;
            auVar88._8_4_ = auVar87._8_4_ + auVar114._8_4_;
            auVar88._12_4_ = auVar87._12_4_ + auVar114._12_4_;
            auVar97 = minps(auVar98,local_428);
            auVar87 = maxps(auVar88,auVar8);
            _local_508 = minps(_local_508,auVar97);
            auVar108._0_4_ = (fVar32 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x50);
            auVar108._4_4_ = (fVar49 + *(float *)(param_1 + 0x34)) * *(float *)(param_1 + 0x54);
            auVar108._8_4_ = (fVar51 + *(float *)(param_1 + 0x38)) * *(float *)(param_1 + 0x58);
            auVar108._12_4_ = (fVar52 + *(float *)(param_1 + 0x3c)) * *(float *)(param_1 + 0x5c);
            local_4f8 = maxps(local_4f8,auVar87);
            _local_4d8 = maxps(auVar8,_local_4d8);
            auVar114 = minps(auVar108,hkAabbUtil::hkAabbUint32MaxVal);
            auVar114 = maxps(auVar114,local_518);
            fVar32 = auVar114._0_4_;
            fVar49 = auVar114._4_4_;
            fVar51 = auVar114._8_4_;
            fVar52 = auVar114._12_4_;
            auVar109._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
            auVar109._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
            auVar109._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
            auVar109._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
            auVar114 = maxps(auVar109,local_518);
            *(uint *)*pauVar19 =
                 (int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar32);
            *(uint *)(*pauVar19 + 4) =
                 (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar49);
            *(uint *)(*pauVar19 + 8) =
                 (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar51);
            *(uint *)pauVar19[1] =
                 (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar52);
            auVar61._0_4_ = (local_418 + *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x50);
            auVar61._4_4_ = (fStack_414 + *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x54);
            auVar61._8_4_ = (fStack_410 + *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x58);
            auVar61._12_4_ = (fStack_40c + *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
            auVar114 = minps(auVar61,auVar100);
            auVar114 = maxps(auVar114,local_518);
            fVar32 = auVar114._0_4_;
            fVar49 = auVar114._4_4_;
            fVar51 = auVar114._8_4_;
            fVar52 = auVar114._12_4_;
            auVar62._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
            auVar62._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
            auVar62._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
            auVar62._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
            auVar114 = maxps(auVar62,local_518);
            *(uint *)(pauVar19[1] + 4) =
                 (int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar32);
            *(uint *)(pauVar19[1] + 8) =
                 (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar49);
            *(uint *)pauVar19[2] =
                 (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar51);
            *(uint *)(pauVar19[2] + 4) =
                 (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
                 -(uint)(4.2949673e+09 <= fVar52);
            auVar99._0_4_ =
                 (auVar97._0_4_ + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x50);
            auVar99._4_4_ =
                 (auVar97._4_4_ + *(float *)(param_1 + 0x34)) * *(float *)(param_1 + 0x54);
            auVar99._8_4_ =
                 (auVar97._8_4_ + *(float *)(param_1 + 0x38)) * *(float *)(param_1 + 0x58);
            auVar99._12_4_ =
                 (auVar97._12_4_ + *(float *)(param_1 + 0x3c)) * *(float *)(param_1 + 0x5c);
            auVar89._0_4_ =
                 (auVar87._0_4_ + *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x50);
            auVar89._4_4_ =
                 (auVar87._4_4_ + *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x54);
            auVar89._8_4_ =
                 (auVar87._8_4_ + *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x58);
            auVar89._12_4_ =
                 (auVar87._12_4_ + *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
            auVar114 = minps(auVar99,hkAabbUtil::hkAabbUint32MaxVal);
            auVar100 = maxps(auVar114,local_518);
            auVar114 = minps(auVar89,hkAabbUtil::hkAabbUint32MaxVal);
            fVar31 = auVar100._0_4_;
            fVar48 = auVar100._4_4_;
            fVar50 = auVar100._8_4_;
            fVar110 = auVar100._12_4_;
            auVar114 = maxps(auVar114,local_518);
            auVar80._4_4_ = -(uint)(4.2949673e+09 <= fVar48);
            auVar80._0_4_ = -(uint)(4.2949673e+09 <= fVar31);
            auVar80._8_4_ = -(uint)(4.2949673e+09 <= fVar50);
            auVar80._12_4_ = -(uint)(4.2949673e+09 <= fVar110);
            auVar101._0_4_ = fVar31 - (float)(-(uint)((float)0x4f000000 <= fVar31) & 0x4f000000);
            auVar101._4_4_ = fVar48 - (float)(-(uint)((float)0x4f000000 <= fVar48) & 0x4f000000);
            auVar101._8_4_ = fVar50 - (float)(-(uint)((float)0x4f000000 <= fVar50) & 0x4f000000);
            auVar101._12_4_ = fVar110 - (float)(-(uint)((float)0x4f000000 <= fVar110) & 0x4f000000);
            fVar32 = auVar114._0_4_;
            fVar49 = auVar114._4_4_;
            fVar51 = auVar114._8_4_;
            fVar52 = auVar114._12_4_;
            auVar114 = maxps(auVar101,local_518);
            auVar102._0_4_ = (int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar31) * -0x80000000
            ;
            auVar102._4_4_ = (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar48) * -0x80000000
            ;
            auVar102._8_4_ = (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar50) * -0x80000000
            ;
            auVar102._12_4_ =
                 (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar110) * -0x80000000;
            auVar90._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
            auVar90._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
            auVar90._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
            auVar90._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
            local_408 = auVar102 | auVar80;
            auVar114 = maxps(auVar90,local_518);
            local_3f8 = (float)((int)auVar114._0_4_ +
                                (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
                               -(uint)(4.2949673e+09 <= fVar32));
            fStack_3f4 = (float)((int)auVar114._4_4_ +
                                 (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
                                -(uint)(4.2949673e+09 <= fVar49));
            fStack_3f0 = (float)((int)auVar114._8_4_ +
                                 (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
                                -(uint)(4.2949673e+09 <= fVar51));
            fStack_3ec = (float)((int)auVar114._12_4_ +
                                 (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
                                -(uint)(4.2949673e+09 <= fVar52));
            auVar56._0_4_ = *(int *)*pauVar19 - local_408._0_4_;
            auVar56._4_4_ = SUB124(*pauVar19,4) - local_408._4_4_;
            auVar56._8_4_ = *(int *)(*pauVar19 + 8) - local_408._8_4_;
            auVar33._0_4_ = (int)local_3f8 - *(int *)(pauVar19[1] + 4);
            auVar33._4_4_ = (int)fStack_3f4 - *(int *)(pauVar19[1] + 8);
            auVar33._8_4_ = (int)fStack_3f0 - *(int *)pauVar19[2];
            auVar55 = auVar56 | auVar33;
            auVar77._4_4_ = auVar55._0_4_;
            auVar77._0_4_ = auVar55._4_4_;
            auVar77._8_4_ = auVar55._8_4_;
            uVar12 = 0x1f;
            uVar28 = (uint)CONCAT71((uint7)(uint3)(SUB123(auVar55 | auVar77,1) |
                                                  SUB123(auVar55 | auVar77,9)),0xff);
            if (uVar28 != 0) {
              for (; uVar28 >> uVar12 == 0; uVar12 = uVar12 - 1) {
              }
            }
            uVar12 = 0x18 - (uVar12 ^ 0x1f);
            uVar113 = (ulong)uVar12;
            auVar63._0_8_ = CONCAT44(auVar56._4_4_ >> uVar113,auVar56._0_4_ >> uVar113);
            auVar63._8_4_ = auVar56._8_4_ >> uVar113;
            auVar63._12_4_ = 0 >> uVar113;
            auVar40._0_8_ = CONCAT44(auVar33._4_4_ >> uVar113,auVar33._0_4_ >> uVar113);
            auVar40._8_4_ = auVar33._8_4_ >> uVar113;
            auVar40._12_4_ = 0 >> uVar113;
            auVar64._8_8_ =
                 auVar63._8_8_ & 0xffffffff | (ulong)(ushort)uVar12 << 0x20 |
                 (ulong)(uVar12 >> 0x10) << 0x30;
            auVar64._0_8_ = auVar63._0_8_;
            auVar114 = packssdw(auVar64,auVar64);
            sVar3 = auVar114._0_2_;
            sVar4 = auVar114._2_2_;
            sVar5 = auVar114._4_2_;
            sVar6 = auVar114._6_2_;
            *(uint *)pauVar19[1] =
                 CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                          CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                                   CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] -
                                            (0xff < sVar4),
                                            (0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                            (0xff < sVar3))));
            auVar41._8_8_ = auVar40._8_8_ & 0xffffffff | (ulong)(byte)pauVar19[2][7] << 0x20;
            auVar41._0_8_ = auVar40._0_8_;
            auVar114 = packssdw(auVar41,auVar41);
            sVar3 = auVar114._0_2_;
            sVar4 = auVar114._2_2_;
            sVar5 = auVar114._4_2_;
            sVar6 = auVar114._6_2_;
            *(uint *)(pauVar19[2] + 4) =
                 CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                          CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                                   CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] -
                                            (0xff < sVar4),
                                            (0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                            (0xff < sVar3))));
            pauVar19[2][7] = (char)iVar11;
            pauVar19 = (undefined1 (*) [12])(pauVar19[2] + 8);
            *piVar25 = iVar11;
            piVar25 = piVar25 + 1;
            iVar11 = (**(code **)(*plVar14 + 0x20))(plVar14,iVar11);
          } while (iVar11 != -1);
          uVar24 = (undefined2)((ulong)((long)piVar25 - (long)local_470) >> 2);
        }
        uVar12 = -(uint)((float)local_4e8._0_4_ <= (float)local_4d8._0_4_);
        uVar28 = -(uint)((float)local_4e8._4_4_ <= (float)local_4d8._4_4_);
        uVar29 = -(uint)((float)uStack_4e0 <= fStack_4d0);
        uVar30 = -(uint)(uStack_4e0._4_4_ <= fStack_4cc);
        *(undefined2 *)(phVar2 + 0x70) = uVar24;
        auVar114 = hkAabbUtil::hkAabbUint32MaxVal;
        uVar85 = ~uVar12 & *(uint *)(phVar2 + 0x1c0);
        uVar93 = ~uVar28 & *(uint *)(phVar2 + 0x1c4);
        uVar94 = ~uVar29 & *(uint *)(phVar2 + 0x1c8);
        uVar95 = ~uVar30 & *(uint *)(phVar2 + 0x1cc);
        auVar87 = ZEXT816(0);
        auVar81._0_4_ =
             ((float)(local_4e8._0_4_ & uVar12 | uVar85) + *(float *)(param_1 + 0x30)) *
             *(float *)(param_1 + 0x50);
        auVar81._4_4_ =
             ((float)(local_4e8._4_4_ & uVar28 | uVar93) + *(float *)(param_1 + 0x34)) *
             *(float *)(param_1 + 0x54);
        auVar81._8_4_ =
             ((float)((uint)(float)uStack_4e0 & uVar29 | uVar94) + *(float *)(param_1 + 0x38)) *
             *(float *)(param_1 + 0x58);
        auVar81._12_4_ =
             ((float)((uint)uStack_4e0._4_4_ & uVar30 | uVar95) + *(float *)(param_1 + 0x3c)) *
             *(float *)(param_1 + 0x5c);
        auVar100 = minps(auVar81,hkAabbUtil::hkAabbUint32MaxVal);
        auVar100 = maxps(auVar100,auVar87);
        fVar32 = auVar100._0_4_;
        fVar49 = auVar100._4_4_;
        fVar51 = auVar100._8_4_;
        fVar52 = auVar100._12_4_;
        auVar82._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar82._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar82._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar82._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar100 = maxps(auVar82,auVar87);
        *(uint *)(phVar2 + 0x50) =
             (int)auVar100._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar32);
        *(uint *)(phVar2 + 0x54) =
             (int)auVar100._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar49);
        *(uint *)(phVar2 + 0x58) =
             (int)auVar100._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar51);
        *(uint *)(phVar2 + 0x5c) =
             (int)auVar100._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar52);
        auVar75._0_4_ =
             ((float)(local_4d8._0_4_ & uVar12 | uVar85) + *(float *)(param_1 + 0x40)) *
             *(float *)(param_1 + 0x50);
        auVar75._4_4_ =
             ((float)(local_4d8._4_4_ & uVar28 | uVar93) + *(float *)(param_1 + 0x44)) *
             *(float *)(param_1 + 0x54);
        auVar75._8_4_ =
             ((float)((uint)fStack_4d0 & uVar29 | uVar94) + *(float *)(param_1 + 0x48)) *
             *(float *)(param_1 + 0x58);
        auVar75._12_4_ =
             ((float)((uint)fStack_4cc & uVar30 | uVar95) + *(float *)(param_1 + 0x4c)) *
             *(float *)(param_1 + 0x5c);
        auVar100 = minps(auVar75,auVar114);
        auVar100 = maxps(auVar100,auVar87);
        fVar32 = auVar100._0_4_;
        fVar49 = auVar100._4_4_;
        fVar51 = auVar100._8_4_;
        fVar52 = auVar100._12_4_;
        auVar76._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar76._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar76._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar76._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar100 = maxps(auVar76,auVar87);
        *(uint *)(phVar2 + 0x60) =
             (int)auVar100._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar32);
        *(uint *)(phVar2 + 100) =
             (int)auVar100._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar49);
        *(uint *)(phVar2 + 0x68) =
             (int)auVar100._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar51);
        *(uint *)(phVar2 + 0x6c) =
             (int)auVar100._12_4_ + (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar52);
        auVar65._0_4_ =
             ((float)(uVar12 & local_508._0_4_ | uVar85) + *(float *)(param_1 + 0x30)) *
             *(float *)(param_1 + 0x50);
        auVar65._4_4_ =
             ((float)(uVar28 & local_508._4_4_ | uVar93) + *(float *)(param_1 + 0x34)) *
             *(float *)(param_1 + 0x54);
        auVar65._8_4_ =
             ((float)(uVar29 & (uint)(float)uStack_500 | uVar94) + *(float *)(param_1 + 0x38)) *
             *(float *)(param_1 + 0x58);
        auVar65._12_4_ =
             ((float)(uVar30 & (uint)uStack_500._4_4_ | uVar95) + *(float *)(param_1 + 0x3c)) *
             *(float *)(param_1 + 0x5c);
        auVar42._0_4_ =
             ((float)(local_4f8._0_4_ & uVar12 | uVar85) + *(float *)(param_1 + 0x40)) *
             *(float *)(param_1 + 0x50);
        auVar42._4_4_ =
             ((float)(local_4f8._4_4_ & uVar28 | uVar93) + *(float *)(param_1 + 0x44)) *
             *(float *)(param_1 + 0x54);
        auVar42._8_4_ =
             ((float)(local_4f8._8_4_ & uVar29 | uVar94) + *(float *)(param_1 + 0x48)) *
             *(float *)(param_1 + 0x58);
        auVar42._12_4_ =
             ((float)(local_4f8._12_4_ & uVar30 | uVar95) + *(float *)(param_1 + 0x4c)) *
             *(float *)(param_1 + 0x5c);
        auVar100 = minps(auVar65,auVar114);
        auVar114 = minps(auVar42,auVar114);
        auVar100 = maxps(auVar100,auVar87);
        auVar114 = maxps(auVar114,auVar87);
        fVar31 = auVar100._0_4_;
        fVar48 = auVar100._4_4_;
        fVar50 = auVar100._8_4_;
        fVar110 = auVar100._12_4_;
        fVar32 = auVar114._0_4_;
        fVar49 = auVar114._4_4_;
        fVar51 = auVar114._8_4_;
        fVar52 = auVar114._12_4_;
        auVar66._0_4_ = fVar31 - (float)(-(uint)((float)0x4f000000 <= fVar31) & 0x4f000000);
        auVar66._4_4_ = fVar48 - (float)(-(uint)((float)0x4f000000 <= fVar48) & 0x4f000000);
        auVar66._8_4_ = fVar50 - (float)(-(uint)((float)0x4f000000 <= fVar50) & 0x4f000000);
        auVar66._12_4_ = fVar110 - (float)(-(uint)((float)0x4f000000 <= fVar110) & 0x4f000000);
        auVar114 = maxps(auVar66,auVar87);
        local_408._0_4_ =
             (int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar31) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar31);
        local_408._4_4_ =
             (int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar48) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar48);
        local_408._8_4_ =
             (int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar50) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar50);
        local_408._12_4_ =
             (int)auVar114._12_4_ + (uint)((float)0x4f000000 <= fVar110) * -0x80000000 |
             -(uint)(4.2949673e+09 <= fVar110);
        auVar43._0_4_ = fVar32 - (float)(-(uint)((float)0x4f000000 <= fVar32) & 0x4f000000);
        auVar43._4_4_ = fVar49 - (float)(-(uint)((float)0x4f000000 <= fVar49) & 0x4f000000);
        auVar43._8_4_ = fVar51 - (float)(-(uint)((float)0x4f000000 <= fVar51) & 0x4f000000);
        auVar43._12_4_ = fVar52 - (float)(-(uint)((float)0x4f000000 <= fVar52) & 0x4f000000);
        auVar114 = maxps(auVar43,auVar87);
        local_3f8 = (float)((int)auVar114._0_4_ + (uint)((float)0x4f000000 <= fVar32) * -0x80000000
                           | -(uint)(4.2949673e+09 <= fVar32));
        fStack_3f4 = (float)((int)auVar114._4_4_ + (uint)((float)0x4f000000 <= fVar49) * -0x80000000
                            | -(uint)(4.2949673e+09 <= fVar49));
        fStack_3f0 = (float)((int)auVar114._8_4_ + (uint)((float)0x4f000000 <= fVar51) * -0x80000000
                            | -(uint)(4.2949673e+09 <= fVar51));
        fStack_3ec = (float)((int)auVar114._12_4_ +
                             (uint)((float)0x4f000000 <= fVar52) * -0x80000000 |
                            -(uint)(4.2949673e+09 <= fVar52));
        auVar57._0_4_ = *(int *)(phVar2 + 0x50) - local_408._0_4_;
        auVar57._4_4_ = SUB124(*(undefined1 (*) [12])(phVar2 + 0x50),4) - local_408._4_4_;
        auVar57._8_4_ = *(int *)(phVar2 + 0x58) - local_408._8_4_;
        auVar34._0_4_ = (int)local_3f8 - *(int *)(phVar2 + 0x60);
        auVar34._4_4_ = (int)fStack_3f4 - *(int *)(phVar2 + 100);
        auVar34._8_4_ = (int)fStack_3f0 - *(int *)(phVar2 + 0x68);
        auVar55 = auVar57 | auVar34;
        auVar78._4_4_ = auVar55._0_4_;
        auVar78._0_4_ = auVar55._4_4_;
        auVar78._8_4_ = auVar55._8_4_;
        uVar12 = 0x1f;
        uVar28 = (uint)CONCAT71((uint7)(uint3)(SUB123(auVar55 | auVar78,1) |
                                              SUB123(auVar55 | auVar78,9)),0xff);
        if (uVar28 != 0) {
          for (; uVar28 >> uVar12 == 0; uVar12 = uVar12 - 1) {
          }
        }
        uVar12 = 0x18 - (uVar12 ^ 0x1f);
        uVar113 = (ulong)uVar12;
        auVar67._0_8_ = CONCAT44(auVar57._4_4_ >> uVar113,auVar57._0_4_ >> uVar113);
        auVar67._8_4_ = auVar57._8_4_ >> uVar113;
        auVar67._12_4_ = 0 >> uVar113;
        auVar44._0_8_ = CONCAT44(auVar34._4_4_ >> uVar113,auVar34._0_4_ >> uVar113);
        auVar44._8_4_ = auVar34._8_4_ >> uVar113;
        auVar44._12_4_ = 0 >> uVar113;
        auVar68._8_8_ =
             auVar67._8_8_ & 0xffffffff | (ulong)(ushort)uVar12 << 0x20 |
             (ulong)(ushort)(uVar12 >> 0x10) << 0x30;
        auVar68._0_8_ = auVar67._0_8_;
        auVar114 = packssdw(auVar68,auVar68);
        sVar3 = auVar114._0_2_;
        sVar4 = auVar114._2_2_;
        sVar5 = auVar114._4_2_;
        sVar6 = auVar114._6_2_;
        *(uint *)(phVar2 + 0x5c) =
             CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                      CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                               CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] - (0xff < sVar4)
                                        ,(0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                         (0xff < sVar3))));
        auVar45._8_8_ = auVar44._8_8_ & 0xffffffff | (ulong)(byte)phVar2[0x6f] << 0x20;
        auVar45._0_8_ = auVar44._0_8_;
        auVar114 = packssdw(auVar45,auVar45);
        sVar3 = auVar114._0_2_;
        sVar4 = auVar114._2_2_;
        sVar5 = auVar114._4_2_;
        sVar6 = auVar114._6_2_;
        *(uint *)(phVar2 + 0x6c) =
             CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar114[6] - (0xff < sVar6),
                      CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar114[4] - (0xff < sVar5),
                               CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar114[2] - (0xff < sVar4)
                                        ,(0 < sVar3) * (sVar3 < 0x100) * auVar114[0] -
                                         (0xff < sVar3))));
        if (iVar9 == 0) {
LAB_01254dec:
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          iVar11 = *(int *)(phVar26 + 0x10);
        }
        else {
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          puVar27 = *(undefined4 **)(phVar26 + 0x18);
          uVar12 = iVar9 * 8 + 0x7fU & 0xffffff80;
          if ((*(int *)(phVar26 + 0x10) < (int)uVar12) ||
             (uVar113 = (long)puVar27 + (long)(int)uVar12, *(ulong *)(phVar26 + 0x20) < uVar113)) {
            hkLifoAllocator::allocateFromNewSlab(phVar26,uVar12);
            puVar27 = extraout_RAX_01;
          }
          else {
            *(ulong *)(phVar26 + 0x18) = uVar113;
          }
          if (iVar9 < 2) {
            if (iVar9 == 1) {
              puVar27[1] = 0;
              puVar23 = *(undefined8 **)(phVar2 + 0x78);
              piVar25 = *(int **)(phVar2 + 0x80);
              goto LAB_01255239;
            }
            puVar23 = *(undefined8 **)(phVar2 + 0x78);
            piVar25 = *(int **)(phVar2 + 0x80);
            if (0 < iVar9) goto LAB_01255239;
          }
          else {
            iVar11 = 0;
            pauVar19 = local_468;
            puVar17 = puVar27;
            do {
              puVar17[1] = iVar11;
              iVar11 = iVar11 + 1;
              puVar15 = *pauVar19;
              pauVar19 = (undefined1 (*) [12])(pauVar19[2] + 8);
              *puVar17 = *(undefined4 *)puVar15;
              puVar17 = puVar17 + 2;
            } while (iVar11 != iVar9);
            hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>
                      (puVar27,0,iVar9 + -1);
            puVar23 = *(undefined8 **)(phVar2 + 0x78);
            piVar25 = *(int **)(phVar2 + 0x80);
LAB_01255239:
            iVar11 = 0;
            puVar17 = puVar27;
            do {
              iVar11 = iVar11 + 1;
              puVar20 = (undefined8 *)((ulong)(uint)puVar17[1] * 0x20 + (long)local_468);
              *puVar23 = *puVar20;
              puVar23[1] = puVar20[1];
              puVar23[2] = puVar20[2];
              puVar23[3] = puVar20[3];
              puVar1 = puVar17 + 1;
              puVar17 = puVar17 + 2;
              *piVar25 = local_470[*puVar1];
              piVar25 = piVar25 + 1;
              puVar23 = puVar23 + 4;
            } while (iVar11 < iVar9);
          }
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          iVar11 = *(int *)(phVar26 + 0x10);
          if (((iVar11 < (int)uVar12) ||
              (*(long *)(phVar26 + 0x18) != (long)puVar27 + (long)(int)uVar12)) ||
             (puVar27 == *(undefined4 **)(phVar26 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar26,puVar27,uVar12);
            goto LAB_01254dec;
          }
          *(undefined4 **)(phVar26 + 0x18) = puVar27;
        }
        if (((iVar11 < (int)uVar21) ||
            (*(long *)(phVar26 + 0x18) != (long)local_470 + (long)(int)uVar21)) ||
           (local_470 == *(int **)(phVar26 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar26,local_470,uVar21);
          phVar26 = *(hkLifoAllocator **)*in_FS_OFFSET;
          iVar11 = *(int *)(phVar26 + 0x10);
        }
        else {
          *(int **)(phVar26 + 0x18) = local_470;
        }
        if (((iVar11 < (int)uVar10) ||
            (*(undefined1 **)(phVar26 + 0x18) != *local_468 + (int)uVar10)) ||
           (local_468 == *(undefined1 (**) [12])(phVar26 + 0x28))) {
          hkLifoAllocator::slowBlockFree(phVar26,local_468,uVar10);
        }
        else {
          *(undefined1 (**) [12])(phVar26 + 0x18) = local_468;
        }
      }
      local_478 = local_478 + 1;
    } while (local_478 != pphVar13);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pphVar13;
}

