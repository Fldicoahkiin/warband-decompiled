// Party::tick(float)  macOS 0x100913fa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100913fa0(float param_1,long param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined1 uVar15;
  uint *puVar16;
  size_t sVar17;
  uint uVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  byte bVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar26 [8];
  undefined *puVar27;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  uint *puVar31;
  int *piVar32;
  undefined8 uVar33;
  int iVar34;
  float *pfVar35;
  int *piVar36;
  char *pcVar37;
  long lVar38;
  int *unaff_R15;
  undefined4 *puVar39;
  bool bVar40;
  byte bVar41;
  undefined4 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined8 uVar46;
  undefined4 extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  undefined1 auVar56 [12];
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 in_XMM5_Qa;
  undefined4 uVar64;
  undefined4 in_XMM5_Dc;
  undefined4 in_XMM5_Dd;
  undefined4 local_8710;
  undefined4 local_870c;
  float local_8708;
  float local_8704;
  int *local_8700;
  undefined8 *local_86f8;
  int *local_86f0;
  ulong local_86e8;
  int local_86dc;
  undefined1 local_86d8 [16];
  undefined1 local_86c8 [16];
  float local_86ac;
  undefined1 local_86a8 [16];
  ulong local_8698;
  int local_868c;
  long *local_8688;
  ulong local_8680;
  long *local_8678;
  float local_866c;
  undefined1 local_8668 [16];
  undefined1 local_8658 [20];
  float local_8644;
  double local_8640;
  undefined1 local_8638 [24];
  long local_8620;
  undefined1 local_8618 [8];
  float fStack_8610;
  float fStack_860c;
  undefined8 local_8608 [65];
  uint local_8400 [2];
  undefined1 *local_83f8;
  undefined1 local_83e8 [128];
  char local_8368 [32];
  float local_8348 [32];
  undefined4 local_82c8 [32];
  float local_8248 [32];
  float local_81c8 [32];
  float local_8148 [32];
  int local_80c8 [32];
  undefined8 local_8048;
  uint *local_8040;
  undefined8 uStack_8038;
  uint uStack_8030;
  undefined4 uStack_802c;
  undefined4 local_8028;
  undefined4 local_8024;
  long local_7de8;
  int local_7dd0;
  long local_38;
  
  uVar64 = (undefined4)((ulong)in_XMM5_Qa >> 0x20);
  bVar41 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_86ac = param_1;
  if ((*(ulong *)(param_2 + 600) & 0x100) != 0) {
LAB_100914014:
    lVar8 = *(long *)(param_2 + 0x53b8);
    goto LAB_10091401c;
  }
  if ((((*(int *)(param_2 + 0xc) == DAT_1018450c0[0x1ce]) && (0.0 < (float)DAT_1018450c0[0x5112]))
      && (DAT_1018450c0[0x5113] != 0)) || (-1 < *(int *)(param_2 + 0x2a8))) goto LAB_100914014;
  local_8620 = param_2;
  if ((*(ulong *)(param_2 + 600) & 0x400) != 0) goto LAB_1009170a0;
  if ((*(int *)(param_2 + 0xc) != DAT_1018450c0[0x1ce]) &&
     (lVar8 = (&DAT_101843d90)[*(int *)(param_2 + 0x2b0)],
     *(float *)(param_2 + 0x2c0) <= (float)(lVar8 - *(long *)(param_2 + 0x2b8)) / 100000.0)) {
    *(undefined4 *)(param_2 + 0x537c) = 0;
    iVar5 = *(int *)(param_2 + 0x300);
    if ((1 < iVar5 - 7U) && (*(int *)(param_2 + 0x230) == -1)) {
      uVar42 = FUN_10090fd98(param_2);
      if (0 < DAT_1018450c0[0x504b]) {
        uVar10 = 0;
        do {
          lVar8 = *(long *)(*(long *)(DAT_1018450c0 + 0x5052) + (uVar10 >> 4) * 8);
          lVar24 = (ulong)((uint)uVar10 & 0xf) * 0x5e10;
          if (*(int *)(lVar8 + 8 + lVar24) == 1) {
            puVar16 = (uint *)(lVar8 + 0xc + lVar24);
            goto LAB_100914129;
          }
          uVar18 = (uint)uVar10 + 1;
          uVar10 = (ulong)uVar18;
        } while ((int)uVar18 < DAT_1018450c0[0x504b]);
      }
      puVar16 = (uint *)(DAT_1018450c0 + 0x5058);
LAB_100914129:
      local_8048 = (uint *)CONCAT44(local_8048._4_4_,*puVar16);
      if (*puVar16 < (uint)DAT_1018450c0[0x5058]) {
        local_8618._0_4_ = uVar42;
        local_8698 = 0;
        do {
          if (0x1f < (int)local_8698) break;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c);
          if (*(int *)(lVar8 + 0x2a8) < 0) {
            if ((*(ulong *)(lVar8 + 600) & 0x1080100) == 0) {
              if ((uint)local_8048 != *(int *)(param_2 + 0xc)) {
                iVar5 = *(int *)(lVar8 + 0x5368);
                bVar40 = (0x83U >> ((byte)iVar5 & 7) & 1) == 0;
                if ((0x83U >> ((byte)*(int *)(param_2 + 0x5368) & 7) & 1) == 0) {
                  if (bVar40 || iVar5 == 7) goto LAB_1009141fd;
                }
                else if ((bVar40 || iVar5 == 7) == (*(int *)(param_2 + 0x5368) == 7)) {
LAB_1009141fd:
                  if ((((*(int *)(lVar8 + 0xc) != DAT_1018450c0[0x1ce]) ||
                       ((float)DAT_1018450c0[0x5112] <= 0.0)) || (DAT_1018450c0[0x5113] == 0)) &&
                     ((*(ulong *)(lVar8 + 600) & 0x400) == 0)) {
                    uVar18 = *(uint *)(lVar8 + 0x230);
                    if ((-1 < (int)uVar18) &&
                       (iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,
                                              *(undefined4 *)
                                               (*(long *)(*(long *)(DAT_1018450c0 + 0x214) +
                                                         (ulong)(uVar18 >> 4) * 8) + 0xf4 +
                                               (ulong)(uVar18 & 0xf) * 0x130)), iVar5 != 0)) {
                      lVar24 = FUN_100909698(DAT_1018450c0 + 0x21c,
                                             *(undefined4 *)
                                              (*(long *)(*(long *)(DAT_1018450c0 + 0x214) +
                                                        (ulong)(*(uint *)(lVar8 + 0x230) >> 4) * 8)
                                               + 0xf4 + (ulong)(*(uint *)(lVar8 + 0x230) & 0xf) *
                                                        0x130));
                      if ((*(byte *)(lVar24 + 0x259) & 4) != 0) goto LAB_1009143c8;
                    }
                    if (*(int *)(lVar8 + 0x300) != 8) {
                      fVar45 = *(float *)(lVar8 + 0x14c) - *(float *)(param_2 + 0x14c);
                      fVar43 = *(float *)(lVar8 + 0x148) - *(float *)(param_2 + 0x148);
                      fVar44 = *(float *)(lVar8 + 0x150) - *(float *)(param_2 + 0x150);
                      fVar43 = SQRT(fVar44 * fVar44 + fVar45 * fVar45 + fVar43 * fVar43);
                      local_8638._0_4_ = fVar43;
                      if (fVar43 < (float)local_8618._0_4_) {
                        fVar43 = (float)FUN_100910168(*(undefined4 *)(lVar8 + 0x230),
                                                      *(undefined8 *)(lVar8 + 0x260),
                                                      *(undefined4 *)(lVar8 + 0x278));
                        if ((float)local_8638._0_4_ < fVar43 * (float)local_8618._0_4_) {
                          DAT_10145d678 = 1;
                          FUN_1008eb6ae(DAT_1018450c0,0x1d,*(undefined4 *)(param_2 + 0xc),
                                        (ulong)local_8048 & 0xffffffff);
                          if (DAT_10145d678 != 0) {
                            local_80c8[(int)local_8698] = (uint)local_8048;
                            local_8698 = (ulong)((int)local_8698 + 1);
                          }
                          param_2 = local_8620;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_1009143c8:
          FUN_1009095c4(DAT_1018450c0 + 0x21c,&local_8048);
        } while ((uint)local_8048 < (uint)DAT_1018450c0[0x5058]);
      }
      else {
        local_8698 = 0;
      }
      uVar42 = FUN_100910978(DAT_1018450c0,*(undefined4 *)(param_2 + 0xc));
      local_8678 = (long *)CONCAT44(local_8678._4_4_,uVar42);
      DAT_10145d678 = 100;
      FUN_1008eb6ae(DAT_1018450c0,0x1e,*(undefined4 *)(param_2 + 0xc),0);
      uVar10 = local_8698;
      *(float *)(param_2 + 0x284) = (float)DAT_10145d678 / 100.0;
      if ((int)local_8698 < 1) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
LAB_100915198:
        iVar5 = -1;
        bVar40 = true;
LAB_1009151a0:
        uVar18 = *(uint *)(param_2 + 0x2c4);
        if (uVar18 == 4) {
          iVar6 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x2c8));
          if ((((iVar6 == 0) ||
               (lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x2c8)),
               -1 < *(int *)(lVar8 + 0x2a8))) || ((*(uint *)(lVar8 + 600) & 0x1080100) != 0)) ||
             (lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x2c8)),
             *(int *)(lVar8 + 0x300) == 8)) {
            if (!bVar40) goto LAB_100915241;
            *(undefined4 *)(param_2 + 0x300) = 2;
            *(undefined8 *)(param_2 + 0x30c) = *(undefined8 *)(param_2 + 0x148);
            goto LAB_100915307;
          }
          uVar18 = *(uint *)(param_2 + 0x2c4);
        }
        *(uint *)(param_2 + 0x300) = uVar18;
        *(undefined4 *)(param_2 + 0x304) = *(undefined4 *)(param_2 + 0x2c8);
        *(undefined8 *)(param_2 + 0x30c) = *(undefined8 *)(param_2 + 0x2cc);
        if (((uVar18 & 0xfffffffe) == 2) &&
           (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
           (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.25)) {
          *(undefined4 *)(param_2 + 0x300) = 0;
        }
      }
      else {
        local_8644 = local_8678._0_4_ + 0.1;
        local_8638._0_8_ = local_8248;
        ___bzero(local_8248,(ulong)((int)local_8698 - 1) * 4 + 4);
        uVar10 = uVar10 & 0xffffffff;
        pcVar37 = local_8368;
        pfVar11 = local_81c8;
        pfVar35 = local_8348;
        pfVar19 = local_8148;
        puVar39 = local_82c8;
        piVar32 = local_80c8;
        local_8680 = local_8680 & 0xffffffff00000000;
        local_86e8 = uVar10;
        do {
          local_8618 = (undefined1  [8])pfVar11;
          local_86d8._0_8_ = uVar10;
          local_86a8._0_8_ = piVar32;
          iVar5 = *piVar32;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          local_86c8._0_8_ = puVar39;
          *puVar39 = 0;
          local_8668._0_8_ = pfVar19;
          *pfVar19 = 0.0;
          fVar43 = (float)FUN_100910b1c(DAT_1018450c0,*(undefined4 *)(local_8620 + 0xc),iVar5);
          local_8658._0_8_ = pfVar35;
          local_8640 = (double)CONCAT44(local_8640._4_4_,fVar43);
          *pfVar35 = fVar43;
          fVar43 = (float)FUN_100910978(DAT_1018450c0,iVar5);
          *(float *)local_8618 = fVar43;
          *pcVar37 = '\x01';
          uVar18 = *(uint *)(lVar8 + 0x230);
          if ((int)uVar18 < 0) {
            pfVar11 = (float *)local_8638._0_8_;
          }
          else {
            local_8688 = (long *)CONCAT44(local_8688._4_4_,fVar43);
            lVar24 = *(long *)(*(long *)(DAT_1018450c0 + 0x214) + (ulong)(uVar18 >> 4) * 8);
            lVar9 = (ulong)(uVar18 & 0xf) * 0x130;
            iVar6 = *(int *)(lVar24 + 0xf4 + lVar9);
            if (iVar6 == iVar5) {
              iVar6 = *(int *)(lVar24 + 0xf0 + lVar9);
            }
            iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,iVar6);
            pfVar11 = (float *)local_8638._0_8_;
            if (iVar5 != 0) {
              local_866c = (float)FUN_100910978(DAT_1018450c0,iVar6);
              lVar24 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar6);
              iVar5 = *(int *)(lVar24 + 0x214);
              *pfVar11 = local_866c + *pfVar11;
              *pcVar37 = 0.0 <= *(float *)((long)iVar5 * 0xd48 + *(long *)(DAT_1018450c0 + 0x507e) +
                                           0x140 + (long)*(int *)(local_8620 + 0x214) * 4);
            }
            uVar18 = *(uint *)(lVar8 + 0x230);
            fVar43 = local_8688._0_4_;
          }
          if (uVar18 == 0xffffffff) {
            if (local_8640._0_4_ < -0.01) goto LAB_100914700;
            if (0.01 < local_8640._0_4_) goto LAB_10091474f;
          }
          else if (-0.01 <= local_8640._0_4_) {
            if (0.01 < local_8640._0_4_) {
              fVar43 = fVar43 * 0.9;
LAB_10091474f:
              local_8644 = local_8644 + fVar43;
            }
          }
          else {
            fVar43 = fVar43 * 0.9;
LAB_100914700:
            local_8680 = CONCAT44(local_8680._4_4_,(float)local_8680 + fVar43);
          }
          local_8638._0_8_ = pfVar11 + 1;
          pcVar37 = pcVar37 + 1;
          pfVar11 = (float *)((long)local_8618 + 4);
          pfVar35 = (float *)(local_8658._0_8_ + 4);
          pfVar19 = (float *)(local_8668._0_8_ + 4);
          puVar39 = (undefined4 *)(local_86c8._0_8_ + 4);
          piVar32 = (int *)(local_86a8._0_8_ + 4);
          uVar10 = local_86d8._0_8_ - 1;
        } while (uVar10 != 0);
        local_8640 = (double)(local_8644 / (float)local_8680) * 0.8;
        local_8680 = (ulong)(int)local_8698;
        local_8688 = (long *)(local_8620 + 0x18);
        lVar8 = 0;
        param_2 = local_8620;
        do {
          iVar5 = local_80c8[lVar8];
          lVar24 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          fVar43 = local_81c8[lVar8];
          auVar56 = ZEXT812(0x3f800000);
          if (auVar56._0_4_ <= fVar43) {
            auVar56._4_8_ = auVar56._4_8_;
            auVar56._0_4_ = fVar43;
          }
          local_8618._0_4_ = local_8678._0_4_ / auVar56._0_4_;
          local_8668._0_4_ = fVar43;
          fVar44 = (float)_powf();
          uVar18 = *(uint *)(param_2 + 0x218) & 0xf;
          fVar43 = 1.0;
          if (uVar18 != 0) {
            fVar43 = (float)uVar18 * 0.125;
          }
          fVar43 = fVar43 * (float)(((double)(float)local_8618._0_4_ * 0.2 + local_8640) *
                                   (double)fVar44) * 1.05;
          fVar44 = 0.2;
          if ((0.2 <= fVar43) && (fVar44 = fVar43, 5.0 < fVar43)) {
            fVar44 = 5.0;
          }
          if (-1 < *(int *)(lVar24 + 0x230)) {
            fVar44 = fVar44 * *(float *)(param_2 + 0x344);
          }
          local_8638._0_4_ = fVar44;
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          fVar44 = (float)*(undefined8 *)(lVar9 + 0x148) - (float)*(undefined8 *)(param_2 + 0x148);
          local_86a8._4_4_ =
               (float)((ulong)*(undefined8 *)(lVar9 + 0x148) >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
          fVar43 = SQRT(local_86a8._4_4_ * local_86a8._4_4_ + fVar44 * fVar44);
          if (fVar43 <= 0.0) {
            local_86a8 = ZEXT416((uint)local_86a8._4_4_) << 0x20;
            local_86d8 = ZEXT816(0x3f800000);
          }
          else {
            local_86a8._0_4_ = fVar44 / fVar43;
            local_86a8._8_8_ = 0;
            local_86d8._0_4_ = local_86a8._4_4_ / fVar43;
            local_86d8._4_4_ = local_86a8._4_4_;
            local_86d8._8_8_ = 0;
          }
          fVar43 = SQRT(3.0 / fVar43);
          local_8658._0_4_ = 0x3f19999a;
          if (0.6 <= fVar43) {
            local_8658._0_4_ = fVar43;
            if (2.0 < fVar43) {
              local_8658._0_4_ = 0x40000000;
            }
          }
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          local_8618 = (undefined1  [8])((double)*(float *)(lVar9 + 0x280) + 0.01);
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          fVar44 = (float)((double)(*(float *)(param_2 + 0x280) * *(float *)(param_2 + 0x284)) /
                          ((double)*(float *)(lVar9 + 0x284) * (double)local_8618));
          fVar43 = 0.5;
          if ((0.5 <= fVar44) && (fVar43 = fVar44, 1.1 < fVar44)) {
            fVar43 = 1.1;
          }
          fVar44 = local_8348[lVar8];
          uVar18 = *(uint *)(param_2 + 0x218);
          local_8618._0_4_ =
               (float)(uVar18 >> 4 & 0xf) * -0.125 *
               (float)local_8638._0_4_ * (float)local_8658._0_4_ * fVar44 * fVar43;
          local_86c8._0_4_ = fVar44;
          if (fVar44 < 0.0) {
            fVar44 = 0.0;
            if ((uVar18 & 0x100) != 0) {
              fVar44 = 1.0;
            }
            fVar43 = (float)local_8638._0_4_ * (float)local_8658._0_4_ * fVar43 * fVar44 *
                     *(float *)(lVar24 + 0x220);
            if (fVar43 <= (float)local_8618._0_4_) {
              fVar43 = (float)local_8618._0_4_;
            }
            local_8618._0_4_ = fVar43;
            uVar64 = 0;
            in_XMM5_Dd = 0;
            in_XMM5_Dc = 0;
          }
          if ((float)local_8668._0_4_ * 3.0 < local_8248[lVar8]) {
            fVar43 = (float)local_8668._0_4_ / local_8248[lVar8];
            local_8618._0_4_ = (float)local_8618._0_4_ * (fVar43 + fVar43);
          }
          if ((*(float *)(param_2 + 0x340) <= 0.51 && *(float *)(param_2 + 0x340) != 0.51) &&
             (*(int *)(lVar24 + 0x230) < 0)) {
            local_8618._0_4_ = (float)local_8618._0_4_ * 0.1;
          }
          if (((*(byte *)(lVar24 + 0x25b) & 4) != 0) && ((*(byte *)(param_2 + 0x25b) & 2) != 0)) {
            local_8618._0_4_ = 0.0;
            uVar64 = 0;
            in_XMM5_Dc = 0;
            in_XMM5_Dd = 0;
          }
          fVar43 = 1.0;
          if ((uVar18 & 0xf) != 0) {
            fVar43 = 1.0 / ((float)(uVar18 & 0xf) * 0.125);
          }
          if (((((float)local_8638._0_4_ < fVar43) || (local_8368[lVar8] == '\0')) ||
              ((iVar5 == DAT_1018450c0[0x1ce] &&
               ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x5df8)] - *(long *)(param_2 + 0x5e00))
                / 100000.0 < 0.0)))) ||
             ((0 < *(int *)(lVar24 + 0x21c) &&
              ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x5df8)] - *(long *)(param_2 + 0x5e00)) /
               100000.0 < 0.0)))) {
            local_8618._0_4_ = 0.0;
            uVar64 = 0;
            in_XMM5_Dc = 0;
            in_XMM5_Dd = 0;
          }
          local_8618._4_4_ = uVar64;
          fStack_8610 = (float)in_XMM5_Dc;
          fStack_860c = (float)in_XMM5_Dd;
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          local_8668._0_4_ = *(undefined4 *)(lVar9 + 0x280);
          lVar9 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
          if (((0.01 < (float)local_8618._0_4_) &&
              (*(float *)(param_2 + 0x280) * *(float *)(param_2 + 0x284) + 0.05 <
               (float)local_8668._0_4_ * *(float *)(lVar9 + 0x284))) &&
             (*(int *)(lVar24 + 0x230) < 0)) {
            FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
            uVar46 = ___sincosf_stret();
            fVar43 = (float)((ulong)uVar46 >> 0x20);
            uVar18 = -(uint)(0.8 < (float)local_86a8._0_4_ * (fVar43 * 0.0 - (float)uVar46) +
                                   (float)local_86d8._0_4_ * ((float)uVar46 * 0.0 + fVar43));
            auVar48._0_4_ = ~uVar18 & (uint)local_8618._0_4_;
            auVar48._4_4_ = local_8618._4_4_;
            auVar48._8_4_ = local_8618._8_4_;
            auVar48._12_4_ = local_8618._12_4_;
            _local_8618 = auVar48 | ZEXT416((uint)(local_8618._0_4_ * 0.1) & uVar18);
          }
          plVar30 = (long *)*local_8688;
          if ((long *)*local_8688 == (long *)0x0) {
            plVar30 = local_8688;
          }
          FUN_100ab16ee(local_8400,plVar30);
          uVar18 = *(uint *)(lVar24 + 0x230);
          if ((int)uVar18 < 0) {
LAB_100914eeb:
            if (*(int *)(param_2 + 0x27c) == 0) {
              bVar2 = true;
              fVar43 = (float)local_8618._0_4_ * *(float *)(param_2 + 0x340);
            }
            else {
              if ((float)local_8638._0_4_ <= 4.8) {
                if ((float)local_8638._0_4_ <= 3.6) {
                  bVar2 = true;
                  fVar43 = (float)local_8618._0_4_;
                  if (1.8 < (float)local_8638._0_4_) {
                    fVar43 = (float)local_8618._0_4_ * SQRT(SQRT(*(float *)(param_2 + 0x340)));
                  }
                  goto LAB_100914fa8;
                }
                fVar43 = SQRT(*(float *)(param_2 + 0x340));
              }
              else {
                fVar43 = *(float *)(param_2 + 0x340);
              }
              bVar2 = true;
              fVar43 = (float)local_8618._0_4_ * fVar43;
            }
          }
          else {
            lVar9 = *(long *)(*(long *)(DAT_1018450c0 + 0x214) + (ulong)(uVar18 >> 4) * 8);
            lVar25 = (ulong)(uVar18 & 0xf) * 0x130;
            local_8710 = 0;
            FUN_10090e06e(DAT_1018450c0,*(undefined4 *)(lVar9 + 0xf0 + lVar25),&local_8048,
                          &local_8710);
            local_870c = 0;
            FUN_10090e06e(DAT_1018450c0,*(undefined4 *)(lVar9 + 0xf4 + lVar25),local_8608,
                          &local_870c);
            local_8668._0_8_ = lVar24;
            lVar24 = FUN_100909698(DAT_1018450c0 + 0x21c);
            piVar32 = (int *)(lVar9 + 0xf4 + lVar25);
            iVar5 = (int)((ulong)(*(long *)(lVar24 + 0x298) - *(long *)(lVar24 + 0x290)) >> 2) + -1;
            if (iVar5 < 0) {
              bVar40 = false;
            }
            else {
              bVar40 = false;
              lVar38 = (long)iVar5 + 1;
              do {
                bVar2 = true;
                if (*(int *)(*(long *)(lVar24 + 0x290) + -4 + lVar38 * 4) !=
                    *(int *)(param_2 + 0x2c8)) {
                  bVar2 = bVar40;
                }
                bVar40 = bVar2;
                lVar20 = lVar38 + -1;
                bVar2 = 0 < lVar38;
                lVar38 = lVar20;
              } while (lVar20 != 0 && bVar2);
            }
            lVar24 = FUN_100909698(DAT_1018450c0 + 0x21c,*piVar32);
            iVar6 = (int)((ulong)(*(long *)(lVar24 + 0x298) - *(long *)(lVar24 + 0x290)) >> 2) + -2;
            iVar5 = *(int *)(local_8620 + 0x2c8);
            if (-1 < iVar6) {
              lVar38 = (long)iVar6 + 1;
              do {
                bVar2 = true;
                if (*(int *)(*(long *)(lVar24 + 0x290) + -4 + lVar38 * 4) != iVar5) {
                  bVar2 = bVar40;
                }
                bVar40 = bVar2;
                lVar20 = lVar38 + -1;
                bVar2 = 0 < lVar38;
                lVar38 = lVar20;
              } while (lVar20 != 0 && bVar2);
            }
            param_2 = local_8620;
            lVar24 = local_8668._0_8_;
            fVar43 = (float)local_8618._0_4_;
            if ((*piVar32 == iVar5) || (bVar2 = false, bVar40)) {
              bVar2 = false;
            }
            else if (*(int *)(lVar9 + 0xf0 + lVar25) != iVar5) goto LAB_100914eeb;
          }
LAB_100914fa8:
          fVar44 = local_8148[lVar8];
          if ((0.0 < local_8678._0_4_) && (fVar44 < fVar43)) {
            local_8148[lVar8] = fVar43;
            local_82c8[lVar8] = 4;
            fVar44 = fVar43;
          }
          fVar43 = 0.0;
          if (((((float)local_8638._0_4_ < 1.0) && ((float)local_86c8._0_4_ < -0.01)) &&
              (fVar43 = 0.0, 0.0 < (float)(*(uint *)(lVar24 + 0x218) >> 4 & 0xf) * 0.125)) &&
             ((((*(byte *)(lVar24 + 0x259) & 4) == 0 && (*(int *)(lVar24 + 0x230) < 0)) &&
              (*(int *)(lVar24 + 0x2a8) < 0)))) {
            uVar64 = 0;
            in_XMM5_Dc = 0;
            in_XMM5_Dd = 0;
            fVar43 = (1.0 / ((float)local_8638._0_4_ * (float)local_8638._0_4_)) *
                     (float)local_8658._0_4_ * (1.0 - (float)local_86c8._0_4_) + -1.0;
          }
          if ((bVar2) && (*(int *)(param_2 + 0x27c) == 0)) {
            fVar43 = fVar43 * *(float *)(param_2 + 0x340);
          }
          if ((0.0 < local_8678._0_4_) && (fVar44 < fVar43)) {
            local_8148[lVar8] = fVar43;
            local_82c8[lVar8] = 5;
          }
          if (local_83f8 != local_83e8) {
            _free(local_83f8);
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < (long)local_8680);
        iVar5 = -1;
        uVar10 = 0;
        fVar43 = -10.0;
        do {
          fVar44 = local_8148[uVar10];
          iVar6 = (int)uVar10;
          if (local_8148[uVar10] <= fVar43) {
            fVar44 = fVar43;
            iVar6 = iVar5;
          }
          iVar5 = iVar6;
          uVar10 = uVar10 + 1;
          fVar43 = fVar44;
        } while (local_86e8 != uVar10);
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if (iVar5 == -1) goto LAB_100915198;
        if ((fVar44 < ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.15)
           || ((*(byte *)(param_2 + 0x25a) & 1) != 0)) {
          bVar40 = false;
          goto LAB_1009151a0;
        }
LAB_100915241:
        *(undefined4 *)(param_2 + 0x300) = local_82c8[iVar5];
        *(int *)(param_2 + 0x304) = local_80c8[iVar5];
      }
LAB_100915307:
      FUN_1009105a0(param_2);
      lVar8 = (&DAT_101843d90)[*(int *)(param_2 + 0x2b0)];
      iVar5 = *(int *)(param_2 + 0x300);
    }
    *(long *)(param_2 + 0x2b8) = lVar8;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fVar43 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.15 + 0.25;
    if (iVar5 == 0xb) {
      fVar43 = fVar43 * 0.1;
    }
    *(float *)(param_2 + 0x2c0) = fVar43;
    *(undefined4 *)(param_2 + 0x31c) = 0;
  }
  fVar43 = (float)((&DAT_101843d90)[*(int *)(param_2 + 800)] - *(long *)(param_2 + 0x328)) /
           100000.0;
  if (fVar43 < *(float *)(param_2 + 0x31c) || fVar43 == *(float *)(param_2 + 0x31c)) {
    unaff_R15 = (int *)(param_2 + 0x330);
    puVar13 = (undefined8 *)(param_2 + 0x338);
    lVar8 = *(long *)(param_2 + 0x338);
    lVar24 = (&DAT_101843d90)[*(int *)(param_2 + 0x330)];
    goto LAB_100915f8c;
  }
  iVar5 = *(int *)(param_2 + 0x300);
  uVar15 = 0;
  switch(iVar5) {
  case 0:
  case 7:
  case 8:
    uVar15 = 0;
    *(undefined4 *)(param_2 + 0x5388) = 0;
    *(undefined4 *)(param_2 + 0x5370) = 0;
    *(undefined4 *)(param_2 + 0x5378) = 0;
    break;
  default:
    if (*(int *)(param_2 + 0x304) < 0) {
      if ((iVar5 == 0xb) || (iVar5 == 5)) goto switchD_1009158c3_caseD_5;
    }
    else {
      uVar15 = 0;
      switch(iVar5) {
      case 1:
      case 4:
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c);
        if (iVar5 == 0) goto LAB_100915eb1;
        lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
        if ((*(byte *)(lVar8 + 0x259) & 4) == 0) {
          FUN_1009107ae(param_2,(undefined4 *)(param_2 + 0x304));
        }
        break;
      default:
        goto switchD_1009153f7_caseD_9;
      case 5:
      case 0xb:
switchD_1009158c3_caseD_5:
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c);
        if (iVar5 != 0) {
          uVar46 = ___sincosf_stret();
          fVar43 = (float)((ulong)uVar46 >> 0x20);
          local_8618._4_4_ = (float)uVar46 * 0.0 + fVar43;
          local_8618._0_4_ = fVar43 * 0.0 - (float)uVar46;
          fStack_8610 = fVar43 * 0.0 - fVar43;
          fStack_860c = fVar43 * 0.0 + fVar43;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
          local_8658._0_8_ = *(ulong *)(param_2 + 0x148);
          fVar43 = (float)*(undefined8 *)(lVar8 + 0x148) - (float)local_8658._0_8_;
          fVar44 = (float)((ulong)*(undefined8 *)(lVar8 + 0x148) >> 0x20) -
                   (float)((ulong)local_8658._0_8_ >> 0x20);
          fVar45 = SQRT(fVar44 * fVar44 + fVar43 * fVar43);
          if (fVar45 <= 0.0) {
            fVar43 = 0.0;
            fVar44 = 1.0;
          }
          else {
            fVar43 = fVar43 / fVar45;
            fVar44 = fVar44 / fVar45;
          }
          fVar43 = (float)local_8618._0_4_ * 0.85 - fVar43;
          fVar44 = (float)local_8618._4_4_ * 0.85 - fVar44;
          auVar47._4_4_ = fVar44;
          auVar47._0_4_ = fVar43;
          auVar47._8_4_ = fStack_8610 * 0.0 - 0.0;
          local_8618._4_4_ = 1.0;
          auVar48 = ZEXT816(0x3f800000);
          if (1e-13 <= fVar44 * fVar44 + fVar43 * fVar43) {
            auVar47._12_4_ = fStack_860c * 0.0 - 0.0;
            auVar48 = auVar47;
          }
          fVar44 = auVar48._4_4_;
          fVar43 = auVar48._0_4_;
          fVar45 = SQRT(fVar44 * fVar44 + fVar43 * fVar43);
          if (fVar45 <= 0.0) {
            auVar49 = ZEXT416((uint)fVar44) << 0x20;
          }
          else {
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = fVar43 / fVar45;
            local_8618._4_4_ = fVar44 / fVar45;
          }
          local_8618._0_4_ = auVar49._0_4_;
          fStack_8610 = (float)auVar49._8_4_;
          fStack_860c = (float)auVar49._12_4_;
          fVar43 = 0.6;
          lVar8 = 0;
          uVar18 = 0;
          bVar40 = false;
          do {
            lVar24 = local_8620;
            local_8658._8_8_ = 0;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_8638._0_4_ = fVar43;
            uVar46 = ___sincosf_stret(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0
                                      + -0.5) * fVar43);
            fVar43 = (float)((ulong)uVar46 >> 0x20);
            fVar45 = (float)uVar46 * (float)local_8618._4_4_;
            fVar44 = fVar43 * fStack_8610;
            local_8618._4_4_ =
                 (float)uVar46 * (float)local_8618._0_4_ + fVar43 * (float)local_8618._4_4_;
            local_8618._0_4_ = fVar43 * (float)local_8618._0_4_ - fVar45;
            fStack_8610 = fVar43 * fStack_8610 - fVar43 * fStack_860c;
            fStack_860c = fVar44 - fVar43 * fStack_860c;
            fVar43 = *(float *)(lVar24 + 0x2c0);
            local_8668._0_4_ = fVar43 + fVar43 + 0.5;
            fVar43 = (float)FUN_100910b82(lVar24);
            fVar43 = fVar43 * (float)local_8668._0_4_ + fVar43 * (float)local_8668._0_4_;
            local_8048 = (uint *)CONCAT44(fVar43 * (float)local_8618._4_4_ + (float)local_8658._4_4_
                                          ,fVar43 * (float)local_8618._0_4_ +
                                           (float)local_8658._0_4_);
            lVar8 = FUN_10090dd52(DAT_1018450c0,&local_8048,lVar8);
            if (5 < uVar18) {
              *(undefined4 *)(local_8620 + 0x5388) = 0;
              *(undefined4 *)(local_8620 + 0x5370) = 0;
              *(undefined4 *)(local_8620 + 0x5378) = 0;
              bVar40 = true;
            }
            if (lVar8 != 0) {
              local_8608[0] = CONCAT71(local_8608[0]._1_7_,1);
              cVar4 = FUN_1009108ec(*(undefined8 *)(DAT_101464b60 + 0x130),(int *)(lVar8 + 8),
                                    *(long *)(local_8620 + 0x5360) + 8,local_8608);
              if (cVar4 != '\0') {
                uVar7 = *(uint *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                                 (long)*(int *)(lVar8 + 8) * 0x90);
                if ((*(byte *)(local_8620 + 0x259) & 2) == 0) {
                  if (((0x83U >> ((byte)uVar7 & 7) & 1) == 0) || (uVar7 == 7)) goto LAB_100918e08;
                }
                else if ((uVar7 == 7) || ((uVar7 & 7) == 0)) {
LAB_100918e08:
                  *(undefined4 *)(local_8620 + 0x5388) = 1;
                  *(uint **)(local_8620 + 0x538c) = local_8048;
                  *(long *)(local_8620 + 0x5398) = lVar8;
                  param_2 = local_8620;
                  if (*(int *)(local_8620 + 0x5374) != *(int *)(lVar8 + 8)) {
                    *(undefined4 *)(local_8620 + 0x5370) = 0;
                    *(undefined4 *)(local_8620 + 0x5378) = 1;
                  }
                  goto LAB_100915ebd;
                }
              }
            }
            if (bVar40) goto code_r0x000100915d3c;
            uVar18 = uVar18 + 1;
            fVar43 = (float)local_8638._0_4_ + 0.4;
            local_8658._0_8_ = *(ulong *)(local_8620 + 0x148);
          } while( true );
        }
LAB_100915eb1:
        *(undefined4 *)(param_2 + 0x300) = 0;
        break;
      case 10:
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c);
        if (iVar5 == 0) goto LAB_100915eb1;
        *(undefined4 *)(param_2 + 0x5388) = 3;
        *(undefined4 *)(param_2 + 0x53a0) = *(undefined4 *)(param_2 + 0x304);
        lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c);
        local_8638._0_16_ = ZEXT416(*(uint *)(lVar8 + 0x148));
        local_8618._0_4_ = *(float *)(lVar8 + 0x14c) - *(float *)(param_2 + 0x14c);
        local_8668 = ZEXT416(*(uint *)(lVar8 + 0x150));
        local_8658._0_16_ = ZEXT416(*(uint *)(param_2 + 0x148));
        local_86c8 = ZEXT416(*(uint *)(param_2 + 0x150));
        lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
        fVar43 = (float)*(undefined8 *)(lVar8 + 0x148) - (float)*(undefined8 *)(param_2 + 0x5380);
        fVar44 = (float)((ulong)*(undefined8 *)(lVar8 + 0x148) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_2 + 0x5380) >> 0x20);
        if (10.0 < fVar44 * fVar44 + fVar43 * fVar43) {
          *(undefined4 *)(param_2 + 0x5370) = 0;
          if (10.0 < ((float)local_8668._0_4_ - (float)local_86c8._0_4_) *
                     ((float)local_8668._0_4_ - (float)local_86c8._0_4_) +
                     (float)local_8618._0_4_ * (float)local_8618._0_4_ +
                     ((float)local_8638._0_4_ - (float)local_8658._0_4_) *
                     ((float)local_8638._0_4_ - (float)local_8658._0_4_)) {
            *(undefined4 *)(param_2 + 0x5378) = 1;
          }
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
          *(undefined8 *)(param_2 + 0x5380) = *(undefined8 *)(lVar8 + 0x148);
        }
      }
    }
    goto LAB_100915ebd;
  case 2:
  case 3:
    *(long *)(param_2 + 0x2e8) = (&DAT_101843d90)[*(int *)(param_2 + 0x2e0)];
    if (((iVar5 == 3) && (-1 < *(int *)(param_2 + 0x304))) &&
       (iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c), iVar5 != 0)) {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
      pfVar11 = (float *)(lVar8 + 0x148);
    }
    else {
      pfVar11 = (float *)(param_2 + 0x30c);
    }
    local_8640 = (double)CONCAT44(local_8640._4_4_,*pfVar11);
    local_8688 = (long *)CONCAT44(local_8688._4_4_,pfVar11[1]);
    uVar10 = *(ulong *)(param_2 + 0x148);
    auVar57._8_8_ = 0;
    auVar57._0_8_ = uVar10;
    fVar43 = (float)*(undefined8 *)(param_2 + 0x538c) - (float)uVar10;
    fVar45 = (float)(uVar10 >> 0x20);
    fVar44 = (float)((ulong)*(undefined8 *)(param_2 + 0x538c) >> 0x20) - fVar45;
    if (((SQRT(fVar44 * fVar44 + fVar43 * fVar43) < 2.0) || (*(char *)(param_2 + 0x2d8) == '\0')) ||
       (*(int *)(param_2 + 0x5388) != 1)) {
      local_8640 = (double)CONCAT44(local_8640._4_4_,*pfVar11 - (float)uVar10);
      local_8658._4_4_ = fVar45;
      local_8658._0_4_ = fVar45;
      local_8658._8_8_ = 0;
      local_8688 = (long *)CONCAT44(local_8688._4_4_,pfVar11[1] - fVar45);
      fVar43 = 0.6;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = local_86d8._8_8_;
      local_86d8 = auVar3 << 0x40;
      uVar18 = 0;
      lVar8 = 0;
      local_8668 = auVar57;
      do {
        uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        local_8638._0_4_ = fVar43;
        local_8618._0_4_ = *(float *)(param_2 + 0x158);
        local_86a8._0_4_ = *(float *)(param_2 + 0x15c);
        uVar46 = ___sincosf_stret(((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
                                  fVar43 * 3.1415927);
        fVar43 = (float)((ulong)uVar46 >> 0x20);
        local_86c8._0_4_ =
             (float)local_8618._0_4_ * fVar43 - (float)local_86a8._0_4_ * (float)uVar46;
        local_8618._0_4_ =
             (float)local_8618._0_4_ * (float)uVar46 + (float)local_86a8._0_4_ * fVar43;
        uVar7 = uVar7 * 0x343fd + 0x269ec3;
        fVar43 = (float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        local_86a8._0_4_ = fVar43 + fVar43 + 1.0;
        fVar43 = (float)FUN_100910b82(param_2);
        DAT_1012c4b10 = uVar7 * 0x343fd + 0x269ec3;
        fVar44 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) /
                 *(float *)(param_2 + 0x2d4);
        local_8048 = (uint *)CONCAT44(fVar44 * local_8688._0_4_ +
                                      fVar43 * (float)local_86a8._0_4_ * (float)local_8618._0_4_ +
                                      (float)local_8658._0_4_,
                                      local_8640._0_4_ * fVar44 +
                                      (float)local_86c8._0_4_ * fVar43 * (float)local_86a8._0_4_ +
                                      (float)local_8668._0_4_);
        lVar8 = FUN_10090dd52(DAT_1018450c0,&local_8048,lVar8);
        auVar48 = local_86d8;
        if (5 < uVar18) {
          *(undefined4 *)(local_8620 + 0x5388) = 0;
          *(undefined4 *)(local_8620 + 0x5370) = 0;
          *(undefined4 *)(local_8620 + 0x5378) = 0;
          local_86d8._1_7_ = (int7)((ulong)local_8620 >> 8);
          local_86d8[0] = 1;
          local_86d8._8_8_ = auVar48._8_8_;
        }
        if (lVar8 != 0) {
          local_8608[0] = CONCAT71(local_8608[0]._1_7_,1);
          cVar4 = FUN_1009108ec(*(undefined8 *)(DAT_101464b60 + 0x130),(int *)(lVar8 + 8),
                                *(long *)(local_8620 + 0x5360) + 8,local_8608);
          if (cVar4 != '\0') {
            uVar7 = *(uint *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                             (long)*(int *)(lVar8 + 8) * 0x90);
            if ((*(byte *)(local_8620 + 0x259) & 2) == 0) {
              if (((0x83U >> ((byte)uVar7 & 7) & 1) == 0) || (uVar7 == 7)) goto LAB_100915957;
            }
            else if ((uVar7 == 7) || ((uVar7 & 7) == 0)) {
LAB_100915957:
              *(undefined4 *)(local_8620 + 0x5388) = 1;
              *(uint **)(local_8620 + 0x538c) = local_8048;
              *(long *)(local_8620 + 0x5398) = lVar8;
              param_2 = local_8620;
              if (*(int *)(local_8620 + 0x5374) != *(int *)(lVar8 + 8)) {
                *(undefined4 *)(local_8620 + 0x5370) = 0;
                *(undefined4 *)(local_8620 + 0x5378) = 1;
              }
              goto LAB_1009159ae;
            }
          }
        }
        if ((local_86d8[0] & 1) != 0) goto code_r0x000100915882;
        uVar18 = uVar18 + 1;
        fVar43 = (float)local_8638._0_4_ + 0.4;
        local_8668 = ZEXT416(*(uint *)(local_8620 + 0x148));
        local_8658._0_16_ = ZEXT416(*(uint *)(local_8620 + 0x14c));
        param_2 = local_8620;
      } while( true );
    }
    FUN_100910750(param_2,param_2 + 0x538c);
LAB_1009159ae:
    uVar15 = 1;
    break;
  case 6:
    fVar43 = (float)*(undefined8 *)(param_2 + 0x30c) - (float)*(undefined8 *)(param_2 + 0x148);
    fVar44 = (float)((ulong)*(undefined8 *)(param_2 + 0x30c) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
    if (SQRT(fVar44 * fVar44 + fVar43 * fVar43) < 0.01) goto LAB_100915eb1;
LAB_100915ebd:
    uVar15 = 0;
    break;
  case 9:
    break;
  }
  goto switchD_1009153f7_caseD_9;
code_r0x000100915882:
  uVar15 = 1;
  goto LAB_100915884;
code_r0x000100915d3c:
  uVar15 = 0;
LAB_100915884:
  param_2 = local_8620;
switchD_1009153f7_caseD_9:
  *(undefined1 *)(param_2 + 0x2d8) = uVar15;
  unaff_R15 = (int *)(param_2 + 0x330);
  lVar24 = (&DAT_101843d90)[*(int *)(param_2 + 0x330)];
  lVar8 = lVar24 + -10000;
  puVar13 = (undefined8 *)(param_2 + 0x338);
  *(long *)(param_2 + 0x338) = lVar8;
  *(long *)(param_2 + 0x328) = (&DAT_101843d90)[*(int *)(param_2 + 800)];
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  *(float *)(param_2 + 0x31c) =
       ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.1;
  if (*(float *)(param_2 + 0x536c) < 5.0) {
    *(float *)(param_2 + 0x536c) = *(float *)(param_2 + 0x536c) + 0.5;
  }
LAB_100915f8c:
  if ((0.05 < (float)(lVar24 - lVar8) / 100000.0) ||
     (*(int *)(param_2 + 0xc) == DAT_1018450c0[0x1ce])) {
    piVar32 = (int *)(param_2 + 0x5370);
    if (*(int *)(param_2 + 0x5370) == 0) {
LAB_100916078:
      iVar5 = *(int *)(param_2 + 0x5388);
      switch(iVar5) {
      case 0:
        uVar46 = *(undefined8 *)(param_2 + 0x148);
        break;
      case 1:
        uVar46 = *(undefined8 *)(param_2 + 0x538c);
        break;
      case 2:
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
        if (iVar5 != 0) {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
          uVar46 = *(undefined8 *)(lVar8 + 0x148);
          *(undefined8 *)(param_2 + 0x350) = uVar46;
LAB_100916102:
          *(undefined8 *)(param_2 + 0x538c) = uVar46;
          goto LAB_100916249;
        }
        *(undefined4 *)(param_2 + 0x5388) = 0;
        goto LAB_1009162e5;
      case 3:
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if ((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.35) &&
            (iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0)),
            iVar5 != 0)) &&
           (lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0)),
           fVar43 = *(float *)(lVar8 + 0x148) - *(float *)(param_2 + 0x148),
           fVar44 = *(float *)(lVar8 + 0x14c) - *(float *)(param_2 + 0x14c),
           *(float *)(param_2 + 0x318) * *(float *)(param_2 + 0x318) +
           *(float *)(param_2 + 0x314) * *(float *)(param_2 + 0x314) <
           fVar44 * fVar44 + fVar43 * fVar43)) {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
          fVar43 = *(float *)(lVar8 + 0x14c);
          *(float *)(param_2 + 0x350) = *(float *)(param_2 + 0x314) + *(float *)(lVar8 + 0x148);
          *(float *)(param_2 + 0x354) = *(float *)(param_2 + 0x318) + fVar43;
          uVar46 = *(undefined8 *)(param_2 + 0x350);
          goto LAB_100916102;
        }
        goto LAB_100916249;
      default:
        goto switchD_100916098_default;
      }
      *(undefined8 *)(param_2 + 0x350) = uVar46;
LAB_100916249:
      iVar5 = *(int *)(param_2 + 0x5388);
switchD_100916098_default:
      if (iVar5 == 2) {
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_2 + 0x5388);
          goto LAB_10091628d;
        }
LAB_1009162af:
        lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
        lVar8 = *(long *)(lVar8 + 0x5360);
        *(long *)(param_2 + 0x5398) = lVar8;
      }
      else if (iVar5 == 1) {
        lVar8 = *(long *)(param_2 + 0x5398);
      }
      else {
LAB_10091628d:
        if ((iVar5 == 3) &&
           (iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0)),
           iVar5 != 0)) goto LAB_1009162af;
LAB_1009162e5:
        lVar8 = *(long *)(param_2 + 0x5360);
      }
      puVar16 = (uint *)CONCAT44(uStack_8038._4_4_,(undefined4)uStack_8038);
      uStack_8038 = (uint *)CONCAT44(uStack_8038._4_4_,(undefined4)uStack_8038);
      if (lVar8 != 0) {
        uStack_8038 = (uint *)CONCAT44(uStack_8038._4_4_,(undefined4)uStack_8038);
        if (*(int *)(param_2 + 0x5378) != 0) {
          iVar5 = *(int *)(*(long *)(param_2 + 0x5360) + 8);
          local_86dc = *(int *)(lVar8 + 8);
          local_868c = iVar5;
          uStack_8038 = puVar16;
          if (iVar5 != local_86dc) {
            uVar46 = *(undefined8 *)(param_2 + 0x350);
            local_8638._0_4_ = DAT_1018450c0[0x1ce];
            if (DAT_1014b3660 == 0) {
              uVar10 = 0xffffffff;
              local_866c = -NAN;
              iVar6 = -1;
              iVar23 = -1;
              uVar18 = 0xffffffff;
            }
            else {
              uVar10 = *(ulong *)(param_2 + 600) & 0x200;
              bVar40 = uVar10 == 0;
              iVar23 = -1;
              if (bVar40) {
                iVar23 = 8;
              }
              local_866c = 1.12104e-44;
              if (bVar40) {
                local_866c = -NAN;
              }
              uVar18 = 0;
              if (bVar40) {
                uVar18 = 0xffffffff;
              }
              uVar10 = (ulong)((int)(uVar10 >> 6) - 1);
              iVar6 = ((*(ulong *)(param_2 + 600) & 0x200) == 0) - 1;
            }
            lVar24 = (long)local_86dc;
            uVar14 = *(ulong *)(DAT_101464b60 + 0x130);
            uVar28 = (uint)uVar10;
            uVar7 = uVar28 & uVar18 & (uint)local_866c;
            local_8668._0_4_ = uVar7;
            local_8700 = unaff_R15;
            local_86f8 = puVar13;
            local_86f0 = piVar32;
            if ((((((int)uVar7 < 0) ||
                  ((-1 < (int)uVar18 &&
                   (*(uint *)(*(long *)(uVar14 + 0x18) + 0x24 + lVar24 * 0x90) == uVar18)))) ||
                 ((-1 < (int)uVar28 &&
                  (*(uint *)(*(long *)(uVar14 + 0x18) + 0x24 + lVar24 * 0x90) == uVar28)))) ||
                ((-1 < (int)local_866c &&
                 (*(float *)(*(long *)(uVar14 + 0x18) + 0x24 + lVar24 * 0x90) == local_866c)))) &&
               (((iVar6 < 0 || (*(int *)(*(long *)(uVar14 + 0x18) + 0x24 + lVar24 * 0x90) != iVar6))
                && ((iVar23 < 0 ||
                    (*(int *)(*(long *)(uVar14 + 0x18) + 0x24 + lVar24 * 0x90) != iVar23)))))) {
              local_86c8._0_4_ = *(undefined4 *)(param_2 + 0xc);
              piVar36 = *(int **)(uVar14 + 0x48);
              piVar32 = *(int **)(uVar14 + 0x50);
              local_86d8._0_8_ = uVar10;
              local_8640 = (double)CONCAT44(local_8640._4_4_,iVar6);
              local_8688 = (long *)CONCAT44(local_8688._4_4_,uVar18);
              local_8680 = CONCAT44(local_8680._4_4_,iVar23);
              if (piVar32 == piVar36) {
                piVar36 = piVar32;
              }
              else {
                do {
                  if (0xc < (long)piVar32 - (long)piVar36) {
                    iVar6 = piVar36[2];
                    local_8040 = (uint *)CONCAT44(local_8040._4_4_,iVar6);
                    local_8048 = *(uint **)piVar36;
                    piVar36[2] = piVar32[-1];
                    *(undefined8 *)piVar36 = *(undefined8 *)(piVar32 + -3);
                    piVar32[-1] = iVar6;
                    *(uint **)(piVar32 + -3) = local_8048;
                    FUN_10091020f(piVar36,(ulong)((long)piVar32 - (long)piVar36) / 0xc - 1,piVar36);
                    piVar36 = *(int **)(uVar14 + 0x48);
                    piVar32 = *(int **)(uVar14 + 0x50);
                  }
                  piVar32 = piVar32 + -3;
                  *(int **)(uVar14 + 0x50) = piVar32;
                } while (piVar36 != piVar32);
              }
              iVar6 = *(int *)(uVar14 + 0x88);
              if (iVar6 < 0x3b9aca01) {
                lVar9 = *(long *)(uVar14 + 0x18);
              }
              else {
                lVar9 = *(long *)(uVar14 + 0x18);
                lVar25 = *(long *)(uVar14 + 0x20) - lVar9;
                if (lVar25 != 0) {
                  puVar39 = (undefined4 *)(lVar9 + 0x6c);
                  uVar10 = 0;
                  do {
                    *puVar39 = 0;
                    uVar10 = uVar10 + 1;
                    puVar39 = puVar39 + 0x24;
                  } while (uVar10 < (ulong)((lVar25 >> 4) * -0x71c71c71c71c71c7));
                }
                *(undefined4 *)(uVar14 + 0x88) = 0;
                iVar6 = 0;
              }
              local_8618 = (undefined1  [8])(uVar14 + 0x18);
              *(int *)(uVar14 + 0x88) = iVar6 + 3;
              lVar25 = (long)iVar5 * 0x90;
              *(int *)(lVar9 + 0x6c + lVar25) = iVar6 + 4;
              *(int *)(lVar9 + 0x70 + lVar25) = iVar5;
              local_8658._0_8_ = lVar24;
              if (piVar32 == *(int **)(uVar14 + 0x58)) {
                lVar24 = (long)*(int **)(uVar14 + 0x58) - (long)piVar36;
                lVar9 = lVar24 >> 2;
                if ((ulong)(lVar9 * -0x5555555555555555) < 0xaaaaaaaaaaaaaaa) {
                  lVar38 = 1;
                  if (lVar24 != 0) {
                    lVar38 = lVar9 * 0x5555555555555556;
                  }
                }
                else {
                  lVar38 = 0x1555555555555555;
                }
                FUN_1009104e0(&local_8048,lVar38,0,uVar14 + 0x58);
                piVar32 = (int *)CONCAT44(uStack_8038._4_4_,(undefined4)uStack_8038);
                *piVar32 = local_868c;
                piVar32[1] = 0;
                piVar32[2] = 0;
                piVar32 = piVar32 + 3;
                puVar31 = *(uint **)(uVar14 + 0x48);
                puVar16 = *(uint **)(uVar14 + 0x50);
                sVar17 = (long)puVar16 - (long)puVar31;
                lVar24 = SUB168(SEXT816((long)sVar17) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
                local_8040 = local_8040 + ((lVar24 >> 1) - (lVar24 >> 0x3f)) * 3;
                if (0 < (long)sVar17) {
                  uStack_8038 = (uint *)piVar32;
                  _memcpy(local_8040,puVar31,sVar17);
                  puVar31 = *(uint **)(uVar14 + 0x48);
                  puVar16 = *(uint **)(uVar14 + 0x50);
                  piVar32 = (int *)uStack_8038;
                }
                *(uint **)(uVar14 + 0x48) = local_8040;
                *(int **)(uVar14 + 0x50) = piVar32;
                uVar33 = *(undefined8 *)(uVar14 + 0x58);
                *(ulong *)(uVar14 + 0x58) = CONCAT44(uStack_802c,uStack_8030);
                uStack_8030 = (uint)uVar33;
                uStack_802c = (undefined4)((ulong)uVar33 >> 0x20);
                if (puVar16 != puVar31) {
                  puVar16 = puVar16 + ~((ulong)((long)puVar16 + (-0xc - (long)puVar31)) / 0xc) * 3;
                }
                local_8048 = puVar31;
                local_8040 = puVar31;
                if (puVar31 != (uint *)0x0) {
                  uStack_8038 = puVar16;
                  operator_delete(puVar31);
                  piVar32 = *(int **)(uVar14 + 0x50);
                  puVar16 = uStack_8038;
                }
              }
              else {
                *piVar32 = iVar5;
                piVar32[1] = 0;
                piVar32[2] = 0;
                piVar32 = (int *)(*(long *)(uVar14 + 0x50) + 0xc);
                *(int **)(uVar14 + 0x50) = piVar32;
                puVar16 = (uint *)CONCAT44(uStack_8038._4_4_,(undefined4)uStack_8038);
              }
              uVar64 = local_86c8._0_4_;
              uVar42 = local_8638._0_4_;
              bVar40 = local_86c8._0_4_ != local_8638._0_4_;
              local_8638[0] = bVar40;
              uStack_8038 = puVar16;
              FUN_1009102e9(*(long *)(uVar14 + 0x48),piVar32,
                            ((long)piVar32 - *(long *)(uVar14 + 0x48) >> 2) * -0x5555555555555555);
              *(undefined4 *)(param_2 + 0x5e08) = 0;
              lVar24 = *(long *)(uVar14 + 0x18);
              fVar43 = 0.0;
              if (*(int *)(lVar24 + 0x6c + local_8658._0_8_ * 0x90) <= *(int *)(uVar14 + 0x88)) {
                local_86c8._0_8_ = local_8658._0_8_ * 0x90;
                local_8678 = (long *)(uVar14 + 0x48);
                local_8704 = *(float *)(&DAT_100b4d430 + (ulong)local_8638[0] * 4);
                uVar10 = (ulong)local_8640 & 0xffffffff;
                local_8644 = (float)(local_8668._0_4_ & (uint)local_8640._0_4_ &
                                    (uint)(float)local_8680);
                local_8708 = *(float *)(&DAT_100b4d438 + (ulong)(uVar64 != uVar42) * 4);
                local_86e8 = local_86e8 & 0xffffffff00000000;
                fVar43 = 0.0;
                uVar33 = local_86d8._0_8_;
                uVar18 = (uint)(float)local_8680;
                iVar5 = (int)local_8688._0_4_;
                local_8698 = uVar14;
                do {
                  piVar32 = *(int **)(uVar14 + 0x48);
                  piVar36 = *(int **)(uVar14 + 0x50);
                  if ((piVar32 == piVar36) || (local_8704 <= (float)local_86e8)) {
                    *(undefined4 *)(param_2 + 0x535c) = 0;
                    goto LAB_100916ff7;
                  }
                  *(int *)(param_2 + 0x5e08) = *(int *)(param_2 + 0x5e08) + 1;
                  iVar6 = *piVar32;
                  local_8638._0_4_ = iVar6;
                  local_8658._0_4_ = piVar32[1];
                  local_86e8 = CONCAT44(local_86e8._4_4_,piVar32[2]);
                  if (0xc < (long)piVar36 - (long)piVar32) {
                    iVar5 = piVar32[2];
                    local_8040 = (uint *)CONCAT44(local_8040._4_4_,iVar5);
                    local_8048 = *(uint **)piVar32;
                    piVar32[2] = piVar36[-1];
                    *(undefined8 *)piVar32 = *(undefined8 *)(piVar36 + -3);
                    piVar36[-1] = iVar5;
                    *(uint **)(piVar36 + -3) = local_8048;
                    local_86a8._0_4_ = fVar43;
                    FUN_10091020f(piVar32,(ulong)((long)piVar36 - (long)piVar32) / 0xc - 1,piVar32);
                    uVar10 = (ulong)local_8640 & 0xffffffff;
                    lVar24 = *(long *)(uVar14 + 0x18);
                    piVar36 = *(int **)(uVar14 + 0x50);
                    uVar33 = local_86d8._0_8_;
                    uVar18 = (uint)(float)local_8680;
                    iVar5 = (int)local_8688._0_4_;
                    fVar43 = (float)local_86a8._0_4_;
                  }
                  *(int **)(uVar14 + 0x50) = piVar36 + -3;
                  lVar9 = (long)iVar6 * 0x90;
                  if (0 < *(int *)(lVar24 + lVar9)) {
                    lVar38 = 0;
                    auVar26 = local_8618;
                    do {
                      plVar30 = local_8678;
                      lVar20 = lVar24 + lVar9 + 0x38;
                      iVar6 = *(int *)(lVar20 + -0x10 + lVar38 * 4);
                      if ((long)iVar6 != -1) {
                        lVar21 = (long)iVar6 * 0x90;
                        if (*(int *)(lVar24 + 0x6c + lVar21) <= *(int *)(uVar14 + 0x88)) {
                          piVar32 = (int *)(lVar24 + 0x6c + lVar21);
                          *piVar32 = *(int *)(uVar14 + 0x88) + 1;
                          piVar32[1] = local_8638._0_4_;
                          fVar44 = *(float *)(lVar20 + lVar38 * 4);
                          auVar26 = local_8618;
                          if ((((int)local_8668._0_4_ < 0) ||
                              ((-1 < iVar5 && (*(int *)(lVar24 + 0x24 + lVar21) == iVar5)))) ||
                             (((-1 < (int)uVar33 &&
                               (*(int *)(lVar24 + 0x24 + lVar21) == (int)uVar33)) ||
                              ((-1 < (int)local_866c &&
                               (*(float *)(lVar24 + 0x24 + lVar21) == local_866c)))))) {
                            if (((-1 < (int)uVar10) &&
                                (*(int *)(lVar24 + 0x24 + lVar21) == (int)uVar10)) ||
                               ((-1 < (int)uVar18 && (*(uint *)(lVar24 + 0x24 + lVar21) == uVar18)))
                               ) {
                              fVar44 = fVar44 + 10000.0;
                            }
                          }
                          else {
                            fVar44 = fVar44 + 10000.0;
                          }
                          if (fVar44 <= 1000.0) {
                            fVar45 = *(float *)(lVar24 + 0x74 + lVar21);
                            fVar58 = *(float *)(lVar24 + 0x78 + lVar21);
                            fVar55 = *(float *)(lVar24 + 0x74 + local_86c8._0_8_) - fVar45;
                            fVar51 = *(float *)(lVar24 + 0x78 + local_86c8._0_8_) - fVar58;
                            if ((int)local_8644 < 0) {
                              fVar60 = *(float *)(lVar24 + 0x7c + lVar21);
                              fVar59 = *(float *)(lVar24 + 0x7c + local_86c8._0_8_) - fVar60;
                              fVar45 = *(float *)(lVar24 + 0x74 + lVar25) - fVar45;
                              fVar58 = *(float *)(lVar24 + 0x78 + lVar25) - fVar58;
                              fVar60 = *(float *)(lVar24 + 0x7c + lVar25) - fVar60;
                              fVar44 = fVar44 + (float)local_8658._0_4_;
                              fVar45 = local_8708 * fVar44 *
                                       (SQRT(fVar59 * fVar59 + fVar51 * fVar51 + fVar55 * fVar55) /
                                       SQRT(fVar60 * fVar60 + fVar58 * fVar58 + fVar45 * fVar45)) +
                                       fVar44;
                              local_8040 = (uint *)CONCAT44(local_8040._4_4_,fVar45);
                              local_8048 = (uint *)CONCAT44(fVar44,iVar6);
                              puVar13 = *(undefined8 **)(uVar14 + 0x50);
                              if (puVar13 < *(undefined8 **)(uVar14 + 0x58)) {
                                *(float *)(puVar13 + 1) = fVar45;
                                *puVar13 = local_8048;
                                lVar24 = *(long *)(uVar14 + 0x50) + 0xc;
                                *(long *)(uVar14 + 0x50) = lVar24;
                              }
                              else {
                                local_86a8._0_4_ = fVar43;
                                FUN_100910370(local_8678,&local_8048);
                                lVar24 = *(long *)(local_8698 + 0x50);
                                fVar43 = (float)local_86a8._0_4_;
                              }
                              fVar44 = (float)local_8658._0_4_;
                              if ((float)local_8658._0_4_ <= fVar43) {
                                fVar44 = fVar43;
                              }
                              local_86a8._0_4_ = fVar44;
                              lVar20 = *plVar30;
                              FUN_1009102e9(lVar20,lVar24,
                                            (lVar24 - lVar20 >> 2) * -0x5555555555555555);
                              uVar10 = (ulong)local_8640 & 0xffffffff;
                              uVar33 = local_86d8._0_8_;
                              uVar14 = local_8698;
                              uVar18 = (uint)(float)local_8680;
                              iVar5 = (int)local_8688._0_4_;
                              fVar43 = (float)local_86a8._0_4_;
                            }
                            else {
                              fVar45 = *(float *)(lVar24 + 0x74 + lVar9) - fVar45;
                              fVar58 = *(float *)(lVar24 + 0x78 + lVar9) - fVar58;
                              fVar44 = SQRT(fVar58 * fVar58 + fVar45 * fVar45) +
                                       (float)local_8658._0_4_;
                              fVar45 = SQRT(fVar51 * fVar51 + fVar55 * fVar55) + fVar44;
                              local_8040 = (uint *)CONCAT44(local_8040._4_4_,fVar45);
                              local_8048 = (uint *)CONCAT44(fVar44,iVar6);
                              puVar13 = *(undefined8 **)(uVar14 + 0x50);
                              if (puVar13 < *(undefined8 **)(uVar14 + 0x58)) {
                                *(float *)(puVar13 + 1) = fVar45;
                                *puVar13 = local_8048;
                                lVar24 = *(long *)(uVar14 + 0x50) + 0xc;
                                *(long *)(uVar14 + 0x50) = lVar24;
                              }
                              else {
                                local_86a8._0_4_ = fVar43;
                                FUN_100910370(local_8678,&local_8048);
                                lVar24 = *(long *)(local_8698 + 0x50);
                                uVar14 = local_8698;
                                fVar43 = (float)local_86a8._0_4_;
                              }
                              fVar44 = (float)local_8658._0_4_;
                              if ((float)local_8658._0_4_ <= fVar43) {
                                fVar44 = fVar43;
                              }
                              local_86a8._0_4_ = fVar44;
                              lVar20 = *plVar30;
                              FUN_1009102e9(lVar20,lVar24,
                                            (lVar24 - lVar20 >> 2) * -0x5555555555555555);
                              uVar10 = (ulong)local_8640 & 0xffffffff;
                              uVar33 = local_86d8._0_8_;
                              uVar18 = (uint)(float)local_8680;
                              iVar5 = (int)local_8688._0_4_;
                              fVar43 = (float)local_86a8._0_4_;
                            }
                          }
                        }
                      }
                      lVar38 = lVar38 + 1;
                      lVar24 = *(long *)auVar26;
                    } while (lVar38 < *(int *)(lVar24 + lVar9));
                  }
                  iVar6 = *(int *)(uVar14 + 0x88);
                  *(int *)(lVar24 + 0x6c + lVar9) = iVar6 + 2;
                  param_2 = local_8620;
                } while (*(int *)(lVar24 + 0x6c + local_86c8._0_8_) <= iVar6);
              }
              piVar32 = (int *)&local_8048;
              uVar10 = 0;
              iVar5 = local_86dc;
              do {
                uVar12 = uVar10;
                *piVar32 = iVar5;
                piVar32 = local_80c8 + uVar12 + 0x21;
                if (0x1ffe < uVar12) break;
                iVar5 = *(int *)(lVar24 + 0x70 + (long)iVar5 * 0x90);
                uVar10 = uVar12 + 1;
              } while (iVar5 != local_868c);
              *piVar32 = local_868c;
              iVar6 = (int)uVar12 + 2;
              iVar5 = 0x400;
              if (iVar6 < 0x401) {
                iVar5 = iVar6;
              }
              *(int *)(param_2 + 0x535c) = iVar5;
              iVar6 = (int)(uVar12 + 1);
              if (-1 < iVar6) {
                lVar9 = 0;
                iVar5 = local_868c;
                do {
                  iVar23 = local_80c8[(iVar6 - lVar9) + 0x20];
                  *(int *)(param_2 + 0x358 + lVar9 * 4) = iVar23;
                  lVar25 = (long)iVar5 * 0x90;
                  if (0 < (long)*(int *)(lVar24 + lVar25)) {
                    lVar38 = 0;
                    do {
                      if (*(int *)(lVar24 + 0x28 + lVar25 + lVar38 * 4) == iVar23)
                      goto LAB_100916df3;
                      lVar38 = lVar38 + 1;
                    } while (lVar38 < *(int *)(lVar24 + lVar25));
                  }
                  lVar38 = 0;
LAB_100916df3:
                  lVar24 = (long)*(int *)(lVar24 + lVar25 + 0x14 + (long)(int)lVar38 * 4);
                  uVar33 = *(undefined8 *)(*(long *)(uVar14 + 0x30) + 0x14 + lVar24 * 0x24);
                  *(undefined8 *)(param_2 + 0x1360 + lVar9 * 0x10) =
                       *(undefined8 *)(*(long *)(uVar14 + 0x30) + 0x1c + lVar24 * 0x24);
                  *(undefined8 *)(param_2 + 0x1358 + lVar9 * 0x10) = uVar33;
                  iVar5 = *(int *)(param_2 + 0x535c);
                  if ((long)iVar5 <= lVar9 + 1) break;
                  iVar5 = *(int *)(param_2 + 0x358 + lVar9 * 4);
                  lVar24 = *(long *)local_8618;
                  lVar9 = lVar9 + 1;
                } while( true );
              }
              if (1 < iVar5) {
                puVar13 = (undefined8 *)(param_2 + 0x1368);
                lVar24 = 1;
                do {
                  puVar13[-1] = puVar13[1];
                  puVar13[-2] = *puVar13;
                  lVar24 = lVar24 + 1;
                  iVar5 = *(int *)(param_2 + 0x535c);
                  puVar13 = puVar13 + 2;
                } while (lVar24 < iVar5);
              }
              lVar9 = (long)*(int *)(param_2 + 0x354 + (long)iVar5 * 4) * 0x90;
              lVar24 = ((long)iVar5 + -1) * 0x10;
              uVar33 = *(undefined8 *)(*(long *)local_8618 + 0x74 + lVar9);
              *(undefined8 *)(param_2 + 0x1360 + lVar24) =
                   *(undefined8 *)(*(long *)local_8618 + 0x7c + lVar9);
              *(undefined8 *)(param_2 + 0x1358 + lVar24) = uVar33;
              *(undefined8 *)(param_2 + 0x348) = uVar46;
              *(undefined4 *)(param_2 + 0x5358) = 0;
              if (fVar43 < 10000.0) {
                *(undefined4 *)(param_2 + 0x537c) = 0;
                *(undefined4 *)(param_2 + 0x5374) = *(undefined4 *)(lVar8 + 8);
                iVar5 = 100;
                if (*(int *)(param_2 + 0xc) != DAT_1018450c0[0x1ce]) {
                  iVar5 = 10;
                }
                iVar6 = 0;
                iVar23 = 0;
                do {
                  iVar34 = *(int *)(*(long *)(param_2 + 0x5360) + 8);
                  if ((iVar34 < 0) || (iVar6 = iVar6 + 1, *(int *)(param_2 + 0x535c) <= iVar6))
                  break;
                  local_8048 = *(uint **)(param_2 + 0x1358 + (long)iVar6 * 0x10);
                  cVar4 = FUN_100910db8(*(undefined8 *)(param_2 + 0x148),
                                        *(undefined8 *)(DAT_101464b60 + 0x130),iVar34,
                                        *(undefined4 *)(param_2 + 0x358 + (long)iVar6 * 4));
                  if (cVar4 == '\0') break;
                  iVar6 = *(int *)(param_2 + 0x5358) + 1;
                  *(int *)(param_2 + 0x5358) = iVar6;
                  iVar23 = iVar23 + 1;
                } while (iVar23 < iVar5);
                *(undefined4 *)(param_2 + 0x5370) = 1;
                FUN_100910c38(param_2);
                piVar32 = local_86f0;
                puVar13 = local_86f8;
                unaff_R15 = local_8700;
                goto LAB_100917040;
              }
            }
            else {
LAB_100916ff7:
              *(undefined8 *)(param_2 + 0x348) = uVar46;
              *(undefined4 *)(param_2 + 0x5358) = 0;
            }
            *(undefined8 *)(param_2 + 0x5378) = 0x100000000;
            piVar32 = local_86f0;
            puVar13 = local_86f8;
            unaff_R15 = local_8700;
          }
        }
      }
    }
    else {
      if (*(int *)(param_2 + 0x5388) == 2) {
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x5388) = 0;
        }
        else {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
          if (*(long *)(lVar8 + 0x5360) != *(long *)(param_2 + 0x5398)) {
            *(undefined4 *)(param_2 + 0x5370) = 0;
            *(undefined4 *)(param_2 + 0x5378) = 1;
            goto LAB_100916078;
          }
        }
      }
      if (*piVar32 == 0) goto LAB_100916078;
      FUN_100910c38(param_2);
      if (*(int *)(param_2 + 0x5370) == 0) goto LAB_100916078;
    }
LAB_100917040:
    *puVar13 = (&DAT_101843d90)[*unaff_R15];
  }
  else {
    piVar32 = (int *)(param_2 + 0x5370);
  }
  if ((*piVar32 == 0) && (*(int *)(param_2 + 0x5388) == 2)) {
    iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
    if (iVar5 != 0) {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x53a0));
      *(undefined8 *)(param_2 + 0x350) = *(undefined8 *)(lVar8 + 0x148);
    }
  }
LAB_1009170a0:
  lVar8 = *(long *)(param_2 + 0x53b8);
  *(undefined1 *)(lVar8 + 0x170) = 1;
  if (*(int *)(param_2 + 0x300) == 8) {
LAB_10091401c:
    *(undefined1 *)(lVar8 + 0x170) = 0;
    goto LAB_100914023;
  }
  if (*(char *)(param_2 + 0x288) == '\0') {
    piVar32 = unaff_R15;
    if (*(char *)(param_2 + 0x289) != '\0') goto LAB_1009174f0;
  }
  else {
    uVar18 = FUN_10090fe2c(param_2,0xe);
    piVar32 = (int *)(ulong)uVar18;
    uVar46 = *(undefined8 *)(param_2 + 600);
    FUN_1009121d2(&local_8048);
    FUN_100912480(DAT_1018450c0,*(undefined4 *)(param_2 + 0xc),&local_8048);
    lVar8 = (long)local_7dd0;
    local_8658._0_8_ = lVar8;
    if (lVar8 < 1) {
      _local_8618 = ZEXT816(0);
    }
    else {
      local_8640 = (double)CONCAT44(local_8640._4_4_,uVar18);
      auVar52 = ZEXT416((uint)((float)((ushort)((ulong)uVar46 >> 0x30) & 0xff) * 50.0));
      lVar24 = *(long *)(DAT_1018450c0 + 0x506a);
      local_86a8._0_4_ = DAT_103835dec;
      local_86d8._0_8_ = lVar24 + 0x2f0;
      auVar50 = ZEXT816(0);
      lVar9 = 0;
      iVar34 = 0;
      iVar6 = 0;
      iVar5 = 0;
      iVar23 = 0;
      local_8668._0_8_ = lVar24;
      local_86c8._0_8_ = local_7de8;
      fVar43 = 100000.0;
      do {
        lVar25 = lVar9 * 0x20;
        lVar38 = (long)*(int *)(local_7de8 + 4 + lVar25) * 0x1070;
        uVar10 = *(ulong *)(lVar24 + 0x268 + lVar38);
        local_8638._0_4_ = iVar6;
        if ((uVar10 & 0x10) == 0) {
          bVar40 = (uVar10 & 0x400) == 0;
          uVar7 = 0x19 - (int)((uVar10 & 0x400) >> 10);
          puVar27 = &DAT_100b4d448;
        }
        else {
          uVar7 = *(uint *)(lVar24 + 0x1048 + lVar38);
          bVar40 = -1 < (int)uVar7;
          uVar7 = uVar7 >> 0x1f | 0x18;
          puVar27 = &DAT_100b4d440;
        }
        uVar28 = *(uint *)(lVar24 + 0x2ac + lVar38) >>
                 (((char)uVar7 - (((byte)((int)uVar7 >> 0x1f) >> 5) + (char)uVar7 & 0x38)) * '\x04'
                 & 0x1f) & 0xf;
        if ((int)(&DAT_10383476c)[(long)(int)uVar7 * 0x78] < (int)uVar28) {
          uVar28 = (&DAT_10383476c)[(long)(int)uVar7 * 0x78];
        }
        uVar7 = *(uint *)(local_7de8 + lVar25);
        bVar22 = *(byte *)(local_7de8 + 8 + lVar25) & 1;
        uVar29 = uVar7;
        if (bVar22 != 0) {
          uVar29 = 0;
        }
        piVar32 = (int *)0x0;
        if (bVar22 != 0) {
          piVar32 = (int *)(ulong)uVar7;
        }
        fVar44 = ((float)(int)uVar28 * 0.04 + *(float *)(puVar27 + (ulong)bVar40 * 4)) * 6.9;
        if ((uVar10 & 0x10) != 0) {
          uVar28 = *(ushort *)(lVar24 + 0x2a6 + lVar38) & 0xf;
          if ((int)DAT_103835dec < (int)uVar28) {
            uVar28 = DAT_103835dec;
          }
          uVar10 = 0x60;
          if (uVar28 < 0xb) {
            uVar10 = (ulong)*(uint *)(&DAT_100b4ebc0 + (long)(int)uVar28 * 4);
          }
          piVar36 = (int *)(lVar38 + lVar24 + 0x2f0);
          do {
            if (-1 < (long)*piVar36) {
              lVar25 = (long)*piVar36 * 0xd28;
              cVar4 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar25);
              if (cVar4 == '\v') {
                auVar52._0_4_ = auVar52._0_4_ + *(float *)(DAT_1028261e8 + 0xcec + lVar25);
              }
              else {
                iVar23 = iVar23 + (uint)(cVar4 == '\x01');
              }
            }
            piVar36 = piVar36 + 2;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar5 = iVar5 + (int)piVar32;
        iVar6 = iVar6 + uVar29;
        iVar34 = iVar34 + uVar7;
        auVar50._0_4_ = auVar50._0_4_ + (float)(int)uVar7 * fVar44;
        if (fVar43 <= fVar44) {
          fVar44 = fVar43;
        }
        lVar9 = lVar9 + 1;
        fVar43 = fVar44;
      } while (lVar9 != lVar8);
      _local_8618 = ZEXT816(0);
      param_2 = local_8620;
      if ((auVar50._0_4_ != 0.0) || (NAN(auVar50._0_4_))) {
        _local_8618 = ZEXT416((uint)(((float)(~-(uint)(10000.0 < fVar44) & (uint)(fVar44 * 0.2)) +
                                     (auVar50._0_4_ / (float)iVar34) * 0.8) *
                                    (1.0 / ((auVar52._0_4_ / (float)(iVar34 + 3 + iVar23 * 4)) *
                                            0.007 + 1.0)) * ((float)(int)uVar18 * 0.03 + 1.0) * 2.6
                                    * ((*(float *)(local_8620 + 0x224) + -0.5) * 0.05 + 1.0) *
                                    (*(float *)(local_8620 + 0x228) * -0.1 + 1.0)));
        fVar43 = (float)_logf((float)((iVar5 >> 1) + 0x10 + (iVar23 >> 1) + iVar6));
        local_8618._0_4_ = local_8618._0_4_ / fVar43;
      }
    }
    FUN_100912714(&local_8048);
    *(undefined4 *)(param_2 + 0x280) = local_8618._0_4_;
    DAT_10145d678 = 100;
    FUN_1008eb6ae(DAT_1018450c0,0x1e,*(undefined4 *)(param_2 + 0xc),0);
    *(float *)(param_2 + 0x284) = (float)DAT_10145d678 / 100.0;
    *(undefined2 *)(param_2 + 0x288) = 0x100;
LAB_1009174f0:
    puVar1 = (undefined1 *)(param_2 + 0x289);
    local_8400[0] = 0;
    local_8148[0] = 0.0;
    local_80c8[0] = 0;
    local_81c8[0] = 0.0;
    FUN_100912f86(DAT_1018450c0,*(undefined4 *)(param_2 + 0xc));
    lVar8 = (long)*(int *)(param_2 + 0x214) * 0xd48;
    local_8618._0_4_ = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x507e) + 0x140 + lVar8);
    if (DAT_1014b36cc == 0) {
      uVar18 = FUN_100913186(DAT_1018450c0,*(undefined4 *)(param_2 + 0x210));
    }
    else {
      uVar18 = *(uint *)(*(long *)(DAT_1018450c0 + 0x507e) + 0x13c + lVar8);
      if (*(int *)(param_2 + 0x210) != 0) {
        uVar7 = (uint)(long)(((float)(uVar18 >> 0x10 & 0xff) / 255.0) * 1.2 * 256.0);
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        uVar28 = (uint)(long)(((float)(uVar18 >> 8 & 0xff) / 255.0) * 1.2 * 256.0);
        if (0xfe < uVar28) {
          uVar28 = 0xff;
        }
        uVar29 = (uint)(long)(((float)(uVar18 & 0xff) / 255.0) * 1.2 * 256.0);
        uVar18 = 0xff;
        if (uVar29 < 0xff) {
          uVar18 = uVar29;
        }
        uVar18 = uVar18 | uVar28 << 8 | uVar7 << 0x10 | 0xff000000;
      }
    }
    uVar7 = 0xffffffff;
    if ((*(int *)(param_2 + 0xc) != DAT_1018450c0[0x1ce]) &&
       (uVar7 = uVar18, (*(byte *)(param_2 + 0x25a) & 4) != 0)) {
      uVar7 = 0xffaa22dd;
      if (-0.01 <= (float)local_8618._0_4_) {
        uVar7 = 0xff22aaff;
      }
    }
    if (local_80c8[0] == 0) {
      FUN_1008ee48e(local_8608,0x80,"%d");
    }
    else {
      FUN_1008ee48e(local_8608,0x80,"%d+%d");
    }
    unaff_R15 = DAT_1018450c0;
    uVar10 = *(ulong *)(param_2 + 600);
    uVar18 = (uint)uVar10;
    if ((uVar10 & 0x80000) == 0) {
      if ((uVar10 & 0x400) == 0) {
        uVar46 = *(undefined8 *)(param_2 + 0x53f0);
        FUN_100ab16ee(&local_8048,local_8608);
        uVar18 = *(uint *)(param_2 + 600) & 0x3000;
        if (uVar18 == 0) {
          local_8248[0] = 0.5;
        }
        else {
          local_8248[0] = *(float *)(&DAT_100b4d450 + (ulong)(uVar18 == 0x1000) * 4);
        }
        FUN_100913292(unaff_R15,uVar46,&local_8048,0,uVar7);
        goto LAB_1009177a7;
      }
      if (DAT_1014a4028 == '\0') {
        uVar46 = *(undefined8 *)(param_2 + 0x53f0);
        if (DAT_1014b3744 == '\0') {
          if (*(char *)(param_2 + 0xa8) == '\0') {
            lVar24 = FUN_1009094bc(&DAT_1014652a0,param_2 + 0xb0);
            lVar8 = param_2 + 0x10;
            if (lVar24 != 0) {
              lVar8 = lVar24;
            }
            uVar18 = (uint)*(undefined8 *)(param_2 + 600);
          }
          else {
            lVar8 = param_2 + 0x10;
          }
        }
        else {
          lVar8 = param_2 + 0xb0;
        }
        if ((uVar18 & 0x3000) == 0) {
          uVar64 = 0x3f000000;
        }
        else {
          uVar64 = *(undefined4 *)(&DAT_100b4d450 + (ulong)((uVar18 & 0x3000) == 0x1000) * 4);
        }
        local_8048 = (uint *)CONCAT44(local_8048._4_4_,uVar64);
        FUN_100913292(unaff_R15,uVar46,lVar8,1,uVar7);
        param_2 = local_8620;
      }
      else {
        if (DAT_1014b3744 == '\0') {
          if (*(char *)(param_2 + 0xa8) == '\0') {
            lVar24 = FUN_1009094bc(&DAT_1014652a0,param_2 + 0xb0);
            lVar8 = param_2 + 0x10;
            if (lVar24 != 0) {
              lVar8 = lVar24;
            }
          }
          else {
            lVar8 = param_2 + 0x10;
          }
        }
        else {
          lVar8 = param_2 + 0xb0;
        }
        FUN_100ab1754((undefined4 *)&local_8048,lVar8);
        uVar18 = *(uint *)(param_2 + 600) & 0x3000;
        if (uVar18 == 0) {
          local_8248[0] = 0.5;
        }
        else {
          local_8248[0] = *(float *)(&DAT_100b4d450 + (ulong)(uVar18 == 0x1000) * 4);
        }
        FUN_100913292(DAT_1018450c0,*(undefined8 *)(param_2 + 0x53f0),&local_8048,1,uVar7);
        unaff_R15 = piVar32;
        if (local_8040 != &uStack_8030) {
          _free(local_8040);
        }
      }
      uVar10 = *(ulong *)(param_2 + 600);
      fVar43 = 0.0;
      if (((uVar10 & 0x3000) == 0) && (*(long *)(param_2 + 0x5360) != 0)) {
        if (*(int *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                    (long)*(int *)(*(long *)(param_2 + 0x5360) + 8) * 0x90) - 10U < 4) {
          fVar43 = 0.75;
        }
        else {
          fVar43 = 0.0;
        }
      }
      if ((uVar10 & 0x3000) == 0) {
        fVar44 = 0.35;
      }
      else {
        fVar44 = *(float *)(&DAT_100b4d458 + (ulong)(((uint)uVar10 & 0x3000) == 0x1000) * 4);
      }
      local_8048 = (uint *)0x3f00000000000000;
      local_8040 = (uint *)CONCAT44(local_8040._4_4_,
                                    fVar44 + (float)(-(uint)(*(float *)(DAT_101464b60 + 0x3b8) <
                                                            -0.8) & 0x3fc00000) + fVar43);
      FUN_1008dcb24(*(undefined8 *)(param_2 + 0x53f0));
    }
    else {
      uVar46 = *(undefined8 *)(param_2 + 0x53f0);
      FUN_100ab16ee(&local_8048,"");
      local_8248[0] = 1.0;
      FUN_100913292(unaff_R15,uVar46,&local_8048,0,1);
      unaff_R15 = (int *)&local_8048;
LAB_1009177a7:
      if (local_8040 != &uStack_8030) {
        _free(local_8040);
      }
    }
    *puVar1 = 0;
  }
  fVar43 = (float)FUN_100910b82(param_2);
  if ((*(int *)(param_2 + 0xc) == DAT_1018450c0[0x1ce]) && (*(int *)(param_2 + 0x300) == 10)) {
    local_8618._0_4_ = fVar43;
    iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
    if (iVar5 == 0) {
      fVar43 = (float)local_8618._0_4_;
    }
    else {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
      fVar58 = *(float *)(param_2 + 0x14c) - *(float *)(lVar8 + 0x14c);
      fVar44 = *(float *)(param_2 + 0x148) - *(float *)(lVar8 + 0x148);
      fVar45 = *(float *)(param_2 + 0x150) - *(float *)(lVar8 + 0x150);
      fVar43 = (float)local_8618._0_4_;
      if (SQRT(fVar45 * fVar45 + fVar58 * fVar58 + fVar44 * fVar44) < 1.6) {
        uVar46 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
        fVar43 = (float)FUN_100910b82(uVar46);
        if ((float)local_8618._0_4_ <= fVar43) {
          fVar43 = (float)local_8618._0_4_;
        }
      }
    }
  }
  fVar44 = *(float *)(param_2 + 0x148);
  fVar45 = *(float *)(param_2 + 0x14c);
  fVar55 = *(float *)(param_2 + 0x350) - fVar44;
  fVar58 = *(float *)(param_2 + 0x354) - fVar45;
  fVar51 = SQRT(fVar58 * fVar58 + fVar55 * fVar55);
  if (fVar51 <= 0.0) {
    fVar55 = 0.0;
    fVar58 = 1.0;
  }
  else {
    fVar55 = fVar55 / fVar51;
    fVar58 = fVar58 / fVar51;
  }
  fVar43 = fVar43 * local_86ac;
  if ((*(int *)(param_2 + 0x5370) == 0) && (*(int *)(param_2 + 0x5388) == 2)) {
    fVar60 = *(float *)(param_2 + 0x208) * -1.2 + fVar51;
    if (fVar43 <= fVar60) goto LAB_100917ba6;
    fVar43 = fVar60;
    fVar51 = fVar60;
    if (0.0 <= fVar60) goto LAB_100917ba6;
    uVar10 = 0;
    fVar43 = 0.0;
  }
  else {
    if (fVar51 < fVar43) {
      fVar43 = fVar51;
    }
LAB_100917ba6:
    if (fVar51 <= 0.0) {
      uVar10 = 0;
    }
    else {
      *(ulong *)(param_2 + 0x158) = CONCAT44(fVar58,fVar55);
      local_8618._0_4_ = fVar43;
      local_8638._0_16_ = ZEXT416((uint)fVar44);
      local_8658._0_16_ = ZEXT416((uint)fVar45);
      _atan2f();
      uVar64 = (undefined4)((ulong)extraout_XMM0_Qb >> 0x20);
      fVar43 = *(float *)(param_2 + 0x168);
      if (fVar43 <= 6.2831855) {
        if (fVar43 < 0.0) {
          local_8668._4_4_ = extraout_XMM0_Db;
          local_8668._0_4_ = extraout_XMM0_Da;
          local_8668._8_4_ = (int)extraout_XMM0_Qb;
          local_8668._12_4_ = uVar64;
          fVar43 = (float)_fmodf();
          fVar43 = 6.2831855 - fVar43;
          goto LAB_100917c8d;
        }
        fVar44 = extraout_XMM0_Da;
      }
      else {
        local_8668._4_4_ = extraout_XMM0_Db;
        local_8668._0_4_ = extraout_XMM0_Da;
        local_8668._8_4_ = (int)extraout_XMM0_Qb;
        local_8668._12_4_ = uVar64;
        fVar43 = (float)_fmodf();
LAB_100917c8d:
        *(float *)(param_2 + 0x168) = fVar43;
        fVar44 = (float)local_8668._0_4_;
      }
      if (fVar44 <= 6.2831855) {
        if (fVar44 < 0.0) {
          fVar44 = fVar44 + 6.2831855;
        }
      }
      else {
        fVar44 = fVar44 + -6.2831855;
      }
      fVar44 = fVar44 - fVar43;
      fVar44 = (float)(-(uint)(3.1415927 < fVar44) & (uint)-(6.2831855 - fVar44) |
                      ~-(uint)(3.1415927 < fVar44) & (uint)fVar44);
      auVar61 = ZEXT812(0x3f800000);
      if (local_86ac * 50.0 <= auVar61._0_4_) {
        auVar61._4_8_ = auVar61._4_8_;
        auVar61._0_4_ = local_86ac * 50.0;
      }
      *(float *)(param_2 + 0x168) =
           auVar61._0_4_ *
           (float)(~-(uint)(fVar44 < -3.1415927) & (uint)fVar44 |
                  (uint)(fVar44 + 6.2831855) & -(uint)(fVar44 < -3.1415927)) + fVar43;
      uVar10 = CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
      fVar43 = (float)local_8618._0_4_;
      fVar44 = (float)local_8638._0_4_;
      fVar45 = (float)local_8658._0_4_;
    }
  }
  local_8608[0] =
       CONCAT44(fVar45 + fVar43 * *(float *)(param_2 + 0x15c),
                fVar44 + *(float *)(param_2 + 0x158) * fVar43);
  lVar8 = FUN_10090dd52(DAT_1018450c0,local_8608,*(undefined8 *)(param_2 + 0x5360));
  if (lVar8 != 0) {
    uVar10 = uVar10 & 0xffffffff;
    uVar18 = *(uint *)(*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
                      (long)*(int *)(lVar8 + 8) * 0x90);
    local_8048 = (uint *)CONCAT71(local_8048._1_7_,1);
    bVar22 = FUN_1009108ec(*(long *)(DAT_101464b60 + 0x130),lVar8 + 8,
                           *(long *)(param_2 + 0x5360) + 8);
    if ((*(byte *)(param_2 + 0x259) & 2) == 0) {
      bVar22 = bVar22 & (uVar18 & 7) != 0;
joined_r0x000100917f05:
      if (bVar22 == 0) {
        *(undefined4 *)(param_2 + 0x536c) = 0;
        if (*(int *)(param_2 + 0x537c) == 0) {
          *(undefined4 *)(param_2 + 0x5378) = 1;
        }
        goto LAB_100917fb9;
      }
    }
    else if ((uVar18 != 7) && ((uVar18 & 7) != 0)) {
      if ((uVar18 != 0xf) &&
         ((*(int *)(param_2 + 0xc) == DAT_1018450c0[0x1ce] &&
          (0.05 < (float)((&DAT_101843d90)[DAT_1018450c0[0x50be]] -
                         *(long *)(DAT_1018450c0 + 0x50c0)) / 100000.0)))) {
        _DAT_10145db68 = local_8608[0];
        _DAT_10145db70 = 0;
        FUN_1008eb6ae(DAT_1018450c0,0x18,0,0);
        *(long *)(DAT_1018450c0 + 0x50c0) = (&DAT_101843d90)[DAT_1018450c0[0x50be]];
        *(undefined4 *)(local_8620 + 0x5388) = 0;
        *(undefined4 *)(local_8620 + 0x5370) = 0;
        *(undefined4 *)(local_8620 + 0x5378) = 0;
        param_2 = local_8620;
      }
      goto joined_r0x000100917f05;
    }
    *(undefined8 *)(param_2 + 0x148) = local_8608[0];
    *(long *)(param_2 + 0x5360) = lVar8;
    *(undefined4 *)(param_2 + 0x5368) =
         *(undefined4 *)
          (*(long *)(*(long *)(DAT_101464b60 + 0x130) + 0x18) + 0x24 +
          (long)*(int *)(lVar8 + 8) * 0x90);
    *(float *)(param_2 + 0x150) =
         *(float *)(lVar8 + 0x58) -
         (((float)((ulong)local_8608[0] >> 0x20) - *(float *)(lVar8 + 0x54)) *
          *(float *)(lVar8 + 0xd4) +
         ((float)local_8608[0] - *(float *)(lVar8 + 0x50)) * *(float *)(lVar8 + 0xd0)) /
         *(float *)(lVar8 + 0xd8);
  }
LAB_100917fb9:
  iVar5 = *(int *)(param_2 + 0x300);
  if (iVar5 == 4) {
    if (*(int *)(param_2 + 0x304) < 0) {
LAB_1009181ee:
      iVar5 = *(int *)(param_2 + 0x300);
      goto LAB_1009181f6;
    }
    iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c);
    if (iVar5 == 0) goto LAB_1009181ee;
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
    if ((*(byte *)(lVar8 + 0x259) & 1) != 0) goto LAB_1009181ee;
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
    if ((local_86ac <= 0.0) || (*(int *)(lVar8 + 0x300) == 8)) goto LAB_1009181ee;
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
    fVar43 = (float)*(undefined8 *)(lVar8 + 0x148) - (float)*(undefined8 *)(param_2 + 0x148);
    fVar44 = (float)((ulong)*(undefined8 *)(lVar8 + 0x148) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
    local_8618._0_4_ = SQRT(fVar44 * fVar44 + fVar43 * fVar43);
    local_8638._0_4_ = *(undefined4 *)(param_2 + 0x208);
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
    if ((float)local_8618._0_4_ < (float)local_8638._0_4_ + *(float *)(lVar8 + 0x208)) {
      iVar5 = *(int *)(param_2 + 0x304);
      iVar6 = *(int *)(param_2 + 0xc);
      if (iVar6 == DAT_1018450c0[0x1ce]) {
        lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,iVar5);
        if ((*(byte *)(lVar8 + 0x259) & 4) == 0) {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
          if (*(int *)(lVar8 + 0x230) < 0) {
            lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
            if (*(int *)(lVar8 + 0x300) == 4) {
              lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
              if (*(int *)(lVar8 + 0x304) == *(int *)(param_2 + 0xc)) {
                iVar6 = *(int *)(param_2 + 0x304);
                iVar5 = *(int *)(lVar8 + 0x304);
              }
            }
          }
        }
      }
      FUN_100918f28(DAT_1018450c0,iVar6,iVar5);
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
      *(undefined4 *)(lVar8 + 0x5388) = 0;
      *(undefined4 *)(lVar8 + 0x5370) = 0;
      *(undefined4 *)(lVar8 + 0x5378) = 0;
      *(undefined4 *)(param_2 + 0x5388) = 0;
      *(undefined4 *)(param_2 + 0x5370) = 0;
      *(undefined4 *)(param_2 + 0x5378) = 0;
    }
  }
  else {
LAB_1009181f6:
    piVar32 = DAT_1018450c0;
    if (iVar5 == 1) {
      if (-1 < *(int *)(param_2 + 0x304)) {
        iVar5 = FUN_10090e124(DAT_1018450c0 + 0x21c);
        if (iVar5 != 0) {
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
          fVar43 = (float)*(undefined8 *)(lVar8 + 0x148) - (float)*(undefined8 *)(param_2 + 0x148);
          fVar44 = (float)((ulong)*(undefined8 *)(lVar8 + 0x148) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
          local_8618._0_4_ = SQRT(fVar44 * fVar44 + fVar43 * fVar43);
          local_8638._0_4_ = *(undefined4 *)(param_2 + 0x208);
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x21c,*(undefined4 *)(param_2 + 0x304));
          if ((float)local_8618._0_4_ < (float)local_8638._0_4_ + *(float *)(lVar8 + 0x208)) {
            *(undefined4 *)(param_2 + 0x300) = 8;
            *(undefined4 *)(param_2 + 0x5388) = 0;
            *(undefined4 *)(param_2 + 0x5370) = 0;
            *(undefined4 *)(param_2 + 0x5378) = 0;
          }
        }
      }
    }
    else if (iVar5 == 9) {
      uVar14 = (ulong)(*(uint *)(param_2 + 0x304) >> 4);
      lVar8 = *(long *)(*(long *)(DAT_1018450c0 + 0x214) + uVar14 * 8);
      lVar24 = (ulong)(*(uint *)(param_2 + 0x304) & 0xf) * 0x130;
      uVar46 = *(undefined8 *)(lVar8 + 0xb8 + lVar24);
      fVar43 = (float)uVar46 - (float)*(undefined8 *)(param_2 + 0x148);
      fVar44 = (float)((ulong)uVar46 >> 0x20) -
               (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
      if (SQRT(fVar44 * fVar44 + fVar43 * fVar43) <
          *(float *)(param_2 + 0x208) + *(float *)(lVar8 + 0xcc + lVar24)) {
        *(undefined8 *)(param_2 + 0x148) = *(undefined8 *)(lVar8 + 0xb0 + lVar24);
        *(undefined4 *)(param_2 + 0x150) =
             *(undefined4 *)(*(long *)(*(long *)(piVar32 + 0x214) + uVar14 * 8) + 200 + lVar24);
        lVar8 = *(long *)(piVar32 + 0x214);
        *(undefined8 *)(param_2 + 0x5360) =
             *(undefined8 *)(*(long *)(lVar8 + uVar14 * 8) + 0xd8 + lVar24);
        *(byte *)(param_2 + 0x259) = *(byte *)(param_2 + 0x259) | 2;
        FUN_10090e31a(lVar24 + *(long *)(lVar8 + uVar14 * 8));
        *(undefined4 *)(param_2 + 0x300) = 0;
        *(undefined4 *)(param_2 + 0x5388) = 0;
        *(undefined4 *)(param_2 + 0x5370) = 0;
        *(undefined4 *)(param_2 + 0x5378) = 0;
        FUN_1009110a4(param_2);
      }
    }
  }
  piVar32 = DAT_1018450c0;
  fVar55 = (float)*(undefined8 *)(param_2 + 0x53c4);
  fVar60 = (float)((ulong)*(undefined8 *)(param_2 + 0x53c4) >> 0x20);
  fVar58 = (float)*(undefined8 *)(param_2 + 0x148);
  fVar43 = fVar58 - fVar55;
  fVar44 = (float)((ulong)*(undefined8 *)(param_2 + 0x148) >> 0x20);
  fVar45 = fVar44 - fVar60;
  fVar51 = *(float *)(param_2 + 0x150) - *(float *)(param_2 + 0x53cc);
  fVar43 = SQRT(fVar51 * fVar51 + fVar45 * fVar45 + fVar43 * fVar43);
  if (((*(float *)(param_2 + 0x53c0) <= fVar43 && fVar43 != *(float *)(param_2 + 0x53c0)) &&
      ((*(byte *)(param_2 + 0x259) & 2) == 0)) && (*(int *)(param_2 + 0x5368) != 7)) {
    local_8668._0_4_ = (int)uVar10;
    local_8638._4_4_ = fVar60 * 0.5 + fVar44 * 0.5;
    local_8638._0_4_ = fVar55 * 0.5 + fVar58 * 0.5;
    local_8638._8_8_ = 0;
    _local_8618 = ZEXT416((uint)(*(float *)(param_2 + 0x53cc) * 0.5 +
                                *(float *)(param_2 + 0x150) * 0.5));
    uVar64 = *(undefined4 *)(param_2 + 0xc);
    uVar42 = _atan2f();
    local_8658._0_4_ = uVar42;
    lVar8 = FUN_100909698(piVar32 + 0x21c,uVar64);
    local_8048 = (uint *)local_8638._0_8_;
    local_8040 = (uint *)local_8618;
    uStack_8038._0_4_ = local_8658._0_4_;
    uStack_8038._4_4_ = 0;
    uStack_8030 = 0;
    local_8400[0] = 0;
    local_80c8[0] = 0;
    local_8148[0] = 0.0;
    local_81c8[0] = 0.0;
    FUN_100912f86(piVar32,uVar64);
    uVar18 = 0xff;
    if ((int)((int)local_8148[0] + local_8400[0]) < 0x100) {
      uVar18 = (int)local_8148[0] + local_8400[0];
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uStack_8030 = 0xff00;
    if (*(uint *)(lVar8 + 0x234) != 0xffffffff) {
      uStack_8030 = (*(uint *)(lVar8 + 0x234) & 0xff) << 8;
    }
    uStack_8030 = uStack_8030 | DAT_1012c4b10 & 0xf0000 | uVar18 & 0xff;
    FUN_10090f0d4(piVar32,&local_8048);
    uVar10 = (ulong)(uint)local_8668._0_4_;
    if (*(undefined4 **)(piVar32 + 0x5090) == *(undefined4 **)(piVar32 + 0x5092)) {
      FUN_10090f426(piVar32 + 0x508e,&local_8048);
    }
    else {
      puVar13 = &local_8048;
      puVar39 = *(undefined4 **)(piVar32 + 0x5090);
      for (lVar8 = 0x17; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar39 = *(undefined4 *)puVar13;
        puVar13 = (undefined8 *)((long)puVar13 + (ulong)bVar41 * -8 + 4);
        puVar39 = puVar39 + (ulong)bVar41 * -2 + 1;
      }
      *(long *)(piVar32 + 0x5090) = *(long *)(piVar32 + 0x5090) + 0x5c;
    }
    uVar18 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    DAT_1012c4b10 = uVar18 * 0x343fd + 0x269ec3;
    *(float *)(param_2 + 0x53c0) =
         ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
         (float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
    *(undefined8 *)(param_2 + 0x53cc) = *(undefined8 *)(param_2 + 0x150);
    *(undefined8 *)(param_2 + 0x53c4) = *(undefined8 *)(param_2 + 0x148);
  }
  lVar8 = *(long *)(param_2 + 0x53b8);
  *(undefined8 *)(lVar8 + 0x68) = 0x3f800000;
  *(undefined4 *)(lVar8 + 0x70) = 0;
  *(undefined8 *)(lVar8 + 0x78) = 0x3f80000000000000;
  *(undefined4 *)(lVar8 + 0x80) = 0;
  *(undefined8 *)(lVar8 + 0x88) = 0;
  *(undefined4 *)(lVar8 + 0x90) = 0x3f800000;
  lVar8 = *(long *)(param_2 + 0x53b8);
  uVar46 = ___sincosf_stret();
  fVar44 = (float)((ulong)uVar46 >> 0x20);
  auVar53._4_4_ = fVar44;
  auVar53._0_4_ = fVar44;
  uVar64 = (undefined4)((ulong)extraout_XMM0_Qb_00 >> 0x20);
  auVar53._8_4_ = uVar64;
  auVar53._12_4_ = uVar64;
  fVar51 = (float)*(undefined8 *)(lVar8 + 0x68);
  fVar55 = (float)((ulong)*(undefined8 *)(lVar8 + 0x68) >> 0x20);
  fVar45 = (float)*(undefined8 *)(lVar8 + 0x78);
  fVar58 = (float)((ulong)*(undefined8 *)(lVar8 + 0x78) >> 0x20);
  fVar43 = (float)uVar46;
  auVar62._8_4_ = (int)extraout_XMM0_Qb_00;
  auVar62._0_8_ = uVar46;
  auVar62._12_4_ = uVar64;
  auVar63._4_12_ = auVar62._4_12_;
  auVar63._0_4_ = fVar43 * *(float *)(lVar8 + 0x80) + fVar44 * *(float *)(lVar8 + 0x70);
  auVar54._4_12_ = auVar53._4_12_;
  auVar54._0_4_ = fVar44 * *(float *)(lVar8 + 0x80) - fVar43 * *(float *)(lVar8 + 0x70);
  *(ulong *)(lVar8 + 0x68) =
       CONCAT44(fVar43 * fVar58 + fVar44 * fVar55,fVar43 * fVar45 + fVar44 * fVar51);
  *(long *)(lVar8 + 0x70) = auVar63._0_8_;
  *(ulong *)(lVar8 + 0x78) =
       CONCAT44(fVar58 * fVar44 - fVar43 * fVar55,fVar45 * fVar44 - fVar43 * fVar51);
  *(long *)(lVar8 + 0x80) = auVar54._0_8_;
  lVar8 = *(long *)(param_2 + 0x53b8);
  uVar46 = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(lVar8 + 0x98) = uVar46;
  if (*(int *)(param_2 + 0xc) == DAT_1018450c0[0x1ce]) {
    if ((*(byte *)(param_2 + 0x25b) & 1) == 0) {
      local_8400[0] = 0xffffffff;
    }
    else {
      local_8400[0] = 0x88ffffff;
    }
  }
  else {
    fVar43 = *(float *)(param_2 + 0x20c);
    uVar7 = (uint)(long)(fVar43 * 256.0);
    uVar18 = 0xff;
    if (uVar7 < 0xff) {
      uVar18 = uVar7;
    }
    local_8400[0] = uVar18 << 0x18 | 0xffffff;
    lVar8 = *(long *)(param_2 + 0x53b8);
    *(bool *)(lVar8 + 0x170) = 0.01 < fVar43;
    *(float *)(lVar8 + 0x308) = fVar43 * 0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x53b8) + 0xd8))(*(long **)(param_2 + 0x53b8),local_8400);
  if (*(char *)(*(long *)(param_2 + 0x53b8) + 0x170) != '\0') {
    lVar8 = *(long *)(param_2 + 0x53f8);
    if ((lVar8 != 0) && (*(int *)(lVar8 + 0x2c4) != 0)) {
      *(undefined4 *)(lVar8 + 0x2c4) = 0;
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
    lVar8 = *(long *)(param_2 + 0x5400);
    if ((lVar8 != 0) && (*(int *)(lVar8 + 0x2c4) != 0)) {
      *(undefined4 *)(lVar8 + 0x2c4) = 0;
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
    lVar8 = *(long *)(param_2 + 0x5408);
    if ((lVar8 != 0) && (*(int *)(lVar8 + 0x2c4) != 0)) {
      *(undefined4 *)(lVar8 + 0x2c4) = 0;
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
    if ((((0.0 < *(float *)(param_2 + 0x244)) && (0.0 < *(float *)(param_2 + 0x248))) ||
        (0.0 < *(float *)(param_2 + 0x24c))) || (0.0 < *(float *)(param_2 + 0x250))) {
      if (*(int *)(lVar8 + 0x2c4) != 1) {
        *(undefined4 *)(lVar8 + 0x2c4) = 1;
        *(undefined1 *)(lVar8 + 0x3c9) = 0;
      }
      *(undefined8 *)(lVar8 + 0x278) = 0x3f800000;
      *(undefined4 *)(lVar8 + 0x280) = 0;
      *(undefined8 *)(lVar8 + 0x288) = 0x3f80000000000000;
      *(undefined4 *)(lVar8 + 0x290) = 0;
      *(undefined8 *)(lVar8 + 0x298) = 0;
      *(undefined4 *)(lVar8 + 0x2a0) = 0x3f800000;
      *(undefined8 *)(lVar8 + 0x2a8) = 0;
      *(undefined4 *)(lVar8 + 0x2b0) = 0;
      local_8638._0_4_ = (float)DAT_101843d90 / 100000.0;
      fVar43 = ((float)DAT_101843d90 / 100000.0) * 3.1415927;
      fVar43 = fVar43 + fVar43;
      local_8618._0_4_ = fVar43;
      fVar43 = (float)_sinf(*(float *)(param_2 + 0x248) * fVar43);
      *(float *)(*(long *)(param_2 + 0x5408) + 0x2b0) = fVar43 * *(float *)(param_2 + 0x244);
      lVar8 = *(long *)(param_2 + 0x5408);
      ___sincosf_stret((float)local_8618._0_4_ * *(float *)(param_2 + 0x24c));
      fVar58 = (float)*(undefined8 *)(lVar8 + 0x278);
      fVar51 = (float)((ulong)*(undefined8 *)(lVar8 + 0x278) >> 0x20);
      fVar43 = *(float *)(lVar8 + 0x280);
      fVar44 = (float)*(undefined8 *)(lVar8 + 0x288);
      fVar45 = (float)((ulong)*(undefined8 *)(lVar8 + 0x288) >> 0x20);
      *(ulong *)(lVar8 + 0x278) =
           CONCAT44(extraout_XMM0_Da_00 * fVar45 + extraout_XMM0_Db_00 * fVar51,
                    extraout_XMM0_Da_00 * fVar44 + extraout_XMM0_Db_00 * fVar58);
      *(float *)(lVar8 + 0x280) =
           extraout_XMM0_Da_00 * *(float *)(lVar8 + 0x290) + extraout_XMM0_Db_00 * fVar43;
      *(float *)(lVar8 + 0x284) = extraout_XMM0_Db_00;
      *(ulong *)(lVar8 + 0x288) =
           CONCAT44(fVar45 * extraout_XMM0_Db_00 - extraout_XMM0_Da_00 * fVar51,
                    fVar44 * extraout_XMM0_Db_00 - extraout_XMM0_Da_00 * fVar58);
      *(float *)(lVar8 + 0x290) =
           extraout_XMM0_Db_00 * *(float *)(lVar8 + 0x290) - extraout_XMM0_Da_00 * fVar43;
      *(float *)(lVar8 + 0x294) = extraout_XMM0_Db_00;
      if (0.0 < *(float *)(param_2 + 0x250)) {
        fVar43 = *(float *)(param_2 + 0x250) * (float)local_8638._0_4_;
        fVar43 = fVar43 - (float)(int)fVar43;
        lVar8 = *(long *)(param_2 + 0x5408);
        if (0.5 <= fVar43) {
          uVar15 = (undefined1)(int)(((1.0 - fVar43) + (1.0 - fVar43)) * 255.0);
        }
        else {
          uVar15 = (undefined1)(int)((fVar43 + fVar43) * 255.0);
        }
        *(undefined1 *)(lVar8 + 0x167) = uVar15;
        if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) == 0x700) {
          *(undefined1 *)(lVar8 + 0x3c9) = 0;
        }
      }
    }
    lVar8 = *(long *)(param_2 + 0x53f8);
    if ((char)uVar10 == '\0') {
      if (lVar8 != 0) {
        lVar24 = *(long *)(lVar8 + 0xb0);
        if (*(long *)(lVar8 + 0xb0) == 0) {
          lVar24 = lVar8;
        }
        if (0 < *(int *)(lVar24 + 0x270)) {
          local_8048 = (uint *)CONCAT44(local_8048._4_4_,0x3f800000);
          FUN_100919210(lVar8);
        }
      }
    }
    else if (lVar8 != 0) {
      lVar24 = *(long *)(lVar8 + 0xb0);
      if (*(long *)(lVar8 + 0xb0) == 0) {
        lVar24 = lVar8;
      }
      if (0 < *(int *)(lVar24 + 0x270)) {
        fVar43 = (float)_fmodf(((float)*(int *)(param_2 + 0xc) + (float)DAT_101843d90 / 100000.0) *
                               2.3);
        local_8048 = (uint *)CONCAT44(local_8048._4_4_,fVar43 * 40.0 + 100.0);
        FUN_100919210(lVar8);
        lVar8 = *(long *)(param_2 + 0x53f8);
        if (*(int *)(lVar8 + 0x2c4) != 1) {
          *(undefined4 *)(lVar8 + 0x2c4) = 1;
          *(undefined1 *)(lVar8 + 0x3c9) = 0;
        }
        if (((0.0 < local_86ac) &&
            (0.5 < (float)((&DAT_101843d90)[*(int *)(param_2 + 0x2f0)] - *(long *)(param_2 + 0x2f8))
                   / 100000.0)) &&
           (*(long *)(param_2 + 0x2f8) = (&DAT_101843d90)[*(int *)(param_2 + 0x2f0)],
           -1 < *(int *)(DAT_103839460 + 0x13c + (ulong)*(byte *)(param_2 + 600) * 0x168))) {
          local_8048 = (uint *)0x0;
          local_8040 = (uint *)0xffffffff;
          local_8024 = 0;
          uVar46 = *(undefined8 *)(*(long *)(param_2 + 0x53b8) + 0x98);
          uVar33 = *(undefined8 *)(*(long *)(param_2 + 0x53b8) + 0xa0);
          uStack_8030 = (uint)uVar33;
          uStack_802c = (undefined4)((ulong)uVar33 >> 0x20);
          uStack_8038._0_4_ = (undefined4)uVar46;
          uStack_8038._4_4_ = (undefined4)((ulong)uVar46 >> 0x20);
          local_8028 = 0x3f800000;
          local_80c8[0] = 0;
          FUN_100a451c0();
        }
      }
    }
    lVar8 = *(long *)(param_2 + 0x5400);
    if (lVar8 != 0) {
      lVar24 = *(long *)(lVar8 + 0xb0);
      if (*(long *)(lVar8 + 0xb0) == 0) {
        lVar24 = lVar8;
      }
      if ((0 < *(int *)(lVar24 + 0x270)) &&
         (fVar45 = *(float *)(DAT_101464b60 + 0x3c4) - *(float *)(param_2 + 0x14c),
         fVar43 = *(float *)(DAT_101464b60 + 0x3c0) - *(float *)(param_2 + 0x148),
         fVar44 = *(float *)(DAT_101464b60 + 0x3c8) - *(float *)(param_2 + 0x150),
         fVar44 * fVar44 + fVar45 * fVar45 + fVar43 * fVar43 < 2000.0)) {
        fVar43 = (float)_fmodf((float)*(int *)(param_2 + 0xc) * 0.05 +
                               (float)DAT_101843d90 / 100000.0);
        local_8048 = (uint *)CONCAT44(local_8048._4_4_,fVar43 * 40.0 + 100.0);
        FUN_100919210(lVar8);
        lVar8 = *(long *)(param_2 + 0x5400);
        if (*(int *)(lVar8 + 0x2c4) != 1) {
          *(undefined4 *)(lVar8 + 0x2c4) = 1;
          *(undefined1 *)(lVar8 + 0x3c9) = 0;
        }
      }
    }
  }
LAB_100914023:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

