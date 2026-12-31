// Agent::do_ai_movement()  macOS 0x100a7c438

/* WARNING: Removing unreachable block (ram,0x000100a7f230) */
/* WARNING: Removing unreachable block (ram,0x000100a7f237) */
/* WARNING: Removing unreachable block (ram,0x000100a7f247) */
/* WARNING: Removing unreachable block (ram,0x000100a7f24d) */
/* WARNING: Removing unreachable block (ram,0x000100a7f260) */
/* WARNING: Removing unreachable block (ram,0x000100a7f269) */
/* WARNING: Removing unreachable block (ram,0x000100a7f2a5) */
/* WARNING: Removing unreachable block (ram,0x000100a7f2c3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a7c438(ulong param_1)

{
  uint *puVar1;
  ulong *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  float *pfVar19;
  long *plVar20;
  float *pfVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  uint *puVar25;
  byte bVar26;
  int iVar27;
  long lVar28;
  int *piVar29;
  size_t sVar30;
  long *plVar31;
  long lVar32;
  ulong uVar33;
  long *plVar34;
  undefined1 auVar35 [8];
  void *pvVar36;
  long *plVar37;
  ulong uVar38;
  undefined8 unaff_R13;
  byte bVar39;
  long lVar40;
  ulong uVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  uint uVar45;
  float fVar46;
  float extraout_XMM0_Da;
  undefined1 auVar48 [12];
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar47;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 extraout_XMM0_Qb_02;
  float fVar54;
  float fVar63;
  undefined1 auVar57 [12];
  float fVar55;
  float fVar56;
  undefined1 auVar58 [12];
  undefined1 auVar59 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar73;
  float fVar75;
  undefined1 auVar74 [12];
  float fVar95;
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  float fVar96;
  float fVar89;
  undefined1 auVar81 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar90;
  float fVar91;
  undefined1 auVar92 [16];
  undefined4 uVar93;
  undefined4 uVar94;
  ulong auStack_10318 [5];
  double dStack_102f0;
  double dStack_102e8;
  undefined8 uStack_102e0;
  undefined8 uStack_102d8;
  undefined8 uStack_102d0;
  undefined8 uStack_102c8;
  undefined4 uStack_102c0;
  undefined8 uStack_102b8;
  float fStack_102b0;
  float fStack_102ac;
  float fStack_102a8;
  undefined4 uStack_102a4;
  two_doubles tStack_102a0;
  undefined8 uStack_10290;
  float fStack_10288;
  undefined4 uStack_10284;
  undefined8 uStack_10280;
  float fStack_10278;
  undefined4 uStack_10274;
  undefined4 uStack_10250;
  float fStack_10248;
  float fStack_10244;
  float fStack_10240;
  undefined4 uStack_1023c;
  float fStack_10238;
  undefined4 uStack_10234;
  undefined4 uStack_10230;
  undefined4 uStack_1022c;
  undefined1 auStack_10228 [16];
  undefined1 auStack_10218 [16];
  undefined1 auStack_10208 [24];
  undefined4 uStack_101f0;
  float fStack_101ec;
  long *plStack_101e8;
  long *plStack_101e0;
  undefined8 uStack_101d8;
  undefined1 auStack_101c8 [16];
  undefined1 auStack_101b8 [16];
  long lStack_101a8;
  long *plStack_101a0;
  undefined1 auStack_10198 [16];
  undefined1 auStack_10188 [16];
  undefined1 auStack_10178 [8];
  undefined4 uStack_10170;
  undefined4 uStack_1016c;
  int iStack_10160;
  int iStack_1015c;
  double dStack_10158;
  uint *puStack_10150;
  undefined1 auStack_10148 [16];
  undefined1 auStack_10138 [16];
  float fStack_10128;
  float fStack_10124;
  undefined4 uStack_10120;
  undefined4 uStack_1011c;
  int iStack_10118;
  undefined4 uStack_10114;
  long *plStack_10110;
  undefined8 uStack_10108;
  undefined8 uStack_10100;
  undefined8 uStack_100f8;
  float *pfStack_100f0;
  undefined8 uStack_100e8;
  undefined8 uStack_100e0;
  float fStack_100d8;
  float fStack_100d4;
  int iStack_100d0;
  float fStack_100cc;
  undefined1 auStack_100c8 [8];
  float fStack_100c0;
  float fStack_100bc;
  undefined1 auStack_100b8 [8];
  undefined4 uStack_100b0;
  undefined4 uStack_100ac;
  undefined1 auStack_100a8 [8];
  undefined4 uStack_100a0;
  undefined4 uStack_1009c;
  undefined1 auStack_10098 [8];
  float fStack_10090;
  float fStack_1008c;
  undefined1 auStack_10088 [8];
  float fStack_10080;
  float fStack_1007c;
  undefined1 auStack_10078 [8];
  float fStack_10070;
  float fStack_1006c;
  undefined1 uStack_10061;
  ulong uStack_10060;
  long *plStack_10058;
  undefined8 uStack_10050;
  long *plStack_10048;
  long lStack_10040;
  
  lVar5 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0x370) == 0) goto LAB_100a8203b;
  uStack_10060 = param_1;
  if (*(int *)(param_1 + 0x8b58) == 0) goto LAB_100a7c72a;
  if ((((*(byte *)(param_1 + 0x8b6c) & 2) == 0) ||
      (uVar11 = *(uint *)(param_1 + 0xb48), (int)uVar11 < 0)) ||
     (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar11)) {
LAB_100a7c604:
    lVar14 = FUN_100a71c60(param_1);
    if (lVar14 != 0) {
      bVar42 = true;
      uVar24 = 0;
      do {
        if ((long)*(int *)(lVar14 + 0x70) <= (long)uVar24) goto LAB_100a7c6b1;
        lVar13 = uVar24 * 8;
        uVar24 = uVar24 + 1;
        uVar15 = *(undefined8 *)
                  (*(long *)(lVar14 + 0x50 +
                            (long)(int)((long)((ulong)(uint)((int)uVar24 >> 0x1f) << 0x20 |
                                              uVar24 & 0xffffffff) % (long)*(int *)(lVar14 + 0x70))
                            * 8) + 8);
        uVar3 = *(undefined8 *)(*(long *)(lVar14 + 0x50 + lVar13) + 8);
        fVar54 = (float)uVar3;
        fVar64 = (float)((ulong)uVar3 >> 0x20);
        if ((*(float *)(uStack_10060 + 0x48) - fVar64) * ((float)uVar15 - fVar54) -
            (*(float *)(uStack_10060 + 0x44) - fVar54) * ((float)((ulong)uVar15 >> 0x20) - fVar64) <
            0.0) {
          bVar42 = false;
        }
      } while (bVar42);
      if (lVar14 == *(long *)(uStack_10060 + 0xb58)) {
        *(undefined4 *)(uStack_10060 + 0x8b5c) = 0;
      }
      else {
        *(undefined4 *)(uStack_10060 + 0xa78) = 1;
        *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
      }
    }
LAB_100a7c6b1:
    uVar15 = *(undefined8 *)(uStack_10060 + 0x2b58 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18);
    fVar54 = (float)uVar15 - (float)*(undefined8 *)(uStack_10060 + 0x44);
    fVar64 = (float)((ulong)uVar15 >> 0x20) -
             (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
    fVar54 = SQRT(fVar64 * fVar64 + fVar54 * fVar54);
    auVar57 = ZEXT812(0x3f800000);
    if (auVar57._0_4_ <= *(float *)(uStack_10060 + 0xa7c)) {
      auVar57._4_8_ = auVar57._4_8_;
      auVar57._0_4_ = *(float *)(uStack_10060 + 0xa7c);
    }
    param_1 = uStack_10060;
    if ((fVar54 < auVar57._0_4_) &&
       (fVar54 + 1.5 <
        *(float *)(uStack_10060 + 0x2b60 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18) -
        *(float *)(uStack_10060 + 0x4c))) {
      *(undefined4 *)(uStack_10060 + 0xa78) = 1;
      *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
    }
  }
  else {
    lVar14 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
    lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
    if ((*(int *)(lVar14 + 8 + lVar13) == 0) ||
       (fVar54 = *(float *)(lVar14 + 0x44 + lVar13), fVar64 = *(float *)(lVar14 + 0x48 + lVar13),
       fVar46 = fVar64 - *(float *)(param_1 + 0xa48), fVar63 = *(float *)(lVar14 + 0x4c + lVar13),
       fVar73 = fVar54 - *(float *)(param_1 + 0xa44), fVar75 = fVar63 - *(float *)(param_1 + 0xa4c),
       fVar64 = fVar64 - *(float *)(param_1 + 0x48), fVar54 = fVar54 - *(float *)(param_1 + 0x44),
       fVar63 = fVar63 - *(float *)(param_1 + 0x4c),
       SQRT(fVar75 * fVar75 + fVar46 * fVar46 + fVar73 * fVar73) <=
       SQRT(fVar63 * fVar63 + fVar64 * fVar64 + fVar54 * fVar54) * 0.1 + 3.0)) goto LAB_100a7c604;
    lVar40 = *(long *)(param_1 + 0xa68);
    lVar14 = FUN_100a71c60(lVar14 + lVar13);
    plVar18 = DAT_1018450c8;
    if (lVar40 == lVar14) {
      if (*(int *)(param_1 + 0x8b58) != 0) goto LAB_100a7c604;
    }
    else {
      uVar24 = (ulong)(*(uint *)(param_1 + 0xb48) >> 4);
      lVar14 = *(long *)(DAT_1018450c8[5] + uVar24 * 8);
      lVar13 = (ulong)(*(uint *)(param_1 + 0xb48) & 0xf) * 0x94a0;
      uVar15 = *(undefined8 *)(lVar14 + 0x44 + lVar13);
      *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(lVar14 + 0x4c + lVar13);
      *(undefined8 *)(param_1 + 0xa44) = uVar15;
      uVar15 = FUN_100a71c60(lVar13 + *(long *)(plVar18[5] + uVar24 * 8));
      *(undefined8 *)(param_1 + 0xa68) = uVar15;
      *(undefined4 *)(param_1 + 0xa78) = 1;
      *(undefined4 *)(param_1 + 0x8b58) = 0;
    }
  }
LAB_100a7c72a:
  pfVar19 = (float *)(param_1 + 0x44);
  uStack_10061 = 0;
  iStack_10118 = -1;
  uStack_101f0 = 0;
  if (*(long *)(*DAT_1018450c8 + 0x98) != 0) {
    FUN_100a166d2(*(undefined8 *)pfVar19,*(long *)(*DAT_1018450c8 + 0x98),&uStack_101f0,
                  &iStack_10118);
    param_1 = uStack_10060;
  }
  if ((*(long *)(param_1 + 0x370) == 0) ||
     (*(int *)(*(long *)(param_1 + 0x370) + 8) == iStack_10118)) {
    uVar24 = 0;
  }
  else {
    uStack_10061 = 1;
    uVar24 = CONCAT71((int7)((ulong)unaff_R13 >> 8),1);
  }
  pfStack_100f0 = pfVar19;
  if (*(int *)(param_1 + 0x8b58) == 0) {
LAB_100a7c7f9:
    plVar18 = DAT_1018450c8;
    _fStack_10090 = 0;
    auStack_10098 = (undefined1  [8])*(ulong *)(param_1 + 0x44);
    auStack_100a8._0_4_ = *(float *)(param_1 + 0x4c);
    auStack_100a8._4_4_ = *(undefined4 *)(param_1 + 0x50);
    uStack_100a0 = 0.0;
    uStack_1009c = 0.0;
    uVar11 = *(uint *)(param_1 + 0x8b6c);
    if (uVar11 != 0) {
      if ((((uVar11 & 2) != 0) && (uVar45 = *(uint *)(param_1 + 0xb48), -1 < (int)uVar45)) &&
         ((int)uVar45 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        auVar35 = (undefined1  [8])CONCAT44(0,uVar45 >> 4);
        lVar14 = *(long *)(DAT_1018450c8[5] + (long)auVar35 * 8);
        lVar13 = (ulong)(uVar45 & 0xf) * 0x94a0;
        if (*(int *)(lVar14 + 8 + lVar13) != 0) {
          uVar45 = *(uint *)(lVar14 + 0x120 + lVar13);
          if ((int)uVar45 < 0) {
            lVar40 = lVar14 + lVar13;
          }
          else {
            lVar40 = (ulong)(uVar45 & 0xf) * 0x94a0 +
                     *(long *)(DAT_1018450c8[5] + (ulong)(uVar45 >> 4) * 8);
          }
          if (*(long *)(lVar14 + 0xa38 + lVar13) == 0) {
            uVar15 = *(undefined8 *)(lVar40 + 0x2f4);
            auVar78 = ZEXT816(0);
          }
          else {
            fVar54 = *(float *)(lVar40 + 0x2f4);
            fVar64 = *(float *)(lVar40 + 0x2f8);
            uVar15 = *(undefined8 *)(lVar14 + 0x88 + lVar13);
            uVar3 = *(undefined8 *)(lVar14 + 0x98 + lVar13);
            uVar4 = *(undefined8 *)(lVar14 + 0xa8 + lVar13);
            uVar15 = CONCAT44((float)((ulong)uVar4 >> 0x20) * 0.0 +
                              fVar64 * (float)((ulong)uVar3 >> 0x20) +
                              fVar54 * (float)((ulong)uVar15 >> 0x20),
                              (float)uVar4 * 0.0 + fVar64 * (float)uVar3 + fVar54 * (float)uVar15);
            auVar78 = ZEXT416((uint)(*(float *)(lVar14 + 0xb0 + lVar13) * 0.0 +
                                    fVar64 * *(float *)(lVar14 + 0xa0 + lVar13) +
                                    fVar54 * *(float *)(lVar14 + 0x90 + lVar13)));
          }
          register0x00001244 = auVar78._4_12_;
          uVar3 = *(undefined8 *)(lVar14 + 0x44 + lVar13);
          auStack_100a8._0_4_ = auVar78._0_4_ * 0.8 + *(float *)(lVar14 + 0x4c + lVar13);
          auStack_10098._4_4_ = (float)((ulong)uVar3 >> 0x20) + (float)((ulong)uVar15 >> 0x20) * 0.8
          ;
          auStack_10098._0_4_ = (float)uVar3 + (float)uVar15 * 0.8;
          _fStack_10090 = 0;
          if ((char)uVar11 < '\0') {
            auStack_10078 = auVar35;
            cVar10 = FUN_100a7c200(param_1);
            if (cVar10 == '\0') {
              fVar54 = 0.4;
            }
            else {
              fVar54 = 0.25;
            }
            fVar64 = -1.0;
            uVar11 = *(int *)(uStack_10060 + 0x828) - 0x113;
            fStack_1008c = (float)auStack_10098._4_4_;
            if ((uVar11 < 0xb) && ((0x423U >> (uVar11 & 0x1f) & 1) != 0)) {
              fVar64 = 1.0;
            }
            auStack_10098._4_4_ =
                 (float)auStack_10098._4_4_ - fVar54 * fVar64 * *(float *)(uStack_10060 + 0x14);
            auStack_10098._0_4_ =
                 *(float *)(uStack_10060 + 0x18) * fVar54 * fVar64 + (float)auStack_10098._0_4_;
            fStack_10090 = 0.0;
            auVar35 = auStack_10078;
            param_1 = uStack_10060;
          }
          uVar15 = *(undefined8 *)(lVar14 + 0x44 + lVar13);
          *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(lVar14 + 0x4c + lVar13);
          *(undefined8 *)(param_1 + 0xa44) = uVar15;
          uVar15 = FUN_100a71c60(lVar13 + *(long *)(plVar18[5] + (long)auVar35 * 8));
          *(undefined8 *)(uStack_10060 + 0xa68) = uVar15;
          param_1 = uStack_10060;
          goto LAB_100a7c889;
        }
      }
      if ((uVar11 & 1) != 0) {
        _fStack_10090 = 0;
        auStack_10098 = (undefined1  [8])*(ulong *)(param_1 + 0xa44);
        auStack_100a8._0_4_ = *(float *)(param_1 + 0xa4c);
        auStack_100a8._4_4_ = *(undefined4 *)(param_1 + 0xa50);
        uStack_100a0 = 0.0;
        uStack_1009c = 0.0;
      }
    }
LAB_100a7c889:
    uVar93 = auStack_100a8._4_4_;
    uVar47 = uStack_100a0;
    uVar94 = uStack_1009c;
    if (*(int *)(param_1 + 0xa78) != 0) {
      fStack_100d4 = (float)uVar24;
      lVar14 = *(long *)(param_1 + 0xa68);
      uVar24 = param_1;
      lVar13 = FUN_100a71c60(param_1);
      if (lVar14 != lVar13) {
        uVar11 = *(uint *)(param_1 + 0xb48);
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar14 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
          lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
          if (*(int *)(lVar14 + 8 + lVar13) != 0) {
            _DAT_103886c40 = *(undefined8 *)(lVar14 + 0x44 + lVar13);
            _DAT_103886c48 = *(undefined8 *)(lVar14 + 0x4c + lVar13);
          }
        }
        fVar54 = *(float *)(param_1 + 0xa48) - *(float *)(param_1 + 0x48);
        fVar64 = *(float *)(param_1 + 0xa44) - *(float *)(param_1 + 0x44);
        fVar63 = *(float *)(param_1 + 0xa4c) - *(float *)(param_1 + 0x4c);
        fVar54 = SQRT(fVar63 * fVar63 + fVar54 * fVar54 + fVar64 * fVar64);
        auStack_10228._0_4_ = fVar54;
        if ((fVar54 <= 20.0) || ((int)DAT_1018450c8[1] < 0xd)) {
LAB_100a7cf57:
          *(undefined4 *)(param_1 + 0x8b60) = 0;
          if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) == -1)) {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
          auStack_10088 = (undefined1  [8])uVar15;
          plVar18 = (long *)FUN_100a71c60();
          plVar17 = DAT_1018450c8;
          param_1 = uStack_10060;
          if ((plVar18 != (long *)0x0) && (*(long *)(uStack_10060 + 0xa68) != 0)) {
            auStack_100c8 = (undefined1  [8])*(long *)(uStack_10060 + 0xa68);
            auStack_10148._0_8_ = _fmodf(ABS(*(float *)(uStack_10060 + 0x8b74) + 100.0) * 0.09);
            auStack_10148._8_8_ = extraout_XMM0_Qb;
            pvVar36 = (void *)plVar17[0x1b3b];
            auStack_10078 = (undefined1  [8])(plVar17 + 0x1b3b);
            if (pvVar36 != (void *)0x0) {
              plVar17[0x1b3c] = (long)pvVar36;
              operator_delete(pvVar36);
              *(undefined8 *)((long)auStack_10078 + 0x10) = 0;
              *(undefined8 *)((long)auStack_10078 + 8) = 0;
              *(undefined8 *)auStack_10078 = 0;
            }
            plVar17[0x1b3b] = 0;
            plVar17[0x1b3c] = 0;
            plVar17[0x1b3d] = 0;
            iVar12 = (int)plVar17[0x1b3a];
            if (1000000000 < iVar12) {
              for (lVar14 = plVar17[0x1b4b]; lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x20)) {
                *(undefined4 *)(lVar14 + 0x28) = 0;
              }
              *(undefined4 *)(plVar17 + 0x1b3a) = 0;
              iVar12 = 0;
            }
            *(int *)(plVar17 + 0x1b3a) = iVar12 + 3;
            fVar54 = *(float *)((long)auStack_100c8 + 0x38) - *(float *)(plVar18 + 7);
            fVar64 = *(float *)((long)auStack_100c8 + 0x3c) - *(float *)((long)plVar18 + 0x3c);
            *(int *)(plVar18 + 5) = iVar12 + 4;
            plVar18[6] = (long)plVar18;
            if (plVar17[0x1b3d] != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            uVar24 = (plVar17[0x1b3c] >> 4) + 1;
            if (uVar24 >> 0x3c != 0) {
LAB_100a820f2:
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uStack_100e8 = CONCAT44(uStack_100e8._4_4_,SQRT(fVar64 * fVar64 + fVar54 * fVar54));
            auStack_10138._0_8_ = plVar17 + 0x1b3d;
            uVar38 = 0;
            if (uVar24 != 0) {
              uVar38 = uVar24;
            }
            FUN_100a789e2(&plStack_10058,uVar38,plVar17[0x1b3c] >> 4,plVar17 + 0x1b3d);
            *plStack_10048 = (long)plVar18;
            *(undefined4 *)(plStack_10048 + 1) = 0;
            *(float *)((long)plStack_10048 + 0xc) = (float)uStack_100e8;
            puVar22 = plStack_10048 + 2;
            plVar20 = (long *)plVar17[0x1b3b];
            plStack_10048 = (long *)plVar17[0x1b3c];
            sVar30 = (long)plStack_10048 - (long)plVar20;
            pvVar36 = (void *)((long)uStack_10050 - sVar30);
            if (0 < (long)sVar30) {
              _memcpy(pvVar36,plVar20,sVar30);
              plVar20 = (long *)plVar17[0x1b3b];
              plStack_10048 = (long *)plVar17[0x1b3c];
            }
            plVar17[0x1b3b] = (long)pvVar36;
            plVar17[0x1b3c] = (long)puVar22;
            lVar14 = plVar17[0x1b3d];
            plVar17[0x1b3d] = lStack_10040;
            if (plStack_10048 != plVar20) {
              plStack_10048 =
                   (long *)((~((long)plStack_10048 + (-0x10 - (long)plVar20)) & 0xfffffffffffffff0U)
                           + (long)plStack_10048);
            }
            plStack_10058 = plVar20;
            if (plVar20 != (long *)0x0) {
              operator_delete(plVar20);
              pvVar36 = (void *)plVar17[0x1b3b];
              puVar22 = (undefined8 *)plVar17[0x1b3c];
            }
            FUN_100a78912(pvVar36,puVar22,(long)puVar22 - (long)pvVar36 >> 4);
            *(undefined4 *)(uStack_10060 + 0x8b68) = 0;
            param_1 = uStack_10060;
            auVar35 = auStack_100c8;
            if ((int)*(long *)((long)auStack_100c8 + 0x28) <= (int)plVar17[0x1b3a]) {
              uStack_100e8 = uStack_100e8 & 0xffffffff00000000;
              uStack_10050 = plVar20;
              lStack_10040 = lVar14;
              do {
                plVar20 = (long *)plVar17[0x1b3b];
                plVar34 = (long *)plVar17[0x1b3c];
                if ((plVar20 == plVar34) || (1e+06 <= (float)uStack_100e8)) {
                  *(undefined4 *)(param_1 + 0x8b60) = 0;
                  iVar12 = 0;
                  goto LAB_100a7d862;
                }
                *(int *)(param_1 + 0x8b68) = *(int *)(param_1 + 0x8b68) + 1;
                lVar14 = *plVar20;
                uStack_100e8 = CONCAT44(uStack_100e8._4_4_,(int)plVar20[1]);
                uVar24 = (long)plVar34 - (long)plVar20;
                if (0x10 < (long)uVar24) {
                  plStack_10058 = (long *)*plVar20;
                  uStack_10050 = (long *)plVar20[1];
                  lVar13 = plVar34[-2];
                  plVar20[1] = plVar34[-1];
                  *plVar20 = lVar13;
                  plVar34[-1] = (long)uStack_10050;
                  plVar34[-2] = (long)plStack_10058;
                  if (0x2f < uVar24) {
                    plVar34 = plVar20 + 2;
                    if ((uVar24 == 0x30) ||
                       (*(float *)((long)plVar20 + 0x1c) < *(float *)((long)plVar20 + 0x2c) ||
                        *(float *)((long)plVar20 + 0x1c) == *(float *)((long)plVar20 + 0x2c))) {
                      lVar13 = 1;
                    }
                    else {
                      plVar34 = plVar20 + 4;
                      lVar13 = 2;
                    }
                    fVar54 = *(float *)((long)plVar20 + 0xc);
                    if (*(float *)((long)plVar34 + 0xc) <= fVar54) {
                      uVar24 = uVar24 >> 4;
                      lVar40 = plVar20[1];
                      uVar38 = (ulong)uStack_10050 >> 0x20;
                      uStack_10050 = (long *)CONCAT44((int)uVar38,(int)lVar40);
                      plStack_10058 = (long *)*plVar20;
                      plVar37 = plVar20;
                      do {
                        plVar31 = plVar34;
                        lVar28 = *plVar31;
                        plVar37[1] = plVar31[1];
                        *plVar37 = lVar28;
                        if ((long)((uVar24 - 3) - ((long)(uVar24 - 3) >> 0x3f)) >> 1 < lVar13)
                        break;
                        lVar28 = lVar13 * 2 + 1;
                        plVar34 = plVar20 + lVar28 * 2;
                        lVar32 = lVar13 * 2 + 2;
                        lVar13 = lVar28;
                        if ((lVar32 < (long)(uVar24 - 1)) &&
                           (fVar64 = *(float *)((long)plVar20 + lVar28 * 0x10 + 0xc),
                           *(float *)((long)plVar34 + 0x1c) <= fVar64 &&
                           fVar64 != *(float *)((long)plVar34 + 0x1c))) {
                          plVar34 = plVar34 + 2;
                          lVar13 = lVar32;
                        }
                        plVar37 = plVar31;
                      } while (*(float *)((long)plVar34 + 0xc) <= fVar54);
                      *(int *)(plVar31 + 1) = (int)lVar40;
                      *plVar31 = (long)plStack_10058;
                      *(float *)((long)plVar31 + 0xc) = fVar54;
                    }
                  }
                  plVar34 = (long *)plVar17[0x1b3c];
                }
                plVar17[0x1b3c] = (long)(plVar34 + -2);
                if (0 < *(int *)(lVar14 + 0x70)) {
                  lVar13 = 0;
                  do {
                    lVar40 = *(long *)(lVar14 + 0x78 + lVar13 * 8);
                    if (lVar40 != 0) {
                      if (*(char *)(lVar40 + 0xa4) != '\0') {
                        if (*(int *)(lVar40 + 0x28) <= (int)plVar17[0x1b3a]) {
                          *(int *)(lVar40 + 0x28) = (int)plVar17[0x1b3a] + 1;
                          *(long *)(lVar40 + 0x30) = lVar14;
                          fVar54 = *(float *)((long)auVar35 + 0x38) - *(float *)(lVar40 + 0x38);
                          fVar64 = *(float *)((long)auVar35 + 0x3c) - *(float *)(lVar40 + 0x3c);
                          fVar63 = *(float *)(lVar14 + 0x38) - *(float *)(lVar40 + 0x38);
                          fVar46 = *(float *)(lVar14 + 0x3c) - *(float *)(lVar40 + 0x3c);
                          lVar28 = *(long *)(lVar14 + lVar13 * 8);
                          pfVar19 = (float *)(lVar28 + 0x40 + (long)auStack_10088 * 4);
                          if (*(long *)(lVar28 + 0x18) == lVar40) {
                            pfVar19 = (float *)(lVar28 + 0x38 + (long)auStack_10088 * 4);
                          }
                          fVar63 = SQRT(fVar46 * fVar46 + fVar63 * fVar63) + (float)uStack_100e8 +
                                   *pfVar19;
                          fVar54 = SQRT(fVar64 * fVar64 + fVar54 * fVar54) + fVar63;
                          plVar20 = (long *)plVar17[0x1b3c];
                          if (plVar20 < (long *)plVar17[0x1b3d]) {
                            *plVar20 = lVar40;
                            *(float *)(plVar20 + 1) = fVar63;
                            *(float *)((long)plVar20 + 0xc) = fVar54;
                            plVar34 = (long *)(plVar17[0x1b3c] + 0x10);
                            plVar17[0x1b3c] = (long)plVar34;
                          }
                          else {
                            lVar28 = (long)plVar20 - *(long *)auStack_10078 >> 4;
                            uVar24 = lVar28 + 1;
                            if (0xfffffffffffffff < uVar24) goto LAB_100a820f2;
                            uStack_10108 = CONCAT44(uStack_10108._4_4_,fVar54);
                            auStack_100b8._0_4_ = fVar63;
                            lVar32 = plVar17[0x1b3d] - *(long *)auStack_10078;
                            uVar38 = 0xfffffffffffffff;
                            if (((ulong)(lVar32 >> 4) < 0x7ffffffffffffff) &&
                               (uVar38 = lVar32 >> 3, uVar38 < uVar24)) {
                              uVar38 = uVar24;
                            }
                            FUN_100a789e2(&plStack_10058,uVar38,lVar28,auStack_10138._0_8_);
                            *plStack_10048 = lVar40;
                            *(undefined4 *)(plStack_10048 + 1) = auStack_100b8._0_4_;
                            *(float *)((long)plStack_10048 + 0xc) = (float)uStack_10108;
                            plVar34 = plStack_10048 + 2;
                            plVar20 = (long *)plVar17[0x1b3b];
                            plStack_10048 = (long *)plVar17[0x1b3c];
                            sVar30 = (long)plStack_10048 - (long)plVar20;
                            if (0 < (long)sVar30) {
                              _memcpy((void *)((long)uStack_10050 - sVar30),plVar20,sVar30);
                              plVar20 = (long *)plVar17[0x1b3b];
                              plStack_10048 = (long *)plVar17[0x1b3c];
                            }
                            plVar17[0x1b3b] = (long)((long)uStack_10050 - sVar30);
                            plVar17[0x1b3c] = (long)plVar34;
                            lVar40 = plVar17[0x1b3d];
                            plVar17[0x1b3d] = lStack_10040;
                            if (plStack_10048 != plVar20) {
                              plStack_10048 =
                                   (long *)((~((long)plStack_10048 + (-0x10 - (long)plVar20)) &
                                            0xfffffffffffffff0U) + (long)plStack_10048);
                            }
                            plStack_10058 = plVar20;
                            if (plVar20 != (long *)0x0) {
                              operator_delete(plVar20);
                              plVar34 = (long *)plVar17[0x1b3c];
                            }
                            uStack_10050 = plVar20;
                            lStack_10040 = lVar40;
                          }
                          FUN_100a78912(*(long *)auStack_10078,plVar34,
                                        (long)plVar34 - *(long *)auStack_10078 >> 4);
                          param_1 = uStack_10060;
                          auVar35 = auStack_100c8;
                        }
                      }
                    }
                    lVar13 = lVar13 + 1;
                  } while (lVar13 < *(int *)(lVar14 + 0x70));
                }
                lVar13 = plVar17[0x1b3a];
                *(int *)(lVar14 + 0x28) = (int)lVar13 + 2;
              } while ((int)*(long *)((long)auVar35 + 0x28) <= (int)lVar13);
            }
            if (auVar35 == (undefined1  [8])plVar18) {
              plStack_10058 = plVar18;
              *(undefined4 *)(param_1 + 0x8b60) = 1;
              uVar24 = 0;
LAB_100a7d725:
              fVar54 = (float)auStack_10148._0_4_ * 0.6 + 0.2;
              lVar14 = 0;
              do {
                plVar17 = (&plStack_10058)[(int)uVar24 - lVar14];
                *(long **)(param_1 + 0xb58 + lVar14 * 8) = plVar17;
                if (0 < (long)(int)plVar18[0xe]) {
                  lVar13 = 0;
                  do {
                    if ((long *)plVar18[lVar13 + 0xf] == plVar17) goto LAB_100a7d779;
                    lVar13 = lVar13 + 1;
                  } while (lVar13 < (int)plVar18[0xe]);
                }
                lVar13 = 0;
LAB_100a7d779:
                lVar13 = plVar18[(int)lVar13];
                *(long *)(param_1 + 0x2b68 + lVar14 * 0x18) = lVar13;
                uVar15 = *(undefined8 *)(*(long *)(lVar13 + 0x10) + 8);
                uVar3 = *(undefined8 *)(*(long *)(lVar13 + 8) + 8);
                fVar46 = (float)uVar3;
                fVar73 = (float)((ulong)uVar3 >> 0x20);
                fVar64 = *(float *)(*(long *)(lVar13 + 0x10) + 0x10);
                fVar63 = *(float *)(*(long *)(lVar13 + 8) + 0x10);
                *(ulong *)(param_1 + 0x2b58 + lVar14 * 0x18) =
                     CONCAT44(((float)((ulong)uVar15 >> 0x20) - fVar73) * fVar54 + fVar73,
                              ((float)uVar15 - fVar46) * fVar54 + fVar46);
                *(float *)(param_1 + 0x2b60 + lVar14 * 0x18) = (fVar64 - fVar63) * fVar54 + fVar63;
                plVar18 = *(long **)(param_1 + 0xb58 + lVar14 * 8);
                lVar14 = lVar14 + 1;
                iVar12 = *(int *)(param_1 + 0x8b60);
              } while (lVar14 < iVar12);
            }
            else {
              uVar24 = 0;
              do {
                uVar38 = uVar24;
                (&plStack_10058)[uVar38] = (long *)auVar35;
                uVar24 = uVar38 + 1;
                auVar35 = *(undefined1 (*) [8])((long)auVar35 + 0x30);
                if (auVar35 == (undefined1  [8])plVar18) break;
              } while (uVar38 < 0x1fff);
              (&uStack_10050)[uVar38] = plVar18;
              iVar27 = (int)uVar38 + 2;
              iVar12 = 0x400;
              if (iVar27 < 0x401) {
                iVar12 = iVar27;
              }
              *(int *)(param_1 + 0x8b60) = iVar12;
              if (-1 < (int)uVar24) goto LAB_100a7d725;
            }
            if (1 < iVar12) {
              puVar22 = (undefined8 *)(param_1 + 0x2b58);
              lVar14 = 1;
              do {
                puVar22[2] = puVar22[5];
                *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar22 + 4);
                *puVar22 = puVar22[3];
                puVar22 = puVar22 + 3;
                lVar14 = lVar14 + 1;
                iVar12 = *(int *)(param_1 + 0x8b60);
              } while (lVar14 < iVar12);
            }
            lVar13 = *(long *)(param_1 + 0xb50 + (long)iVar12 * 8);
            lVar14 = (long)iVar12 * 3 + -3;
            *(undefined4 *)(param_1 + 0x2b60 + lVar14 * 8) = *(undefined4 *)(lVar13 + 0x40);
            *(undefined8 *)(param_1 + 0x2b58 + lVar14 * 8) = *(undefined8 *)(lVar13 + 0x38);
            iVar12 = *(int *)(param_1 + 0x8b60);
LAB_100a7d862:
            *(undefined4 *)(param_1 + 0x8b5c) = 0;
            *(bool *)(param_1 + 0x8b64) = iVar12 < 1;
            *(undefined8 *)(param_1 + 0xa70) = *(undefined8 *)(param_1 + 0xa68);
          }
          iVar12 = *(int *)(param_1 + 0x8b60);
          pfVar19 = pfStack_100f0;
        }
        else {
          lStack_101a8 = FUN_100a71c60();
          iVar12 = (int)DAT_1018450c8[1];
          iVar27 = 0;
          uVar11 = 0;
          if (0 < iVar12) {
            uVar11 = 0;
            do {
              if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                          (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar12);
          }
          param_1 = uStack_10060;
          plVar18 = DAT_1018450c8;
          if ((int)uVar11 < iVar12) {
            fStack_100d8 = (float)auStack_10228._0_4_ * 0.1 + 2.5;
            dVar8 = (double)fStack_100d8 * 0.3 + 7.5;
            fVar54 = 0.0;
            uStack_10108 = 0;
            uVar38 = 0;
            plStack_10110 = DAT_1018450c8;
            dStack_10158 = dVar8;
            fVar64 = fStack_100d8;
            do {
              uVar33 = CONCAT44(0,uVar11 >> 4);
              lVar14 = *(long *)(plVar18[5] + uVar33 * 8);
              lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
              if (*(int *)(lVar14 + 0x8b58 + lVar13) != 0) {
                lVar40 = lVar14 + lVar13;
                iVar12 = *(int *)(lVar14 + 0x8b60 + lVar13);
                lVar28 = (long)iVar12;
                fVar63 = *(float *)(param_1 + 0xa44);
                fVar46 = *(float *)(param_1 + 0xa48);
                fVar91 = *(float *)(lVar40 + 0x2b44 + lVar28 * 0x18) - fVar46;
                fVar73 = *(float *)(lVar40 + 0x2b40 + lVar28 * 0x18) - fVar63;
                fVar75 = *(float *)(lVar40 + 0x2b48 + lVar28 * 0x18) - *(float *)(param_1 + 0xa4c);
                fVar73 = SQRT(fVar75 * fVar75 + fVar91 * fVar91 + fVar73 * fVar73);
                if ((fVar73 < fVar64) && (2 < iVar12)) {
                  piVar29 = (int *)(lVar14 + 0x120 + lVar13);
                  fVar75 = *(float *)(param_1 + 0x4c);
                  auStack_101c8._0_8_ = *(undefined8 *)(piVar29 + -0x37);
                  fVar66 = (float)auStack_101c8._0_8_;
                  fVar56 = (float)((ulong)auStack_101c8._0_8_ >> 0x20);
                  fVar91 = *(float *)(param_1 + 0x44);
                  fVar79 = *(float *)(param_1 + 0x48);
                  auStack_10078._4_4_ = fVar79;
                  auStack_10078._0_4_ = fVar79;
                  _fStack_10070 = 0;
                  uStack_100e8 = CONCAT44(fVar75,fVar91);
                  uStack_100e0 = 0;
                  lVar32 = 0x56c;
                  uVar41 = 0;
                  auStack_10148._0_8_ = uVar33;
                  fStack_10124 = (float)(iVar12 >> 0x1f);
                  auStack_10208._8_8_ = 0;
                  auStack_10208._0_8_ = *(ulong *)(param_1 + 0xa44);
                  uStack_100f8 = CONCAT44(uStack_100f8._4_4_,fVar73);
                  auStack_10198._0_8_ = piVar29;
                  auStack_10188 = ZEXT416((uint)fVar75);
                  auStack_101c8._8_8_ = 0;
                  auStack_101b8._8_8_ = 0;
                  auStack_101b8._0_8_ = *(ulong *)(param_1 + 0x44);
                  fStack_10128 = (float)iVar12;
                  while( true ) {
                    fVar90 = ABS(fVar75 - *(float *)(lVar14 + lVar13 + lVar32 * 8));
                    fVar65 = SQRT((fVar46 - fVar56) * (fVar46 - fVar56) +
                                  (fVar63 - fVar66) * (fVar63 - fVar66));
                    fVar55 = SQRT((fVar46 - fVar79) * (fVar46 - fVar79) +
                                  (fVar63 - fVar91) * (fVar63 - fVar91));
                    fVar55 = (float)(-(uint)(fVar55 < fVar65) & (uint)(fVar65 - fVar55));
                    fVar65 = *(float *)(lVar40 + -4 + lVar32 * 8) - (float)auStack_10078._0_4_;
                    fVar80 = *(float *)(lVar40 + -8 + lVar32 * 8) - (float)uStack_100e8;
                    fVar89 = *(float *)(lVar40 + lVar32 * 8) - uStack_100e8._4_4_;
                    fVar65 = SQRT(fVar89 * fVar89 + fVar65 * fVar65 + fVar80 * fVar80);
                    fVar90 = fVar90 + fVar90;
                    if ((double)(fVar55 + fVar65 + fVar90) < dVar8) {
                      if (0 < *(int *)(param_1 + 0x120) * *piVar29) {
                        if (*(uint *)(param_1 + 0xc) != uVar11) {
                          dVar7 = (double)fVar90 + (double)fVar55 + (dVar8 - (double)fVar65);
                          fVar55 = (float)((double)(fVar64 - fVar73) + dVar7 + dVar7);
                          if (fVar54 < fVar55) {
                            auStack_10138._0_4_ = fVar54;
                            auStack_10088 = (undefined1  [8])uVar24;
                            auStack_100c8._0_4_ = (int)uVar38;
                            auStack_100b8._0_4_ = fVar55;
                            uVar15 = FUN_100a7870e(lStack_101a8,
                                                   *(undefined8 *)(lVar40 + 0xb58 + uVar41 * 8),10);
                            bVar42 = (char)uVar15 != '\0';
                            fVar54 = (float)auStack_100b8._0_4_;
                            if (!bVar42) {
                              fVar54 = (float)auStack_10138._0_4_;
                            }
                            uVar38 = (ulong)(uint)auStack_100c8._0_4_;
                            if (bVar42) {
                              uVar38 = uVar41 & 0xffffffff;
                            }
                            uVar24 = (ulong)auStack_10088 & 0xffffffff;
                            if (bVar42) {
                              uVar24 = (ulong)uVar11;
                            }
                            lVar28 = CONCAT44(fStack_10124,fStack_10128);
                            uVar16 = CONCAT71((int7)((ulong)uVar15 >> 8),1);
                            if (!bVar42) {
                              uVar16 = uStack_10108;
                            }
                            piVar29 = (int *)auStack_10198._0_8_;
                            uVar33 = auStack_10148._0_8_;
                            param_1 = uStack_10060;
                            plVar18 = plStack_10110;
                            fVar73 = (float)uStack_100f8;
                            fVar75 = (float)auStack_10188._0_4_;
                            fVar66 = (float)auStack_101c8._0_4_;
                            fVar56 = (float)auStack_101c8._4_4_;
                            dVar8 = dStack_10158;
                            fVar91 = (float)auStack_101b8._0_4_;
                            fVar79 = (float)auStack_101b8._4_4_;
                            fVar63 = (float)auStack_10208._0_4_;
                            fVar46 = (float)auStack_10208._4_4_;
                            uStack_10108 = uVar16;
                            fVar64 = fStack_100d8;
                          }
                        }
                      }
                    }
                    uVar41 = uVar41 + 1;
                    if (lVar28 + -2 <= (long)uVar41) break;
                    lVar14 = *(long *)(plVar18[5] + uVar33 * 8);
                    lVar32 = lVar32 + 3;
                  }
                }
                pfVar19 = pfStack_100f0;
              }
              iVar27 = (int)uVar38;
              uVar11 = uVar11 + 1;
              iVar12 = (int)plVar18[1];
              if ((int)uVar11 < iVar12) {
                do {
                  if (*(int *)(*(long *)(plVar18[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                              (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < iVar12);
              }
            } while ((int)uVar11 < iVar12);
          }
          else {
            uStack_10108 = 0;
          }
          if ((float)auStack_10228._0_4_ <= 50.0) {
            if ((uStack_10108 & 1) == 0) {
              *(int *)((long)plVar18 + 0xa6dc) = *(int *)((long)plVar18 + 0xa6dc) + 1;
              goto LAB_100a7cf57;
            }
            plVar17 = plVar18 + 0x14db;
          }
          else {
            if ((uStack_10108 & 1) == 0) {
              *(int *)((long)plVar18 + 0xa6e4) = *(int *)((long)plVar18 + 0xa6e4) + 1;
              goto LAB_100a7cf57;
            }
            plVar17 = plVar18 + 0x14dc;
          }
          *(int *)plVar17 = (int)*plVar17 + 1;
          lVar14 = *(long *)(plVar18[5] + (uVar24 >> 4 & 0xfffffff) * 8);
          fVar54 = (float)_fmodf(ABS(*(float *)(param_1 + 0x8b74) + 100.0) * 0.09);
          lVar13 = (ulong)((uint)uVar24 & 0xf) * 0x94a0;
          iVar12 = *(int *)(lVar14 + 0x8b60 + lVar13);
          if (iVar27 < iVar12) {
            fVar54 = fVar54 * 0.6 + 0.2;
            lVar40 = (long)iVar27;
            plVar17 = (long *)(lVar14 + lVar13 + 0x2b68 + lVar40 * 0x18);
            plVar18 = (long *)(uStack_10060 + 0x2b68);
            puVar22 = (undefined8 *)(uStack_10060 + 0xb58);
            do {
              *puVar22 = *(undefined8 *)(lVar14 + lVar13 + 0xb58 + lVar40 * 8);
              lVar28 = *plVar17;
              *plVar18 = lVar28;
              uVar15 = *(undefined8 *)(*(long *)(lVar28 + 0x10) + 8);
              uVar3 = *(undefined8 *)(*(long *)(lVar28 + 8) + 8);
              fVar46 = (float)uVar3;
              fVar73 = (float)((ulong)uVar3 >> 0x20);
              fVar64 = *(float *)(*(long *)(lVar28 + 0x10) + 0x10);
              fVar63 = *(float *)(*(long *)(lVar28 + 8) + 0x10);
              plVar18[-2] = CONCAT44(((float)((ulong)uVar15 >> 0x20) - fVar73) * fVar54 + fVar73,
                                     ((float)uVar15 - fVar46) * fVar54 + fVar46);
              *(float *)(plVar18 + -1) = (fVar64 - fVar63) * fVar54 + fVar63;
              lVar40 = lVar40 + 1;
              iVar12 = *(int *)(lVar14 + 0x8b60 + lVar13);
              plVar17 = plVar17 + 3;
              plVar18 = plVar18 + 3;
              puVar22 = puVar22 + 1;
            } while (lVar40 < iVar12);
          }
          *(undefined4 *)(uStack_10060 + 0x8b5c) = 0;
          iVar12 = iVar12 - iVar27;
          *(int *)(uStack_10060 + 0x8b60) = iVar12;
          param_1 = uStack_10060;
        }
        *(uint *)(param_1 + 0x8b58) = (uint)(0 < iVar12);
        *(undefined4 *)(param_1 + 0xa78) = 0;
        if (0 < iVar12) {
          FUN_100a7c274(param_1,&uStack_10061);
          uVar24 = (ulong)(uint)fStack_100d4;
          param_1 = uStack_10060;
          uVar93 = auStack_100a8._4_4_;
          uVar47 = uStack_100a0;
          uVar94 = uStack_1009c;
          if (*(int *)(uStack_10060 + 0x8b58) != 0) goto LAB_100a7c7d5;
          goto LAB_100a7d8fa;
        }
      }
      uVar24 = (ulong)(uint)fStack_100d4;
      uVar93 = auStack_100a8._4_4_;
      uVar47 = uStack_100a0;
      uVar94 = uStack_1009c;
    }
  }
  else {
    FUN_100a7c274(param_1,&uStack_10061);
    param_1 = uStack_10060;
    if (*(int *)(uStack_10060 + 0x8b58) == 0) goto LAB_100a7c7f9;
LAB_100a7c7d5:
    _fStack_10090 = 0;
    auStack_10098 =
         (undefined1  [8])
         *(ulong *)(uStack_10060 + 0x2b58 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18);
    auStack_100a8._0_4_ =
         *(float *)(uStack_10060 + 0x2b60 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18);
    param_1 = uStack_10060;
    uVar93 = 0;
    uVar47 = 0;
    uVar94 = 0;
  }
LAB_100a7d8fa:
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) < 0)) {
    fVar54 = 0.88;
  }
  else {
    fVar54 = 0.85;
  }
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x8b98) =
       (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + fVar54) *
       *(float *)(param_1 + 0x8b98);
  fVar64 = (float)*(undefined8 *)(param_1 + 0x44);
  auStack_10078._0_4_ = auStack_10098._0_4_ - fVar64;
  fVar63 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
  auStack_10078._4_4_ = auStack_10098._4_4_ - fVar63;
  fVar54 = *(float *)(param_1 + 0x4c);
  auStack_100a8._4_4_ = uVar93;
  uStack_100a0 = (float)uVar47;
  uStack_1009c = (float)uVar94;
  uStack_100e8._0_4_ = (float)auStack_100a8._0_4_ - fVar54;
  fVar46 = SQRT((float)uStack_100e8 * (float)uStack_100e8 +
                (float)auStack_10078._4_4_ * (float)auStack_10078._4_4_ +
                (float)auStack_10078._0_4_ * (float)auStack_10078._0_4_);
  if (fVar46 <= 1e-10) {
    uStack_100e8._0_4_ = 0.0;
    uVar93 = 0;
    uVar47 = 0;
    uVar94 = 0;
    auStack_10078._0_4_ = 0.0;
    auStack_10078._4_4_ = 1.0;
    fStack_10070 = 0.0;
    fStack_1006c = 0.0;
  }
  else {
    fVar73 = 1.0 / fVar46;
    auStack_10078._0_4_ = (float)auStack_10078._0_4_ * fVar73;
    auStack_10078._4_4_ = (float)auStack_10078._4_4_ * fVar73;
    fStack_10070 = (auStack_10098._8_4_ - 0.0) * 0.0;
    fStack_1006c = (auStack_10098._12_4_ - 0.0) * 0.0;
    uStack_100e8._0_4_ = (float)uStack_100e8 * fVar73;
  }
  uStack_100e0 = CONCAT44(uVar94,uVar47);
  _auStack_100c8 = ZEXT416((uint)fVar46);
  uStack_100e8._4_4_ = (float)uVar93;
  if ((((char)uVar24 == '\0') && (0.1 < fVar46)) && ((*(uint *)(param_1 + 0x134) & 1) != 0)) {
    uStack_102d8 = 0x8ffffffff;
    uStack_102d0 = 0x5f5e100ffffffff;
    uStack_102c8 = 0xfa0a1f0005f5e100;
    uStack_102c0 = 0xfa0a1f00;
    tStack_102a0._0_12_ = ZEXT812(0);
    uStack_102b8 = 0;
    uStack_102e0 = &PTR_FUN_1012c2418;
    if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) == -1)) {
      fVar75 = 0.3;
      fVar73 = 1.0;
    }
    else {
      fVar75 = 0.5;
      fVar73 = 2.0;
    }
    if ((fVar73 < fVar46) && (fVar73 = fVar46, 5.0 < fVar46)) {
      fVar73 = 5.0;
    }
    auVar78._4_4_ = auStack_10078._4_4_;
    auVar78._0_4_ = auStack_10078._0_4_;
    auVar78._8_4_ = fStack_10070;
    auVar78._12_4_ = fStack_1006c;
    register0x00001304 = auVar78._4_12_;
    fVar95 = (float)auStack_10078._0_4_ * fVar75 + fVar64 + 0.0;
    fStack_10288 = fVar75 * (float)uStack_100e8 + fVar54 + 1.3;
    auVar77._0_8_ = fVar95._0_8_;
    auVar77._8_4_ = auStack_10078._4_4_;
    auVar77._12_4_ = auStack_10078._4_4_;
    auVar76._8_8_ = auVar77._8_8_;
    auVar76._0_8_ = CONCAT44((float)auStack_10078._4_4_ * fVar75 + fVar63 + 0.0,fVar95);
    auVar81._4_4_ = auStack_10078._4_4_;
    auVar81._0_4_ = auStack_10078._0_4_;
    auVar81._8_4_ = fStack_10070;
    auVar81._12_4_ = fStack_1006c;
    register0x00001384 = auVar81._4_12_;
    fVar96 = (float)auStack_10078._0_4_ * fVar73 + fVar64 + 0.0;
    fStack_10278 = fVar73 * (float)uStack_100e8 + fVar54 + 1.3;
    auVar83._0_8_ = fVar96._0_8_;
    auVar83._8_4_ = auStack_10078._4_4_;
    auVar83._12_4_ = auStack_10078._4_4_;
    auVar82._8_8_ = auVar83._8_8_;
    auVar82._0_8_ = CONCAT44((float)auStack_10078._4_4_ * fVar73 + fVar63 + 0.0,fVar96);
    uStack_10284 = 0;
    uStack_10274 = 0;
    uStack_10250 = 0x3e800000;
    auVar78 = minps(auVar76,auVar82);
    fStack_10248 = auVar78._0_4_ + -0.25;
    fStack_10244 = auVar78._4_4_ + -0.25;
    fStack_102a8 = fStack_10288;
    if (fStack_10278 <= fStack_10288) {
      fStack_102a8 = fStack_10278;
    }
    fStack_102a8 = fStack_102a8 + -0.25;
    _fStack_102b0 = CONCAT44(fStack_10244,fStack_10248);
    uStack_102a4 = 0;
    uStack_1023c = 0;
    uStack_10290 = auVar76._0_8_;
    uStack_10280 = auVar82._0_8_;
    fStack_10240 = fStack_102a8;
    tStack_102a0 = FUN_100900a74((long)&uStack_102e0);
    dStack_102e8 = tStack_102a0.high;
    dStack_102f0 = tStack_102a0.low;
    FUN_100a3d8f0(*DAT_1018450c8,&fStack_10248,&dStack_102f0,2,&plStack_10058,&iStack_1015c);
    if (0 < iStack_1015c) {
      lVar14 = 0;
      do {
        plStack_101e8 = (long *)((ulong)plStack_101e8 & 0xffffffff00000000);
        FUN_100aab7c6(&uStack_102e0,(&plStack_10058)[lVar14],1,auStack_10318,&plStack_101e8);
        if ((int)plStack_101e8 != 0) {
          _fStack_10080 = 0;
          auStack_10088 = (undefined1  [8])auStack_10318[0];
          plVar18 = (&plStack_10058)[lVar14];
          iVar12 = (**(code **)(*plVar18 + 0x10))(plVar18);
          if (iVar12 == 2) {
            pfVar21 = (float *)(**(code **)(*plVar18 + 0x60))(plVar18);
            auStack_10088._0_4_ = *pfVar21;
            pfVar21 = (float *)(**(code **)(*plVar18 + 0x58))(plVar18);
            auStack_10088._0_4_ = (float)auStack_10088._0_4_ - *pfVar21;
            lVar14 = (**(code **)(*plVar18 + 0x60))(plVar18);
            auStack_100b8._0_4_ = *(undefined4 *)(lVar14 + 4);
            lVar14 = (**(code **)(*plVar18 + 0x58))(plVar18);
            if ((float)auStack_10088._0_4_ + ((float)auStack_100b8._0_4_ - *(float *)(lVar14 + 4)) <
                *(float *)(&DAT_100b4d6b0 + (ulong)(*(long *)(uStack_10060 + 0x9398) == 0) * 4)) {
              puVar22 = (undefined8 *)(**(code **)(*plVar18 + 0x58))(plVar18);
              puVar23 = (undefined8 *)(**(code **)(*plVar18 + 0x60))(plVar18);
              fVar54 = ((float)*puVar23 + (float)*puVar22) * 0.5 -
                       (float)*(undefined8 *)(uStack_10060 + 0x44);
              fVar64 = ((float)((ulong)*puVar23 >> 0x20) + (float)((ulong)*puVar22 >> 0x20)) * 0.5 -
                       (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar63 = ABS(50.0 - (fVar64 * fVar64 + fVar54 * fVar54));
              if ((float)auStack_10078._0_4_ * fVar64 - (float)auStack_10078._4_4_ * fVar54 <= 0.0)
              {
                fVar63 = fVar63 * 1.5;
              }
              else {
                fVar63 = fVar63 * -1.5;
              }
              *(float *)(uStack_10060 + 0x8b98) =
                   (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
                   (fVar63 * 0.02 - *(float *)(uStack_10060 + 0x8b98)) +
                   *(float *)(uStack_10060 + 0x8b98);
            }
          }
          else {
            if ((float)auStack_10078._4_4_ * (float)auStack_10088._0_4_ -
                (float)auStack_10078._0_4_ * (float)auStack_10088._4_4_ <= 0.0) {
              fVar54 = *(float *)(uStack_10060 + 0x8b98);
LAB_100a7dec8:
              fVar64 = 0.7;
            }
            else {
              if (*(long *)(uStack_10060 + 0x9398) == 0) {
                fVar54 = *(float *)(uStack_10060 + 0x8b98);
              }
              else {
                pfVar21 = (float *)(**(code **)(*plVar18 + 0x60))(plVar18);
                auStack_10088._0_4_ = *pfVar21;
                pfVar21 = (float *)(**(code **)(*plVar18 + 0x58))(plVar18);
                auStack_10088._0_4_ = (float)auStack_10088._0_4_ - *pfVar21;
                lVar14 = (**(code **)(*plVar18 + 0x60))(plVar18);
                auStack_100b8._0_4_ = *(undefined4 *)(lVar14 + 4);
                lVar14 = (**(code **)(*plVar18 + 0x58))(plVar18);
                fVar54 = *(float *)(uStack_10060 + 0x8b98);
                if (8.0 <= (float)auStack_10088._0_4_ +
                           ((float)auStack_100b8._0_4_ - *(float *)(lVar14 + 4)))
                goto LAB_100a7dec8;
              }
              fVar64 = -0.7;
            }
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            *(float *)(uStack_10060 + 0x8b98) =
                 (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
                 (fVar64 - fVar54) + fVar54;
          }
          break;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < iStack_1015c);
    }
    if (-1 < *(int *)(uStack_10060 + 0x120)) {
      plStack_101e8 = (long *)0x0;
      plStack_101e0 = (long *)0x0;
      uStack_101d8 = 0;
      FUN_100a82168(*DAT_1018450c8,&fStack_10248,&dStack_102f0);
      if (plStack_101e8 < plStack_101e0) {
        plVar18 = plStack_101e8;
        uVar24 = uStack_10060;
        do {
          lVar14 = *plVar18;
          if ((*(long *)(lVar14 + 0xa8) != 0) && (*(int *)(lVar14 + 0x18) == 0xb)) {
            uVar11 = *(uint *)(lVar14 + 0x14);
            if ((uVar11 != *(uint *)(uVar24 + 0xc)) &&
               ((uVar11 != *(uint *)(uVar24 + 0x120) && (uVar11 != *(uint *)(uVar24 + 0x124))))) {
              lVar13 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
              lVar40 = (ulong)(uVar11 & 0xf) * 0x94a0;
              if (*(int *)(lVar13 + 0x2c + lVar40) == 1) {
                auStack_10088 = (undefined1  [8])lVar13;
                iStack_10160 = 0;
                FUN_100aab7c6(&uStack_102e0,*(long *)(lVar14 + 0xa8),1,auStack_10318,&iStack_10160);
                uVar24 = uStack_10060;
                if (iStack_10160 != 0) {
                  lVar14 = *(long *)(uStack_10060 + 0xa38);
                  lVar13 = *(long *)((long)auStack_10088 + 0xa38 + lVar40);
                  *(float *)(uStack_10060 + 0x8b98) =
                       *(float *)(uStack_10060 + 0x8b98) +
                       *(float *)(&DAT_100b4d6b8 +
                                 (ulong)(ABS((*(float *)(lVar14 + 0x80) * 0.99995 -
                                             *(float *)(lVar14 + 0x70) * 0.009999833) *
                                             *(float *)(lVar13 + 0x80) +
                                             ((float)((ulong)*(undefined8 *)(lVar14 + 0x78) >> 0x20)
                                              * 0.99995 -
                                             (float)((ulong)*(undefined8 *)(lVar14 + 0x68) >> 0x20)
                                             * 0.009999833) * *(float *)(lVar13 + 0x7c) +
                                             ((float)*(undefined8 *)(lVar14 + 0x78) * 0.99995 -
                                             (float)*(undefined8 *)(lVar14 + 0x68) * 0.009999833) *
                                             *(float *)(lVar13 + 0x78)) <
                                        ABS(*(float *)(lVar14 + 0x80) * *(float *)(lVar13 + 0x80) +
                                            *(float *)(lVar14 + 0x7c) * *(float *)(lVar13 + 0x7c) +
                                            *(float *)(lVar14 + 0x78) * *(float *)(lVar13 + 0x78)))
                                 * 4);
                }
              }
            }
          }
          plVar18 = plVar18 + 1;
        } while (plVar18 < plStack_101e0);
        pfVar19 = pfStack_100f0;
      }
      if (plStack_101e8 != (long *)0x0) {
        plStack_101e0 = plStack_101e8;
        operator_delete(plStack_101e8);
      }
    }
    fVar63 = (float)*(undefined8 *)(uStack_10060 + 0x9204);
    fVar64 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x9204) >> 0x20);
    fVar54 = 0.2;
    if (SQRT(fVar64 * fVar64 +
             *(float *)(uStack_10060 + 0x9200) * *(float *)(uStack_10060 + 0x9200) + fVar63 * fVar63
            ) < 0.3) {
      if (*(int *)(uStack_10060 + 0x120) < 0) {
        if (*(int *)(uStack_10060 + 0x2c) == 0) {
          fVar54 = *(float *)(&DAT_100b4d6c0 +
                             (ulong)((*(byte *)(uStack_10060 + 0x8bc8) & 1) == 0) * 4);
        }
      }
      else if (((((0.9 < *(float *)(uStack_10060 + 0x8b94)) &&
                 (fVar54 = -0.03,
                 *(float *)(uStack_10060 + 0x8fe8) <= -0.95 &&
                 *(float *)(uStack_10060 + 0x8fe8) != -0.95)) &&
                ((*(byte *)((long)DAT_1018450c8 + 0xd77c) & 1) == 0)) &&
               ((*(long *)(*DAT_1018450c8 + 0x98) != 0 &&
                (*(float *)(DAT_1018450c8 + 0x1af0) + 5.0 < *pfVar19)))) &&
              ((*pfVar19 < *(float *)(DAT_1018450c8 + 0x1af1) + -5.0 &&
               ((*(float *)((long)DAT_1018450c8 + 0xd784) + 5.0 < *(float *)(uStack_10060 + 0x48) &&
                (*(float *)(uStack_10060 + 0x48) < *(float *)((long)DAT_1018450c8 + 0xd78c) + -5.0))
               )))) {
        uVar11 = 0xfa;
        if (DAT_101464ca8 == 0) {
          uVar11 = 7;
        }
        iVar12 = *(int *)(uStack_10060 + 0x988);
        if (*(uint *)(uStack_10060 + 0x984) < uVar11) {
          uVar11 = *(uint *)(uStack_10060 + 0x984);
        }
        if (iVar12 < 0) {
          iVar12 = 0;
          if (-1 < (long)*(int *)(uStack_10060 + 0x2d0)) {
            iVar12 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                             (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
          }
        }
        if (*(int *)(DAT_1018450c8[(ulong)uVar11 * 4 + 0x14de] + 8 + (long)iVar12 * 0x10c0) != 1) {
          *(undefined4 *)(uStack_10060 + 0xacc) = 3;
        }
      }
    }
    fVar54 = fVar54 + *(float *)(uStack_10060 + 0x8fe8);
    *(float *)(uStack_10060 + 0x8fe8) = fVar54;
    fVar64 = -1.0;
    if ((fVar54 < -1.0) || (fVar64 = 1.0, 1.0 < fVar54)) {
      fVar54 = fVar64;
      *(float *)(uStack_10060 + 0x8fe8) = fVar54;
    }
    param_1 = uStack_10060;
    if (fVar54 < -0.1) {
      lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x9310)];
      if (0.0 <= (float)(lVar14 - *(long *)(uStack_10060 + 0x9318)) / 100000.0) {
        *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
        *(undefined4 *)(uStack_10060 + 0xa78) = 1;
        *(undefined4 *)(uStack_10060 + 0x8fe8) = 0x3f800000;
        *(long *)(uStack_10060 + 0x9318) = lVar14 + 6000000;
      }
      else {
        uVar11 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar54 = ((float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) * (0.3 - fVar54);
        uVar45 = -(uint)(*(float *)(uStack_10060 + 0x8b98) < 0.0);
        fVar54 = (float)((uint)-fVar54 & uVar45 | ~uVar45 & (uint)fVar54) +
                 *(float *)(uStack_10060 + 0x8b98);
        *(float *)(uStack_10060 + 0x8b98) = fVar54;
        DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01) {
          *(float *)(uStack_10060 + 0x8b98) = -fVar54;
        }
      }
    }
  }
  if ((*(float *)(param_1 + 0x8b98) < -0.03) || (0.03 < *(float *)(param_1 + 0x8b98))) {
    uVar15 = ___sincosf_stret();
    fVar54 = (float)((ulong)uVar15 >> 0x20);
    uVar24 = *(ulong *)(uStack_10060 + 0x44);
    auStack_10098._4_4_ =
         (float)auStack_100c8._0_4_ *
         ((float)uVar15 * (float)auStack_10078._0_4_ + fVar54 * (float)auStack_10078._4_4_) +
         (float)(uVar24 >> 0x20);
    auStack_10098._0_4_ =
         (float)auStack_100c8._0_4_ *
         (fVar54 * (float)auStack_10078._0_4_ - (float)uVar15 * (float)auStack_10078._4_4_) +
         (float)uVar24;
    fStack_10090 = fStack_100c0 * (fVar54 * fStack_10070 - fVar54 * fStack_1006c) + 0.0;
    fStack_1008c = fStack_100c0 * (fVar54 * fStack_10070 + fVar54 * fStack_1006c) + 0.0;
    auStack_10078._0_4_ = *(float *)(uStack_10060 + 0x4c);
    auStack_100a8._4_4_ = uStack_100e8._4_4_;
    auStack_100a8._0_4_ =
         (float)uStack_100e8 * (float)auStack_100c8._0_4_ + *(float *)(uStack_10060 + 0x4c);
    uStack_100a0 = (float)(undefined4)uStack_100e0;
    uStack_1009c = (float)uStack_100e0._4_4_;
    param_1 = uStack_10060;
  }
  else {
    uVar24 = *(ulong *)(param_1 + 0x44);
    auStack_10078._0_4_ = *(undefined4 *)(param_1 + 0x4c);
  }
  _fStack_100c0 = 0;
  auStack_100c8 = (undefined1  [8])uVar24;
  fVar54 = (float)FUN_100a823d8(param_1);
  uStack_100e8 = CONCAT44(uStack_100e8._4_4_,fVar54 + (float)auStack_10078._0_4_);
  fVar54 = (float)FUN_100a6f846(uStack_10060);
  uVar11 = *(uint *)(uStack_10060 + 0x8b70);
  if ((uVar11 & 1) == 0) {
    if ((((uVar11 & 2) != 0) && (uVar45 = *(uint *)(uStack_10060 + 0xb4c), -1 < (int)uVar45)) &&
       ((int)uVar45 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar14 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar45 >> 4) * 8);
      lVar13 = (ulong)(uVar45 & 0xf) * 0x94a0;
      if (*(int *)(lVar14 + 8 + lVar13) != 0) {
        auStack_10078._0_4_ = fVar54;
        _auStack_10088 = ZEXT416(*(uint *)(lVar14 + 0x44 + lVar13));
        _auStack_100b8 = ZEXT416(*(uint *)(lVar14 + 0x48 + lVar13));
        uStack_10108 = CONCAT44(uStack_10108._4_4_,*(undefined4 *)(lVar14 + 0x4c + lVar13));
        FUN_100a823d8(lVar14 + lVar13);
        fVar63 = extraout_XMM0_Da + -0.2 + (float)uStack_10108;
        fVar64 = (float)auStack_10088._0_4_;
        fVar54 = (float)auStack_100b8._0_4_;
        if (*(int *)(lVar14 + 0x120 + lVar13) < 0) {
          if (((uVar11 & 0x20) != 0) && (*(int *)(lVar14 + 0x9080 + lVar13) != 0))
          goto LAB_100a80e92;
LAB_100a80eaf:
          if ((0.1 < (float)auStack_10078._0_4_) && ((uVar11 & 0x20) != 0)) {
            fVar64 = (float)auStack_10088._0_4_ - *(float *)(uStack_10060 + 0x44);
            fVar46 = (float)auStack_100b8._0_4_ - *(float *)(uStack_10060 + 0x48);
            fVar73 = fVar63 - *(float *)(uStack_10060 + 0x4c);
            fVar75 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                    (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
            fVar54 = fVar75 * 0.02 + 0.6;
            if (1.0 <= fVar54) {
              fVar54 = 1.0;
            }
            fVar54 = (SQRT(fVar73 * fVar73 + fVar46 * fVar46 + fVar64 * fVar64) /
                     (float)auStack_10078._0_4_) * fVar54;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar75 = 40.0 - fVar75;
            fVar64 = 0.0;
            if (0.0 <= fVar75) {
              fVar64 = fVar75;
            }
            fVar46 = fVar64 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5)
                              * 0.01 + 1.0;
            fVar63 = fVar63 + fVar46 * fVar54 * *(float *)(lVar14 + 0x9208 + lVar13);
            fVar64 = (float)auStack_10088._0_4_ +
                     *(float *)(lVar14 + 0x9200 + lVar13) * fVar54 * fVar46;
            fVar54 = (float)auStack_100b8._0_4_ +
                     *(float *)(lVar14 + 0x9204 + lVar13) * fVar54 * fVar46;
          }
        }
        else if ((uVar11 & 0x20) != 0) {
LAB_100a80e92:
          fVar63 = fVar63 + (float)(*(uint *)(uStack_10060 + 0x903c) & 1) * -0.8;
          goto LAB_100a80eaf;
        }
        fVar64 = fVar64 - (float)auStack_100c8._0_4_;
        fVar63 = fVar63 - (float)uStack_100e8;
        puVar22 = (undefined8 *)(uStack_10060 + 0xa84);
        *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar54 - (float)auStack_100c8._4_4_,fVar64);
        pfVar21 = (float *)(uStack_10060 + 0xa8c);
        *(float *)(uStack_10060 + 0xa8c) = fVar63;
        *(undefined4 *)(uStack_10060 + 0xa90) = extraout_XMM0_Db;
        fVar46 = (float)auStack_10088._4_4_;
        fVar73 = fStack_10080;
        fVar75 = fStack_1007c;
        fVar54 = (float)auStack_10078._0_4_;
        uVar93 = extraout_XMM0_Db;
        uVar47 = (int)extraout_XMM0_Qb_00;
        uVar94 = (int)((ulong)extraout_XMM0_Qb_00 >> 0x20);
        goto LAB_100a7e8c1;
      }
    }
    fVar64 = (float)auStack_10098._0_4_ - (float)*(undefined8 *)(uStack_10060 + 0x44);
    fVar46 = (float)auStack_10098._4_4_ -
             (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
    fVar73 = fStack_10090 - 0.0;
    fVar75 = fStack_1008c - 0.0;
    fVar63 = (float)auStack_100a8._0_4_ - *(float *)(uStack_10060 + 0x4c);
    puVar22 = (undefined8 *)(uStack_10060 + 0xa84);
    *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar46,fVar64);
    pfVar21 = (float *)(uStack_10060 + 0xa8c);
    *(float *)(uStack_10060 + 0xa8c) = fVar63;
    *(undefined4 *)(uStack_10060 + 0xa90) = auStack_100a8._4_4_;
    uVar93 = auStack_100a8._4_4_;
    uVar47 = uStack_100a0;
    uVar94 = uStack_1009c;
    if (SQRT(fVar63 * fVar63 + fVar46 * fVar46 + fVar64 * fVar64) < 0.001) {
      *(undefined8 *)(uStack_10060 + 0xa8c) = *(undefined8 *)(uStack_10060 + 0x1c);
      *puVar22 = *(undefined8 *)(uStack_10060 + 0x14);
      fVar64 = *(float *)(uStack_10060 + 0xa84);
      fVar46 = 0.0;
      fVar73 = 0.0;
      fVar75 = 0.0;
      fVar63 = *(float *)(uStack_10060 + 0xa8c);
      uVar93 = 0;
      uVar47 = 0;
      uVar94 = 0;
    }
  }
  else {
    fVar64 = (float)*(undefined8 *)(uStack_10060 + 0x8b84) - (float)auStack_100c8._0_4_;
    fVar46 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x8b84) >> 0x20) -
             (float)auStack_100c8._4_4_;
    fVar73 = 0.0 - fStack_100c0;
    fVar75 = 0.0 - fStack_100bc;
    fVar63 = *(float *)(uStack_10060 + 0x8b8c) - (float)uStack_100e8;
    uVar93 = 0;
    uVar47 = 0;
    uVar94 = 0;
    puVar22 = (undefined8 *)(uStack_10060 + 0xa84);
    *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar46,fVar64);
    pfVar21 = (float *)(uStack_10060 + 0xa8c);
    *(ulong *)(uStack_10060 + 0xa8c) = (ulong)(uint)fVar63;
  }
LAB_100a7e8c1:
  fVar91 = (float)*(undefined8 *)(uStack_10060 + 0xa88);
  fVar79 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa88) >> 0x20);
  fVar66 = SQRT(fVar79 * fVar79 + fVar64 * fVar64 + fVar91 * fVar91);
  if (fVar66 <= 1e-10) {
    *(undefined8 *)(uStack_10060 + 0xa84) = 0x3f80000000000000;
    fVar64 = 0.0;
    fVar46 = 0.0;
    fVar73 = 0.0;
    fVar75 = 0.0;
    auVar84 = ZEXT816(0);
  }
  else {
    fVar56 = 1.0 / fVar66;
    fVar64 = fVar64 * fVar56;
    *(float *)(uStack_10060 + 0xa84) = fVar64;
    *(float *)(uStack_10060 + 0xa88) = fVar91 * fVar56;
    auVar84._0_4_ = fVar79 * fVar56;
    auVar84._4_4_ = fVar79;
    auVar84._8_8_ = 0;
  }
  *pfVar21 = auVar84._0_4_;
  fVar91 = (float)auStack_10098._0_4_;
  fVar56 = (float)auStack_10098._4_4_;
  fVar55 = fStack_10090;
  fVar65 = fStack_1008c;
  fVar79 = (float)auStack_100a8._0_4_;
  if ((0.1 < fVar54) && ((uVar11 & 0x20) != 0)) {
    auStack_10088._4_4_ = fVar46;
    auStack_10088._0_4_ = fVar64;
    fStack_10080 = fVar73;
    fStack_1007c = fVar75;
    fVar64 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                            (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * -0.005 + 0.2;
    if (fVar64 <= 0.0) {
      fVar64 = 0.0;
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fStack_10128 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * fVar64 +
                   1.0;
    uStack_10108 = CONCAT44(uStack_10108._4_4_,fVar66 * 5.1);
    auStack_10078._0_4_ = fVar54;
    auStack_100b8._4_4_ = uVar93;
    auStack_100b8._0_4_ = fVar63;
    uStack_100b0 = uVar47;
    uStack_100ac = uVar94;
    auStack_10138 = auVar84;
    fVar64 = (float)_powf();
    fVar54 = (float)auStack_100b8._0_4_ / ((float)auStack_10078._0_4_ * (float)auStack_10078._0_4_);
    if ((float)auStack_100b8._0_4_ <= 0.0) {
      fVar64 = fVar54 * 0.2 + (float)uStack_10108 / fVar64;
      fVar54 = 0.0;
      if (0.0 <= fVar64) {
        fVar54 = fVar64;
      }
    }
    else {
      fVar54 = fVar54 + (float)uStack_10108 / fVar64;
    }
    auVar58 = ZEXT812(0x3f800000);
    if (fVar54 <= auVar58._0_4_) {
      auVar58._4_8_ = auVar58._4_8_;
      auVar58._0_4_ = fVar54;
    }
    *(float *)(uStack_10060 + 0xa8c) = (float)auStack_10138._0_4_ + fStack_10128 * auVar58._0_4_;
    fVar64 = (float)*(undefined8 *)(uStack_10060 + 0xa88);
    fVar63 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa88) >> 0x20);
    fVar54 = SQRT(fVar63 * fVar63 +
                  (float)auStack_10088._0_4_ * (float)auStack_10088._0_4_ + fVar64 * fVar64);
    if (fVar54 <= 1e-10) {
      *(undefined8 *)(uStack_10060 + 0xa84) = 0x3f80000000000000;
      fVar63 = 0.0;
    }
    else {
      fVar54 = 1.0 / fVar54;
      *(float *)(uStack_10060 + 0xa84) = (float)auStack_10088._0_4_ * fVar54;
      *(float *)(uStack_10060 + 0xa88) = fVar64 * fVar54;
      fVar63 = fVar63 * fVar54;
    }
    *pfVar21 = fVar63;
    fVar91 = (float)auStack_10098._0_4_;
    fVar56 = (float)auStack_10098._4_4_;
    fVar55 = fStack_10090;
    fVar65 = fStack_1008c;
    fVar79 = (float)auStack_100a8._0_4_;
  }
  auStack_10148._0_8_ = puVar22;
  fStack_10128 = SUB84(pfVar21,0);
  fStack_10124 = (float)((ulong)pfVar21 >> 0x20);
  fVar54 = *(float *)(uStack_10060 + 0x44);
  uVar24 = *(ulong *)(uStack_10060 + 0x48);
  auVar67._8_8_ = 0;
  auVar67._0_8_ = uVar24;
  auVar85._0_8_ = CONCAT44(fVar56 - (float)uVar24,fVar91 - fVar54);
  auVar85._8_4_ = fVar55 - 0.0;
  auVar85._12_4_ = fVar65 - (float)(uVar24 >> 0x20);
  *(undefined8 *)(uStack_10060 + 0x8b9c) = auVar85._0_8_;
  plVar18 = DAT_1018450c8;
  if (((char)DAT_1018450c8[0x1af5] == '\0') && (bVar42 = false, *(int *)(uStack_10060 + 0x2c) == 0))
  {
    if ((uVar11 & 2) != 0) {
      if (((*(int *)(uStack_10060 + 0x902c) != 4) &&
          (uVar11 = *(uint *)(uStack_10060 + 0xb4c), -1 < (int)uVar11)) &&
         ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        lVar14 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
        lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
        if (*(int *)(lVar14 + 8 + lVar13) != 0) {
          _auStack_100b8 = ZEXT416((uint)fVar54);
          _auStack_10088 = auVar67;
          _auStack_10078 = auVar85;
          cVar10 = FUN_100a6fb64(uStack_10060,lVar14 + lVar13);
          if (cVar10 == '\0') {
            bVar42 = false;
          }
          else {
            bVar42 = *(int *)(lVar14 + 0x34 + lVar13) == 1;
          }
          auVar67 = _auStack_10088;
          auVar85 = _auStack_10078;
          fVar91 = (float)auStack_10098._0_4_;
          fVar56 = (float)auStack_10098._4_4_;
          fVar55 = fStack_10090;
          fVar65 = fStack_1008c;
          fVar79 = (float)auStack_100a8._0_4_;
          fVar54 = (float)auStack_100b8._0_4_;
          goto LAB_100a7eb78;
        }
      }
      bVar42 = false;
    }
  }
  else {
    bVar42 = false;
  }
LAB_100a7eb78:
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf30) is written */
  fVar63 = auVar85._4_4_;
  puVar1 = (uint *)(uStack_10060 + 0x120);
  uVar11 = *(uint *)(uStack_10060 + 0x120);
  fVar64 = auVar85._0_4_;
  if ((uVar11 == 0xffffffff) && (*(int *)(uStack_10060 + 0x2c) == 0)) {
    uVar24 = *(ulong *)(uStack_10060 + 0xa84);
    auVar51._8_8_ = 0;
    auVar51._0_8_ = uVar24;
    fVar54 = (float)(uVar24 >> 0x20);
    auVar69._0_4_ = SQRT(fVar54 * fVar54 + (float)uVar24 * (float)uVar24);
    if (auVar69._0_4_ <= 0.0) {
      auVar78 = _DAT_100b4bf30;
    }
    else {
      auVar69._4_4_ = auVar69._0_4_;
      auVar69._8_8_ = 0;
      auVar78 = divps(auVar51,auVar69);
    }
    fVar54 = fVar64 * auVar78._0_4_ + fVar63 * auVar78._4_4_;
    fVar64 = fVar64 * auVar78._4_4_ - fVar63 * auVar78._0_4_;
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar46 = *(float *)(uStack_10060 + 0xa7c) * 0.9;
      fVar63 = *(float *)(uStack_10060 + 0xa7c) * 0.6;
    }
    else {
      fVar46 = 0.2;
      fVar63 = 0.1;
    }
    auVar86._4_4_ = fVar54;
    auVar86._0_4_ = fVar64;
    auVar86._8_4_ = auVar85._8_4_ * auVar78._8_4_ - auVar85._12_4_ * auVar78._8_4_;
    auVar86._12_4_ = auVar85._8_4_ * auVar78._12_4_ - auVar85._12_4_ * auVar78._12_4_;
    fVar73 = SQRT(fVar64 * fVar64 + fVar54 * fVar54);
    auVar87._4_12_ = auVar86._4_12_;
    if (fVar73 <= 0.0) {
      auVar87 = ZEXT416((uint)fVar54) << 0x20;
      fVar54 = 1.0;
    }
    else {
      auVar87._0_4_ = fVar64 / fVar73;
      fVar54 = fVar54 / fVar73;
    }
    uVar11 = *(uint *)(uStack_10060 + 0x8bc8);
    if (((fVar63 < fVar73) && ((uVar11 & 1) != 0)) || ((fVar46 < fVar73 && ((uVar11 & 1) == 0)))) {
      if ((uVar11 & 2) == 0) {
        if (fVar54 <= 0.45) goto LAB_100a7f11c;
LAB_100a7f13a:
        uVar11 = uVar11 | 2;
        *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 1;
        *(undefined8 *)(uStack_10060 + 0xb28) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)];
        fVar64 = 1.0;
      }
      else {
        if (0.35 < fVar54) goto LAB_100a7f13a;
LAB_100a7f11c:
        if ((uVar11 & 4) == 0) {
          fVar64 = -0.45;
        }
        else {
          fVar64 = -0.35;
        }
        if (fVar64 <= fVar54) {
          uVar11 = uVar11 & 0xfffffff9;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
          fVar64 = 0.0;
        }
        else {
          uVar11 = uVar11 | 4;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 2;
          fVar64 = -1.0;
        }
      }
      fVar63 = auVar87._0_4_;
      if ((uVar11 & 8) == 0) {
        if (fVar63 <= 0.45) goto LAB_100a7f38a;
LAB_100a7f3a1:
        uVar11 = uVar11 | 8;
        *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 4;
        fVar46 = 1.0;
      }
      else {
        if (0.35 < fVar63) goto LAB_100a7f3a1;
LAB_100a7f38a:
        if ((uVar11 & 0x10) == 0) {
          fVar46 = -0.45;
        }
        else {
          fVar46 = -0.35;
        }
        if (fVar46 <= fVar63) {
          uVar11 = uVar11 & 0xffffffe7;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
          fVar46 = 0.0;
        }
        else {
          uVar11 = uVar11 | 0x10;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar11;
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 8;
          fVar46 = -1.0;
        }
      }
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf30) is written */
                    /* WARNING: Read-only address (ram,0x000100b4bf30) is written */
      *(uint *)(uStack_10060 + 0x8bc8) = uVar11 | 1;
      fVar73 = SQRT(fVar64 * fVar64 + fVar46 * fVar46);
      uVar15 = DAT_100b4bf30;
      if (0.0 < fVar73) {
        auVar70._4_4_ = fVar64;
        auVar70._0_4_ = fVar46;
        auVar70._8_8_ = 0;
        auVar62._4_4_ = fVar73;
        auVar62._0_4_ = fVar73;
        auVar62._8_8_ = 0;
        auVar78 = divps(auVar70,auVar62);
        uVar15 = auVar78._0_8_;
      }
      auVar88._4_12_ = auVar87._4_12_;
      auVar88._0_4_ = fVar63 * (float)((ulong)uVar15 >> 0x20) - fVar54 * (float)uVar15;
    }
    else {
      if (((((bVar42) && ((*(byte *)(uStack_10060 + 0x8b6c) & 2) != 0)) && (fVar73 < fVar63)) &&
          (*(int *)(uStack_10060 + 0xb48) == *(int *)(uStack_10060 + 0xb4c))) &&
         ((fVar54 = (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)] -
                           *(long *)(uStack_10060 + 0xb28)) / 100000.0, fVar54 < 3.0 ||
          (20.0 < fVar54)))) {
        uStack_102e0 = (undefined **)CONCAT44(uStack_102e0._4_4_,0x3f800000);
        FUN_100a439a4(plVar18 + 0xb3a1,pfStack_100f0);
                    /* WARNING: Read-only address (ram,0x000100b4bf30) is written */
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 2;
        if (20.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)] -
                          *(long *)(uStack_10060 + 0xb28)) / 100000.0) {
          *(undefined8 *)(uStack_10060 + 0xb28) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)];
        }
      }
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 0;
      auVar88 = ZEXT816(0);
    }
    if (((*(byte *)(uStack_10060 + 0x8b6c) & 0x20) == 0) ||
       (*(float *)(uStack_10060 + 0x9040) <= 2.6)) {
      *(byte *)(uStack_10060 + 0x8bfd) = *(byte *)(uStack_10060 + 0x8bfd) | 1;
    }
    pfVar19 = pfStack_100f0;
  }
  else {
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar46 = fVar56;
    }
    else {
      fVar91 = *(float *)(uStack_10060 + 0xa44);
      fVar56 = 0.0;
      fVar79 = *(float *)(uStack_10060 + 0xa4c);
      fVar55 = 0.0;
      fVar65 = 0.0;
      fVar46 = *(float *)(uStack_10060 + 0xa48);
    }
    fVar91 = fVar91 - fVar54;
    auStack_100a8._0_4_ = fVar46 - auVar67._0_4_;
    auStack_100a8._4_4_ = fVar79 - auVar67._4_4_;
    uStack_100a0 = fVar55 - auVar67._8_4_;
    uStack_1009c = fVar65 - auVar67._12_4_;
    fVar54 = SQRT((float)auStack_100a8._4_4_ * (float)auStack_100a8._4_4_ +
                  (float)auStack_100a8._0_4_ * (float)auStack_100a8._0_4_ + fVar91 * fVar91);
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar46 = *(float *)(uStack_10060 + 0xa7c) * 1.2;
      fVar73 = *(float *)(uStack_10060 + 0xa7c) * 0.8;
    }
    else {
      fVar46 = 3.0;
      fVar73 = 2.0;
    }
    if (((fVar73 < fVar54) && (*(int *)(uStack_10060 + 0x8bc8) != 0)) ||
       ((fVar46 < fVar54 && (*(int *)(uStack_10060 + 0x8bc8) == 0)))) {
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 1;
      uVar24 = *(ulong *)(uStack_10060 + 0x14);
      auVar49._8_8_ = 0;
      auVar49._0_8_ = uVar24;
      fVar46 = (float)(uVar24 >> 0x20);
      fVar46 = SQRT(fVar46 * fVar46 + (float)uVar24 * (float)uVar24);
      if (0.0 < fVar46) {
        auVar68._4_4_ = fVar46;
        auVar68._0_4_ = fVar46;
        auVar68._8_8_ = 0;
        divps(auVar49,auVar68);
      }
      auStack_10098._4_4_ = fVar56;
      auStack_10098._0_4_ = fVar91;
      fStack_10090 = fVar55;
      fStack_1008c = fVar65;
      auVar50._0_4_ = SQRT(fVar63 * fVar63 + fVar64 * fVar64);
      if (0.0 < auVar50._0_4_) {
        auVar50._4_4_ = auVar50._0_4_;
        auVar50._8_8_ = 0;
        divps(auVar85,auVar50);
      }
      _auStack_10078 = ZEXT416((uint)fVar54);
      fVar54 = (float)_atan2f();
      fVar64 = (float)auStack_10078._0_4_ * 0.68;
      auVar61._0_12_ = ZEXT812(0x3f800000);
      auVar61._12_4_ = 0;
      if (auVar61._0_4_ <= fVar64) {
        uVar45 = -(uint)(*(float *)(uStack_10060 + 0x9040) <= fVar64);
        auVar60._0_4_ = ~uVar45 & (uint)fVar64;
        auVar60._4_4_ = auStack_10078._4_4_;
        auVar60._8_4_ = fStack_10070;
        auVar60._12_4_ = fStack_1006c;
        auVar61 = auVar60 | ZEXT416((uint)*(float *)(uStack_10060 + 0x9040) & uVar45);
      }
      fVar63 = auVar61._0_4_;
      *(float *)(uStack_10060 + 0x8b94) = fVar63;
      fVar64 = *(float *)(uStack_10060 + 0xa54);
      fVar73 = (float)*(undefined8 *)(uStack_10060 + 0xa58);
      fVar75 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa58) >> 0x20);
      fVar46 = SQRT(fVar75 * fVar75 + fVar64 * fVar64 + fVar73 * fVar73);
      if (fVar63 < fVar46) {
        if (0.1 < (float)auStack_100a8._4_4_ * fVar75 +
                  (float)auStack_10098._0_4_ * fVar64 + (float)auStack_100a8._0_4_ * fVar73) {
          auVar61._0_4_ = fVar63 * 0.5 + fVar46;
          *(float *)(uStack_10060 + 0x8b94) = auVar61._0_4_;
        }
      }
      uVar24 = uStack_10060;
      if (uVar11 != 0xffffffff) {
        uVar24 = (ulong)(uVar11 & 0xf) * 0x94a0 + *(long *)(plVar18[5] + (ulong)(uVar11 >> 4) * 8);
      }
      fVar64 = fVar54 - *(float *)(uVar24 + 0x9238);
      if (((0.1 < fVar54) && (uVar11 = 0x80, 0.1 < fVar64)) ||
         ((fVar54 < -0.1 && (uVar11 = 0x40, fVar64 < -0.1)))) {
        *(uint *)(uStack_10060 + 0x8bfc) = *(uint *)(uStack_10060 + 0x8bfc) | uVar11;
      }
      iVar12 = *(int *)(uStack_10060 + 0x8bcc);
      if (((0.1 < fVar54) && (iVar12 != 0)) || ((0.2 < fVar54 && (iVar12 == 0)))) {
        *(undefined4 *)(uStack_10060 + 0x8bcc) = 1;
        fVar54 = fVar54 * -0.6;
LAB_100a7eee3:
        fVar64 = 0.0;
        if (0.0 <= fVar54 + 0.9) {
          fVar64 = fVar54 + 0.9;
        }
        auVar61._0_4_ = auVar61._0_4_ * fVar64;
        *(float *)(uStack_10060 + 0x8b94) = auVar61._0_4_;
      }
      else {
        if ((fVar54 < -0.1 && iVar12 != 0) || (fVar54 < -0.2 && iVar12 == 0)) {
          *(undefined4 *)(uStack_10060 + 0x8bcc) = 1;
          fVar54 = fVar54 * 0.6;
          goto LAB_100a7eee3;
        }
        *(undefined4 *)(uStack_10060 + 0x8bcc) = 0;
      }
      fVar64 = auVar61._0_4_;
      fVar54 = 1.2;
      if ((fVar64 < 1.2) ||
         (fVar54 = *(float *)(uStack_10060 + 0x9040), *(float *)(uStack_10060 + 0x9040) < fVar64)) {
        fVar64 = fVar54;
        *(float *)(uStack_10060 + 0x8b94) = fVar64;
      }
    }
    else {
      *(undefined4 *)(uStack_10060 + 0x8b94) = 0;
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 0;
      fVar64 = 0.0;
    }
    puVar25 = (uint *)(uStack_10060 + 0xc);
    if (*(int *)(uStack_10060 + 0x2c) == 0) {
      puVar25 = puVar1;
    }
    fVar54 = *(float *)(*(long *)(plVar18[5] + (ulong)(*puVar25 >> 4) * 8) + 0x2f8 +
                       (ulong)(*puVar25 & 0xf) * 0x94a0);
    if (fVar64 + -0.2 <= fVar54) {
      auVar88 = ZEXT816(0);
      if ((fVar64 + 0.2 < fVar54) && ((*(byte *)(uStack_10060 + 0x8b6d) & 2) == 0)) {
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 0x20;
      }
    }
    else {
      *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 0x10;
      auVar88 = ZEXT816(0);
    }
  }
  uVar24 = uStack_10060;
  if (!bVar42) {
    if (((DAT_103886c70 & 0x1e00) != 0) && ((DAT_103886c70 & 0x3e000) == 0)) {
      *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    }
    *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
    goto LAB_100a81b98;
  }
  auStack_10178 = (undefined1  [8])puVar1;
  uVar38 = (ulong)(*(uint *)(uStack_10060 + 0xb4c) >> 4);
  plStack_101a0 = DAT_1018450c8;
  lStack_101a8 = DAT_1018450c8[5];
  lVar14 = *(long *)(lStack_101a8 + uVar38 * 8);
  lVar13 = (ulong)(*(uint *)(uStack_10060 + 0xb4c) & 0xf) * 0x94a0;
  auStack_100b8 = *(undefined1 (*) [8])(lVar14 + 0x44 + lVar13);
  uStack_10108 = *(ulong *)(uStack_10060 + 0x44);
  fVar64 = SUB84(auStack_100b8,0) - (float)uStack_10108;
  auStack_10198._4_4_ = (float)((ulong)auStack_100b8 >> 0x20) - (float)(uStack_10108 >> 0x20);
  auStack_10218._0_4_ = auStack_10198._4_4_ * auStack_10198._4_4_ + fVar64 * fVar64;
  fVar54 = SQRT((float)auStack_10218._0_4_);
  auStack_101b8 = ZEXT416((uint)fVar54);
  _uStack_100b0 = 0;
  uStack_10100 = 0;
  auStack_10218._4_4_ = auStack_10198._4_4_ * auStack_10198._4_4_;
  auStack_10218._8_8_ = 0;
  if (fVar54 <= 0.0) {
    auStack_10198 = ZEXT416((uint)auStack_10198._4_4_) << 0x20;
    auStack_10188._0_8_ = 0x3f800000;
  }
  else {
    auStack_10198._0_4_ = fVar64 / fVar54;
    auStack_10198._8_8_ = 0;
    auStack_10188._0_8_ = CONCAT44(auStack_10198._4_4_,auStack_10198._4_4_ / fVar54);
  }
  auStack_10188._8_8_ = 0;
  _auStack_10098 = ZEXT416(*(uint *)(lVar14 + 0x4c + lVar13));
  auStack_10208._0_16_ = ZEXT416(*(uint *)(uStack_10060 + 0x4c));
  _auStack_10078 = auVar88;
  uStack_100f8 = FUN_100a6fa64(lVar14 + lVar13,0);
  dStack_10158 = (double)CONCAT44(dStack_10158._4_4_,*(undefined4 *)(lVar14 + 0x9200 + lVar13));
  fStack_100d8 = *(float *)(lVar14 + 0x9204 + lVar13);
  plStack_10110 = (long *)CONCAT44(plStack_10110._4_4_,*(undefined4 *)(lVar14 + 0x9208 + lVar13));
  auStack_10138._0_4_ = *(undefined4 *)(lVar14 + 0x120 + lVar13);
  iStack_100d0 = *(int *)(lVar14 + 0x907c + lVar13);
  auStack_10228 = ZEXT416(*(uint *)(lVar14 + 0x91f0 + lVar13));
  fStack_100d4 = *(float *)(lVar14 + 0x91f4 + lVar13);
  auStack_101c8 = ZEXT416(*(uint *)(lVar14 + 0x91f8 + lVar13));
  uStack_102e0 = (undefined **)FUN_100a6fa64(uVar24,0);
  auStack_100a8 = (undefined1  [8])uStack_102e0;
  iVar12 = FUN_100a6fa64(uVar24,1);
  auStack_10088 = (undefined1  [8])DAT_1028261e8;
  if (iVar12 < 0) {
    uStack_10114 = 0;
  }
  else {
    uStack_10114 = (undefined4)
                   CONCAT71((int7)((ulong)((long)iVar12 * 0xd28) >> 8),
                            *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar12 * 0xd28) == '\a');
  }
  puStack_10150 = (uint *)(uStack_10060 + 0xb4c);
  iVar12 = auStack_100a8._0_4_;
  if (iVar12 != -1) {
    uVar33 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar12 * 0xd28);
    if ((0x11 < (byte)uVar33) || ((0x30700UL >> (uVar33 & 0x3f) & 1) == 0)) goto LAB_100a7f792;
    fVar54 = (float)FUN_100a6f778(&uStack_102e0,uStack_10060);
    plVar18 = DAT_1018450c8;
    uVar11 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar11 = 7;
    }
    iVar27 = *(int *)(uStack_10060 + 0x988);
    if (*(uint *)(uStack_10060 + 0x984) < uVar11) {
      uVar11 = *(uint *)(uStack_10060 + 0x984);
    }
    if (iVar27 < 0) {
      if ((long)*(int *)(uStack_10060 + 0x2d0) < 0) {
        iVar27 = 0;
      }
      else {
        iVar27 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
      }
    }
    lVar14 = DAT_1018450c8[(ulong)uVar11 * 4 + 0x14de];
    do {
      lVar13 = (long)iVar27;
      iVar27 = *(int *)(lVar14 + 0xb4 + lVar13 * 0x10c0);
    } while (-1 < iVar27);
    uVar24 = uStack_10060;
    if (8 < *(uint *)(uStack_10060 + 0x8bd0)) goto override_jmp_100a801d0_case_2;
    fVar63 = (float)auStack_10098._0_4_ - (float)auStack_10208._0_4_;
    fVar46 = plStack_10110._0_4_ * plStack_10110._0_4_ +
             fStack_100d8 * fStack_100d8 + dStack_10158._0_4_ * dStack_10158._0_4_;
    fVar64 = fVar63 * 0.7 + (float)auStack_101b8._0_4_;
    if (fVar64 <= 1.0) {
      fVar64 = 1.0;
    }
                    /* WARNING: Switch is manually overridden */
    switch(*(uint *)(uStack_10060 + 0x8bd0)) {
    case 0:
      if ((byte)uVar33 < 0x12) {
        if ((0x30200UL >> (uVar33 & 0x3f) & 1) != 0) {
          auStack_10098._0_4_ = fVar54;
          auStack_100a8._0_4_ = fVar64;
          uVar11 = FUN_1008db542(&uStack_102e0);
          fVar64 = (float)auStack_100a8._0_4_;
          fVar54 = (float)auStack_10098._0_4_;
          if (uVar11 == uStack_102e0._4_1_) {
            *(undefined8 *)(uStack_10060 + 0x8bb0) =
                 (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 4;
            uVar24 = uStack_10060;
            break;
          }
        }
      }
      uVar24 = uStack_10060;
      if (fVar54 <= fVar64) goto LAB_100a80c9a;
      if (((fVar54 <= fVar64) ||
          (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
          (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.2 + 0.2 <=
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) ||
         ((*(int *)(lVar14 + 0x10 + lVar13 * 0x10c0) == 0 &&
          (fVar64 = (float)*(undefined8 *)(uStack_10060 + 0x2f4),
          fVar54 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x2f4) >> 0x20),
          0.1 <= SQRT(fVar54 * fVar54 + fVar64 * fVar64))))) break;
      iVar12 = FUN_100a72d84(uStack_10060,*(undefined4 *)(uStack_10060 + 0xb4c),&plStack_10058);
      *(int *)(uStack_10060 + 0x8bd8) = iVar12;
      if (iVar12 == 0) {
        uVar11 = FUN_100a728e2(uStack_10060);
        if ((int)uVar11 < 0) {
          *(undefined4 *)(uStack_10060 + 0x8bd0) = 7;
        }
        else {
          *puStack_10150 = uVar11;
        }
      }
      else {
        if (iVar12 != 3) {
          uVar24 = uStack_10060;
          if (iVar12 == 1) {
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 1;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar54 = ((float)auStack_101b8._0_4_ + 70.0) / 100.0;
            auVar59 = ZEXT812(0x3f99999a);
            if (fVar54 <= auVar59._0_4_) {
              auVar59._4_8_ = auVar59._4_8_;
              auVar59._0_4_ = fVar54;
            }
            fVar54 = ((float)(-(uint)(fVar54 < 0.7) & 0x3f333333 |
                             ~-(uint)(fVar54 < 0.7) & auVar59._0_4_) *
                      ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 2.5) * 35.0) /
                     (float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                     (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) + 0x23);
            if ((int)(uVar33 & 0xff) == 10) {
              fVar54 = fVar54 * 0.5;
            }
            *(long *)(uStack_10060 + 0x8bb0) =
                 (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] - (long)(int)(fVar54 * -100000.0)
            ;
          }
          else {
            *(undefined4 *)(uStack_10060 + 0xae4) = 2;
          }
          break;
        }
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 8;
      }
      goto LAB_100a81b8a;
    case 1:
      *(byte *)(uStack_10060 + 0x8c05) = *(byte *)(uStack_10060 + 0x8c05) | 0x10;
      if ((*(int *)(lVar14 + 0x10 + lVar13 * 0x10c0) != 0) ||
         (fVar64 = (float)*(undefined8 *)(uStack_10060 + 0x2f4),
         fVar54 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x2f4) >> 0x20),
         SQRT(fVar54 * fVar54 + fVar64 * fVar64) < 0.1)) {
        bVar42 = false;
      }
      else {
        bVar42 = true;
      }
      uVar11 = *(uint *)auStack_10178;
      if ((((float)auStack_101b8._0_4_ < 2.0) && (uVar11 == 0xffffffff)) &&
         ((fVar46 < 2.25 || (auStack_10138._0_4_ == -1)))) {
        *(undefined4 *)(uStack_10060 + 0xac0) = 0;
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
        *(undefined8 *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
      }
      fVar54 = (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                      *(long *)(uStack_10060 + 0x8bb0)) / 100000.0;
      if (((((uint)uVar33 & 0xfe) == 8) && (uVar11 == 0xffffffff)) && (-0.7 < fVar54)) {
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) & 0xf0;
      }
      bVar43 = bVar42;
      if (0.0 < fVar54) {
        iVar12 = FUN_100a72d84(uStack_10060,*(undefined4 *)(uStack_10060 + 0xb4c),&plStack_10058);
        bVar43 = true;
        if (iVar12 == 1) {
          *(long *)(uStack_10060 + 0x8bb0) =
               (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 30000;
          *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
          bVar43 = bVar42;
        }
      }
      uVar24 = uStack_10060;
      if (bVar43) {
        *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
        goto switchD_100a7ffdb_caseD_5;
      }
      break;
    case 3:
      uVar11 = *(uint *)auStack_10178;
      if ((((float)auStack_101b8._0_4_ < 2.5) && (uVar11 == 0xffffffff)) &&
         ((fVar46 < 1.0 || (auStack_10138._0_4_ == -1)))) {
        *(undefined4 *)(uStack_10060 + 0xac0) = 0;
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
      if ((((uint)uVar33 & 0xfe) == 8) && (uVar11 == 0xffffffff)) {
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) & 0xf0;
      }
      if (0.0 <= (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                        *(long *)(uStack_10060 + 0x8bb0)) / 100000.0) {
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
      goto LAB_100a81b7e;
    case 4:
      if ((float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                 *(long *)(uStack_10060 + 0x8bb0)) / 100000.0 < 1.0) {
        *(byte *)(uStack_10060 + 0x8c05) = *(byte *)(uStack_10060 + 0x8c05) | 0x10;
      }
      auStack_10098._0_4_ = fVar54;
      puVar2 = (ulong *)((long)auStack_10088 + 0xcb0 + (long)iVar12 * 0xd28);
      uVar11 = *(uint *)auStack_10178;
      auStack_100a8._0_4_ = fVar64;
      if (uVar11 == 0xffffffff) {
        if ((((fVar46 < 2.25) || (auStack_10138._0_4_ == -1)) &&
            (*(long *)(uStack_10060 + 0xa38) != 0)) &&
           (lVar14 = *(long *)(*(long *)(uStack_10060 + 0xa38) + 0x338), lVar14 != 0)) {
          uVar24 = *(ulong *)(*(long *)(plVar18[5] + (ulong)(*puStack_10150 >> 4) * 8) + 0x9200 +
                             (ulong)(*puStack_10150 & 0xf) * 0x94a0);
          auVar92._8_8_ = 0;
          auVar92._0_8_ = uVar24;
          fVar54 = (float)(uVar24 >> 0x20);
          auVar72._0_4_ = SQRT(fVar54 * fVar54 + (float)uVar24 * (float)uVar24);
          if (auVar72._0_4_ <= 0.0) {
            uVar15 = 0x3f80000000000000;
          }
          else {
            auVar72._4_4_ = auVar72._0_4_;
            auVar72._8_8_ = 0;
            auVar78 = divps(auVar92,auVar72);
            uVar15 = auVar78._0_8_;
          }
          fVar54 = (float)auStack_10188._0_4_ * (float)((ulong)uVar15 >> 0x20) +
                   (float)auStack_10198._0_4_ * (float)uVar15;
          if ((fVar54 < -0.5) &&
             (fVar64 = SQRT((float)auStack_10218._0_4_ + fVar63 * fVar63),
             lVar14 = *(long *)(lVar14 + 0x70),
             -0.5 - ((fVar64 * fVar64) / (fVar46 + 0.01)) / fVar54 <
             (1.0 - *(float *)(lVar14 + 0x100)) * *(float *)(lVar14 + 0x18c))) {
            *(undefined4 *)(uStack_10060 + 0xac0) = 0;
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
            *(undefined1 *)(uStack_10060 + 0xac4) = 1;
          }
        }
        uVar24 = *puVar2;
        if (((uVar24 >> 0x2e & 1) != 0) || (((uVar24 & 0xff) == 9 && (DAT_1014b36e4 == 0)))) {
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) & 0xf0;
        }
      }
      else if ((-1 < (int)uVar11) && ((*puVar2 & 0x10000000000000) != 0)) {
        uVar45 = *(uint *)(uStack_10060 + 0x8bfc) & 0xffffffef;
        *(uint *)(uStack_10060 + 0x8bfc) = uVar45;
        if (0.0 < *(float *)(*(long *)(plVar18[5] + (ulong)(uVar11 >> 4) * 8) + 0x2f8 +
                            (ulong)(uVar11 & 0xf) * 0x94a0)) {
          *(uint *)(uStack_10060 + 0x8bfc) = uVar45 | 0x20;
        }
      }
      uVar11 = FUN_1008db542(&uStack_102e0);
      if (uVar11 != uStack_102e0._4_1_) {
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
      if ((*(int *)(uStack_10060 + 0x828) == -1) &&
         (1.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                       *(long *)(uStack_10060 + 0x8bb0)) / 100000.0)) {
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
LAB_100a81b7e:
      FUN_100a6fae2(uStack_10060,uVar33 & 0xff,(undefined4)uStack_102e0);
LAB_100a81b8a:
      uVar24 = uStack_10060;
      break;
    case 7:
      if ((int)uStack_100f8 != -1) {
        if ((char)uStack_10114 == '\x01') {
          uVar24 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)(int)uStack_100f8 * 0xd28);
          if (uVar24 < 0x12) {
            if ((0x30700UL >> (uVar24 & 0x3f) & 1) != 0) {
              *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
              if ((*(uint *)(uStack_10060 + 0x8b70) & 0x22) == 0x22) {
                uVar11 = *puStack_10150;
                if (-1 < (int)uVar11) {
                  if ((int)uVar11 < *(int *)((long)plVar18 + 0xc)) {
                    lVar14 = *(long *)(plVar18[5] + (ulong)(uVar11 >> 4) * 8);
                    lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
                    if (*(int *)(lVar14 + 8 + lVar13) != 0) {
                      *(uint *)(uStack_10060 + 0x8b70) =
                           *(uint *)(uStack_10060 + 0x8b70) & 0xffffffdf;
                      _fStack_10080 = 0;
                      auStack_10088 = (undefined1  [8])*(ulong *)(lVar14 + 0x44 + lVar13);
                      auStack_100b8._0_4_ = *(undefined4 *)(lVar14 + 0x4c + lVar13);
                      auStack_10098._0_4_ = fVar54;
                      auStack_100a8._0_4_ = fVar64;
                      auVar52._0_8_ = FUN_100a823d8();
                      auVar52._8_8_ = extraout_XMM0_Qb_01;
                      auVar53._4_12_ = auVar52._4_12_;
                      auVar53._0_4_ =
                           ((float)auVar52._0_8_ + -0.2 + (float)auStack_100b8._0_4_) -
                           (float)uStack_100e8;
                      *(ulong *)auStack_10148._0_8_ =
                           CONCAT44((float)auStack_10088._4_4_ - (float)auStack_100c8._4_4_,
                                    (float)auStack_10088._0_4_ - (float)auStack_100c8._0_4_);
                      *(long *)CONCAT44(fStack_10124,fStack_10128) = auVar53._0_8_;
                      fVar64 = (float)auStack_100a8._0_4_;
                      fVar54 = (float)auStack_10098._0_4_;
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar24 = uStack_10060;
      if (fVar54 <= fVar64) break;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.03) {
        iVar12 = FUN_100a728e2(uStack_10060);
        uVar24 = uStack_10060;
        if (-1 < iVar12) {
          *(int *)(uStack_10060 + 0xb4c) = iVar12;
          goto switchD_100a7ffdb_caseD_5;
        }
        break;
      }
      if ((long)*(int *)(uStack_10060 + 0x8fe0) < 1) {
LAB_100a813d2:
        uVar15 = 0;
      }
      else {
        puVar22 = (undefined8 *)(uStack_10060 + 0x8c90);
        uVar15 = 0;
        lVar14 = 0;
        do {
          if (*(int *)((long)puVar22 + -0x1c) == *(int *)(uStack_10060 + 0xb4c)) {
            if ((int)lVar14 == -1) goto LAB_100a813d2;
            uVar15 = *puVar22;
            break;
          }
          lVar14 = lVar14 + 1;
          puVar22 = puVar22 + 7;
        } while (lVar14 < *(int *)(uStack_10060 + 0x8fe0));
      }
      cVar10 = FUN_100a73400(uStack_10060,*(int *)(uStack_10060 + 0xb4c),uVar15);
      goto LAB_100a81531;
    case 8:
      uVar15 = *(undefined8 *)
                (*(long *)(DAT_1018450c8[5] + (ulong)(*puStack_10150 >> 4) * 8) + 0x44 +
                (ulong)(*puStack_10150 & 0xf) * 0x94a0);
      fVar54 = (float)uVar15 - (float)*(undefined8 *)pfStack_100f0;
      fVar64 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)*(undefined8 *)pfStack_100f0 >> 0x20)
      ;
      fVar63 = SQRT(fVar64 * fVar64 + fVar54 * fVar54);
      if (fVar63 <= 0.0) {
        fVar54 = 0.0;
        fVar64 = 1.0;
      }
      else {
        fVar54 = fVar54 / fVar63;
        fVar64 = fVar64 / fVar63;
      }
      uVar11 = *(uint *)(uStack_10060 + 0x120);
      if ((uVar11 != 0xffffffff) &&
         (*(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8) + 0x2f8 +
                    (ulong)(uVar11 & 0xf) * 0x94a0) <= 0.5)) {
        fVar63 = *(float *)(*(long *)(uStack_10060 + 0xa38) + 0x78);
        fVar46 = *(float *)(*(long *)(uStack_10060 + 0xa38) + 0x7c);
        uVar11 = 0x80;
        if (0.0 < fVar64 * fVar46 + fVar54 * fVar63) {
          uVar11 = 0x40;
        }
        *(uint *)(uStack_10060 + 0x8bfc) = *(uint *)(uStack_10060 + 0x8bfc) | uVar11;
        if (fVar64 * fVar63 - fVar54 * fVar46 <= 0.3) break;
      }
      goto switchD_100a7ffdb_caseD_5;
    }
    goto override_jmp_100a801d0_case_2;
  }
LAB_100a7f792:
  uVar11 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  register0x00001384 = auVar88._4_12_;
  fVar46 = ((float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
           (float)(DAT_101465188 + 1) * 0.15 + 0.9;
  fVar63 = *(float *)(uStack_10060 + 0x14) * (float)auStack_10198._0_4_;
  fStack_100d8 = *(float *)(uStack_10060 + 0x18) * (float)auStack_10188._0_4_;
  DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
  plStack_10110 = (long *)CONCAT44(plStack_10110._4_4_,DAT_1012c4b10);
  fVar64 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2;
  fVar54 = *(float *)(uStack_10060 + 0x91f0);
  uVar93 = 0;
  uVar47 = 0;
  uVar94 = 0;
  fStack_10238 = *(float *)(uStack_10060 + 0x91f4);
  auStack_10148 = ZEXT416(*(uint *)(uStack_10060 + 0x91f8));
  dStack_10158 = 0.0;
  if (0 < iVar12) {
    dStack_10158 = (double)((ulong)auStack_100a8 & 0xffffffff);
  }
  fStack_10128 = (float)auStack_100b8._4_4_;
  fStack_10124 = (float)auStack_100b8._4_4_;
  uStack_10120 = uStack_100ac;
  uStack_1011c = uStack_100ac;
  uStack_100e8._0_4_ = fVar63;
  if (iVar12 < 1) {
    fStack_100cc = 50.0;
    uVar24 = uStack_10060;
    auVar35 = (undefined1  [8])DAT_1028261e8;
  }
  else {
    auStack_10218 = ZEXT416((uint)fVar54);
    auStack_100c8._0_4_ = fVar64;
    auStack_10178._0_4_ = fVar46;
    uVar11 = FUN_100a6fa64(uStack_10060,1);
    uVar24 = uStack_10060;
    auVar35 = auStack_10088;
    bVar26 = *(char *)((long)auStack_10088 + 0xcb0 + (long)(int)auStack_100a8._0_4_ * 0xd28) - 2;
    if ((bVar26 < 0x10) && ((0xc1c5U >> (bVar26 & 0x1f) & 1) != 0)) {
      uVar11 = *(uint *)(&DAT_100b4fcd0 + (long)(char)bVar26 * 4);
    }
    else {
      uVar11 = uVar11 >> 0x1f;
    }
    fStack_100cc = *(float *)((long)*(int *)(uStack_10060 + 0x2d0) * 0x1070 +
                              *(long *)(DAT_1018450c0 + 0x141a8) + 0x2b8 + (long)(int)uVar11 * 4);
    iVar12 = FUN_1008db726(&uStack_102e0);
    fVar46 = (float)auStack_10178._0_4_ * (100.0 / (float)iVar12);
    iVar12 = auStack_100a8._0_4_;
    fVar64 = (float)auStack_100c8._0_4_;
    fVar54 = (float)auStack_10218._0_4_;
    uVar93 = auStack_10218._4_4_;
    uVar47 = auStack_10218._8_4_;
    uVar94 = auStack_10218._12_4_;
  }
  fVar64 = fVar64 + 1.0;
  iVar27 = *(int *)(uVar24 + 0x8bd0);
  if ((iVar27 == 3) && (*(int *)(uVar24 + 0x907c) == 1)) {
    fVar46 = fVar46 * 0.5;
  }
  uStack_10234 = auStack_10228._4_4_;
  uStack_10230 = auStack_10228._8_4_;
  uStack_1022c = auStack_10228._12_4_;
  fStack_101ec = fStack_100d4 * fVar64;
  auStack_10178._4_4_ = uVar93;
  auStack_10178._0_4_ = fVar54 * fVar64;
  uStack_10170 = uVar47;
  uStack_1016c = uVar94;
  auStack_10218._0_4_ = fStack_10238 * fVar64;
  fVar73 = fStack_100d4 * fVar46 + fStack_10128;
  fVar79 = (float)auStack_100b8._0_4_ + (float)auStack_10228._0_4_ * fVar46;
  fVar66 = (float)auStack_10098._0_4_ + (float)auStack_101c8._0_4_ * fVar46;
  fVar91 = fVar79 - (float)uStack_10108;
  fVar75 = fVar73 - *(float *)(uVar24 + 0x48);
  fVar63 = fVar66 - (float)auStack_10208._0_4_;
  auStack_100c8._0_4_ = SQRT(fVar63 * fVar63 + fVar75 * fVar75 + fVar91 * fVar91);
  fVar63 = SQRT((float)auStack_10148._0_4_ * (float)auStack_10148._0_4_ +
                fStack_10238 * fStack_10238 + fVar54 * fVar54) * fVar46;
  uVar11 = *(uint *)(uVar24 + 0x120);
  if ((int)uVar11 < 0) {
    auStack_100c8._0_4_ = (float)auStack_100c8._0_4_ - fVar63;
  }
  else {
    fVar73 = fVar73 - (*(float *)(uVar24 + 0x48) + fVar46 * fStack_10238);
    fVar79 = fVar79 - ((float)uStack_10108 + fVar46 * fVar54);
    fVar66 = fVar66 - ((float)auStack_10208._0_4_ + fVar46 * (float)auStack_10148._0_4_);
    if (fVar63 * -0.5 + (float)auStack_100c8._0_4_ <=
        SQRT(fVar66 * fVar66 + fVar73 * fVar73 + fVar79 * fVar79)) {
      auStack_100c8._0_4_ = (float)auStack_101b8._0_4_ + 0.2;
    }
    else {
      auStack_100c8._0_4_ = (float)auStack_100c8._0_4_ - fVar63;
    }
  }
  if (iVar12 == -1) {
    auVar48 = ZEXT812(0x40200000);
  }
  else {
    auVar48._4_8_ = 0;
    auVar48._0_4_ = (float)*(int *)((long)auVar35 + 0xcf0 + (long)iVar12 * 0xd28) * 0.01 + 1.1;
  }
  fVar63 = ((float)auStack_100b8._0_4_ + (float)auStack_10228._0_4_ * fVar64) -
           ((float)uStack_10108 + fVar54 * fVar64);
  fVar54 = (fStack_10128 + fStack_101ec) - (uStack_10108._4_4_ + fStack_10238 * fVar64);
  if (-1 < (int)uVar11) {
    auVar48._4_8_ = auVar48._4_8_;
    auVar48._0_4_ = auVar48._0_4_ + -0.3;
  }
  fVar46 = ((float)auStack_10098._0_4_ + (float)auStack_101c8._0_4_ * fVar64) -
           ((float)auStack_10208._0_4_ + (float)auStack_10148._0_4_ * fVar64);
  if (auStack_10138._0_4_ != -1) {
    auVar48._4_8_ = auVar48._4_8_;
    auVar48._0_4_ = auVar48._0_4_ + 0.7;
  }
  auStack_10148._0_4_ = auVar48._0_4_;
  if ((int)uStack_100f8 == -1) {
    fVar73 = 2.5;
  }
  else {
    fVar73 = (float)*(int *)((long)auVar35 + 0xcf0 + (long)(int)uStack_100f8 * 0xd28) * 0.01 + 1.9;
  }
  auStack_10098._0_4_ = fVar46 * fVar46 + fVar63 * fVar63 + fVar54 * fVar54;
  lVar14 = *(long *)(lStack_101a8 + uVar38 * 8);
  auStack_101c8._0_4_ = *(undefined4 *)(lVar14 + 0x9080 + lVar13);
  uVar15 = *(undefined8 *)(lVar14 + 0x14 + lVar13);
  fVar54 = (float)auStack_10188._0_4_ * (float)((ulong)uVar15 >> 0x20);
  auVar71._0_4_ = -fVar54;
  auVar71._4_4_ = -fVar54;
  auVar71._8_4_ = -((float)auStack_10188._4_4_ * 0.0);
  auVar71._12_4_ = -((float)auStack_10188._4_4_ * 0.0);
  auStack_10198._4_12_ = auVar71._4_12_;
  auStack_10198._0_4_ = auVar71._0_4_ - (float)auStack_10198._0_4_ * (float)uVar15;
  auStack_10208[0] = 0.0 < (float)auStack_10198._0_4_;
  auStack_10188._0_4_ = fVar73 * 1.3;
  fStack_10128 = (float)CONCAT31(fStack_10128._1_3_,(float)auStack_100c8._0_4_ < fVar73 * 1.3);
  fStack_10238 = (float)auStack_10228._0_4_ * fVar64;
  iVar12 = FUN_100a6fa64(lVar14 + lVar13,1);
  if (iVar12 < 0) {
    bVar42 = false;
  }
  else {
    bVar42 = *(char *)((long)auVar35 + 0xcb0 + (long)iVar12 * 0xd28) == '\a';
  }
  uStack_100e8._0_4_ = (float)uStack_100e8 + fStack_100d8;
  fVar54 = SQRT((float)auStack_10098._0_4_);
  auStack_10098._0_4_ = fVar54;
  bVar43 = false;
  uStack_10108 = *(ulong *)((long)auVar35 + 0xcb0 + (long)dStack_10158 * 0xd28);
  if (((-1 < (int)uVar11) && (0.2 < (float)uStack_100e8)) && ((int)uStack_10108 < 0)) {
    if ((int)uVar11 < *(int *)((long)plStack_101a0 + 0xc)) {
      lVar14 = *(long *)(lStack_101a8 + (ulong)(uVar11 >> 4) * 8);
      lVar13 = (ulong)(uVar11 & 0xf) * 0x94a0;
      if (*(int *)(lVar14 + 8 + lVar13) != 0) {
        bVar43 = false;
        if ((fVar54 < 25.0) && (*(int *)(lVar14 + 0x7f8 + lVar13) == 0x22d)) {
          bVar43 = *(int *)(uStack_10060 + 0x368) == 1;
        }
        goto LAB_100a7fde6;
      }
    }
    bVar43 = false;
  }
LAB_100a7fde6:
  auStack_100b8._0_4_ = uVar11;
  bVar44 = auStack_10138._0_4_ != -1;
  bVar26 = FUN_100a7c200();
  uVar24 = uStack_10060;
  iVar12 = (int)uStack_100f8;
  if (iVar27 < 2) {
    bVar26 = 0.4 < (float)uStack_100e8 & bVar26 & (bVar44 || -1 < (int)uVar11);
    bVar39 = (byte)uStack_10114;
    if (((((iVar12 != -1) && ((bVar39 ^ 1) == 0)) &&
         ((-1 < (int)(float)uStack_10108 ||
          ((uVar38 = (ulong)*(byte *)((long)auStack_10088 + 0xcb0 + (long)iVar12 * 0xd28),
           uVar38 < 0x12 && ((0x30700UL >> (uVar38 & 0x3f) & 1) != 0)))))) &&
        (!bVar43 && bVar26 == 0)) ||
       ((((float)auStack_10098._0_4_ < 2.8 &&
         (0x13 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070))) &&
        ((!bVar43 && (~bVar39 & auStack_100a8._0_4_ != -1) == 0) && bVar26 == 0)))) {
      *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    }
    cVar10 = FUN_100a82450();
    if (cVar10 == '\0') {
      uVar11 = (uint)plStack_10110._0_4_;
      uVar24 = uStack_10060;
      if (((float)auStack_100c8._0_4_ < (float)auStack_10148._0_4_ && bVar26 == 0) &&
         ((DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3,
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fStack_100cc * 0.004 + 0.5
          || (uVar11 = DAT_1012c4b10, -1 < (int)auStack_100b8._0_4_)))) {
        *(undefined8 *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
        goto override_jmp_100a801d0_case_2;
      }
      uVar45 = (uint)uStack_100f8;
      if (((uVar45 == 0xffffffff || bVar26 != 0) || (bVar39 ^ 1) != 0) ||
         (2 < *(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uVar45 * 0xd28) - 2)) {
LAB_100a815e1:
        if ((auStack_100a8._0_4_ & uVar45) == 0xffffffff) {
          if (0.0 < (float)auStack_10198._0_4_) {
            lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
            if (0.0 < (float)(lVar14 - *(long *)(uStack_10060 + 0x8bc0)) / 100000.0) {
              if (iStack_100d0 == 2) {
                uVar11 = uVar11 * 0x343fd + 0x269ec3;
                DAT_1012c4b10 = uVar11;
                if ((float)auStack_10098._0_4_ < (float)auStack_10188._0_4_) {
                  fVar54 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                          (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.05;
LAB_100a819d8:
                  uVar11 = DAT_1012c4b10;
                  if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar54 + 0.5)
                  goto LAB_100a819e9;
                }
              }
              else if (iStack_100d0 == 1) {
                uVar11 = uVar11 * 0x343fd + 0x269ec3;
                DAT_1012c4b10 = uVar11;
                if ((float)auStack_10098._0_4_ < (float)auStack_10188._0_4_) {
                  fVar54 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                          (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.01;
                  goto LAB_100a819d8;
                }
              }
            }
          }
        }
        if ((((!(bVar39 != 0 || bVar26 != 0)) && ((uStack_10108 & 0x4000) == 0)) &&
            (((uint)uStack_10108 & 0xff) - 2 < 3)) && (uVar45 != 0xffffffff)) {
          if (((0.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] -
                             *(long *)(uStack_10060 + 0x8bc0)) / 100000.0) && (iStack_100d0 != 0))
             && ((*(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uVar45 * 0xd28) - 2 < 3 &&
                 ((fStack_10128._0_1_ & auStack_10208[0]) == 1)))) {
            uVar11 = uVar11 * 0x343fd + 0x269ec3;
            DAT_1012c4b10 = uVar11;
            if ((float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fStack_100cc * 0.01 + 0.1) {
              DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
              *(long *)(uStack_10060 + 0x8bc0) =
                   (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] -
                   (long)(int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5
                               + 0.6) * -100000.0);
              *(undefined4 *)(uStack_10060 + 0x8bd0) = 2;
              goto override_jmp_100a801d0_case_2;
            }
          }
        }
        if (((auStack_101b8._0_4_ < 15.0) &&
            (DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3,
            (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.005)) &&
           ((auStack_100b8._0_4_ == -1 &&
            ((((*(byte *)((long)plStack_101a0 + 0xd77c) & 1) == 0 &&
              (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
              0.2 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) &&
             (*(int *)(uStack_10060 + 0x30) != 1)))))) {
          plStack_10058 = (long *)CONCAT71(plStack_10058._1_7_,1);
          FUN_100a77872(uStack_10060,&plStack_10058,4);
          uVar24 = uStack_10060;
        }
        goto override_jmp_100a801d0_case_2;
      }
      lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
      if ((float)(lVar14 - *(long *)(uStack_10060 + 0x8bc0)) / 100000.0 <= 0.0) goto LAB_100a815e1;
      if (iStack_100d0 == 2) {
        fVar54 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.05 + 0.5;
      }
      else {
        if (iStack_100d0 != 1) goto LAB_100a815e1;
        fVar54 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * -0.01 + 0.3;
      }
      DAT_1012c4b10 = uVar11 * 0x343fd + 0x269ec3;
      uVar11 = DAT_1012c4b10;
      if ((fVar54 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) ||
         ((fStack_10128._0_1_ & auStack_10208[0]) != 1)) goto LAB_100a815e1;
LAB_100a819e9:
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar54 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar54 = fVar54 + fVar54;
    }
    else {
      if ((*(int *)(uVar24 + 0x2c) == 0) && (auStack_100b8._0_4_ == -1)) {
        *(uint *)(uVar24 + 0x8bfc) = *(uint *)(uVar24 + 0x8bfc) & 0xfffffffc | 2;
      }
      if (bVar39 == 0) goto override_jmp_100a801d0_case_2;
      DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
      fVar54 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar54 = fVar54 + fVar54;
      lVar14 = (&DAT_101843d90)[*(int *)(uVar24 + 0x8bb8)];
    }
    *(long *)(uVar24 + 0x8bc0) = lVar14 - (int)((fVar54 + 1.3) * -100000.0);
LAB_100a80c9a:
    *(undefined4 *)(uVar24 + 0x8bd0) = 7;
    goto override_jmp_100a801d0_case_2;
  }
  iVar9 = (int)plStack_10110._0_4_;
  switch(iVar27) {
  case 2:
    *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    if (0.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] -
                     *(long *)(uStack_10060 + 0x8bc0)) / 100000.0) {
      *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
    }
    if (iStack_100d0 == 0) {
      DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
      if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.9) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        uVar93 = 0;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4) {
          *(long *)(uStack_10060 + 0x8bb0) =
               (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 20000;
          uVar93 = 3;
        }
        *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar93;
      }
    }
    break;
  case 3:
    DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
    if (((auStack_100b8._0_4_ == -1) &&
        ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.02)) &&
       ((*(byte *)((long)plStack_101a0 + 0xd77c) & 1) == 0)) {
      plStack_10058 = (long *)CONCAT71(plStack_10058._1_7_,1);
      FUN_100a77872(uStack_10060,&plStack_10058,4);
    }
    uVar11 = DAT_103886c70 & 0x1e00;
    fVar54 = (float)auStack_100c8._0_4_;
    if (uVar11 == 0) {
      uVar11 = FUN_100a824a0(uStack_10060);
      fVar54 = (float)auStack_100c8._0_4_;
      if (uVar11 < 4) {
        uVar11 = *(uint *)(&DAT_100b4d270 + (long)(int)uVar11 * 4);
        goto LAB_100a80915;
      }
    }
    else {
LAB_100a80915:
      *(uint *)(uStack_10060 + 0x8c04) = *(uint *)(uStack_10060 + 0x8c04) | uVar11;
    }
    iVar12 = *(int *)(uStack_10060 + 0x907c);
    uVar24 = uStack_10060;
    if (((iVar12 != 4) && (iVar12 != 7)) && (iVar12 == 1)) {
      lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
      fVar64 = (float)(lVar14 - *(long *)(uStack_10060 + 0x8bb0)) / 100000.0;
      if (0.0 < fVar64) {
        if ((float)auStack_10148._0_4_ <= fVar54) {
          if ((fVar54 <= (float)auStack_10148._0_4_ * 4.0) && (fVar64 <= 8.0)) goto LAB_100a81529;
          *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
          uVar93 = 0;
        }
        else {
          iVar12 = FUN_1008db726(&uStack_102e0);
          *(long *)(uStack_10060 + 0x8bb0) =
               lVar14 - (int)((4.9 / (float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                                     (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070)
                                            + 0x28) + (float)DAT_101465188 * 0.25 + 0.6) *
                              (100.0 / (float)iVar12) * -100000.0);
          uVar93 = 4;
        }
        *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar93;
        uVar24 = uStack_10060;
      }
    }
    goto LAB_100a81529;
  case 4:
    if ((float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] - *(long *)(uStack_10060 + 0x8bb0)
               ) / 100000.0 <= 0.0) {
      iVar12 = FUN_100a827d4(*(undefined4 *)(uStack_10060 + 0x828));
      if (iVar12 == 0) {
        if (((float)auStack_10198._0_4_ <= 0.0) || (!(bool)(auStack_101c8._0_4_ != 0 & bVar42))) {
          uVar24 = uStack_10060;
          if ((-1 < (int)uStack_100f8) &&
             (((0.0 < (float)auStack_10198._0_4_ && (!bVar42)) &&
              (*(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uStack_100f8 * 0xd28) - 2 < 3))))
          {
            plStack_10058 = (long *)0x0;
            iVar12 = FUN_100a43b9c(plStack_101a0,uStack_10060 + 0xc,puStack_10150,0,&plStack_10058,
                                   &plStack_10058,uStack_10060 + 0x1d0,&plStack_101e8,auStack_10318)
            ;
            if (iVar12 != 0) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar54 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
              fVar64 = (4.0 - (float)DAT_101465188) * fStack_100cc * 0.0005;
              bVar42 = fVar64 == fVar54;
              bVar43 = fVar64 < fVar54;
              goto LAB_100a813b6;
            }
            uVar24 = uStack_10060;
            if (100.0 < fStack_100cc) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            }
          }
        }
        else {
          DAT_1012c4b10 = iVar9 * 0x343fd + 0x269ec3;
          fVar54 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          bVar42 = fVar54 == 0.03;
          bVar43 = 0.03 < fVar54;
LAB_100a813b6:
          uVar24 = uStack_10060;
          if (!bVar43 && !bVar42) goto LAB_100a80847;
        }
      }
      else {
        *(undefined4 *)(uVar24 + 0x8bd0) = 0;
      }
    }
    else {
LAB_100a80847:
      *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      uVar24 = uStack_10060;
    }
LAB_100a81529:
    cVar10 = FUN_100a82450(uVar24);
LAB_100a81531:
    uVar24 = uStack_10060;
    if (cVar10 != '\0') goto switchD_100a7ffdb_caseD_5;
    break;
  case 7:
    *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    if (iVar12 == -1) {
      if (iStack_100d0 == 0) goto LAB_100a811b2;
    }
    else if ((iStack_100d0 == 0) &&
            (*(byte *)((long)auStack_10088 + 0xcb0 + (long)iVar12 * 0xd28) - 2 < 3)) {
LAB_100a811b2:
      DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
      uVar11 = DAT_1012c4b10 >> 0x10;
      uVar93 = 0;
      *(undefined8 *)(uStack_10060 + 0x8bc0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
      if ((float)((uVar11 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4) {
        *(long *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 20000
        ;
        uVar93 = 3;
      }
      *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar93;
    }
    if ((float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] - *(long *)(uStack_10060 + 0x8bc0)
               ) / 100000.0 <= 0.0) break;
  default:
switchD_100a7ffdb_caseD_5:
    *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
    uVar24 = uStack_10060;
  }
override_jmp_100a801d0_case_2:
  pfVar19 = pfStack_100f0;
  auVar88 = _auStack_10078;
LAB_100a81b98:
  if (DAT_1014b36d8 != 0) {
    if (*(char *)(uVar24 + 0xb40) != '\0') {
      uVar11 = 0xfa;
      if (DAT_101464ca8 == 0) {
        uVar11 = 7;
      }
      iVar12 = *(int *)(uVar24 + 0x988);
      if (*(uint *)(uVar24 + 0x984) < uVar11) {
        uVar11 = *(uint *)(uVar24 + 0x984);
      }
      if (iVar12 < 0) {
        iVar12 = 0;
        if (-1 < (long)*(int *)(uVar24 + 0x2d0)) {
          iVar12 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                           (long)*(int *)(uVar24 + 0x2d0) * 0x1070);
        }
      }
      lVar14 = DAT_1018450c8[(ulong)uVar11 * 4 + 0x14de];
      _auStack_10078 = auVar88;
      FUN_100a718e2(uVar24,&plStack_10058);
      if ((((*(int *)(uStack_10060 + 0x120) != -1) || (*(long *)(uStack_10060 + 0x370) == 0)) ||
          (*(int *)(*(long *)(uStack_10060 + 0x370) + 8) != iStack_10118)) ||
         ((*(float *)(uStack_10060 + 0x8b78) != 0.0 || (NAN(*(float *)(uStack_10060 + 0x8b78)))))) {
LAB_100a81c46:
        lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb30)];
        uVar24 = uStack_10060;
        auVar88 = _auStack_10078;
        if (*(char *)(uStack_10060 + 0x138) == '\0') {
          *(long *)(uStack_10060 + 0xb38) = lVar14 + 200000;
        }
        else if ((0.0 <= (float)(lVar14 - *(long *)(uStack_10060 + 0xb38)) / 100000.0) &&
                ((*(byte *)(uStack_10060 + 0x8bfc) & 0xf) == 0)) goto LAB_100a81ca1;
      }
      else {
        iVar27 = *(int *)(lVar14 + 4 + (long)iVar12 * 0x10c0);
        if ((((iVar27 != 1) &&
             ((iVar27 != 2 ||
              (*(int *)(lVar14 + 0x5c + (long)iVar12 * 0x10c0) == *(int *)(uStack_10060 + 0xc)))))
            || ((*(byte *)(uStack_10060 + 0x8bfc) & 0xf) != 0)) ||
           (((((fVar54 = SUB84(plStack_10058,0) - (float)*(undefined8 *)pfVar19,
               fVar64 = (float)((ulong)plStack_10058 >> 0x20) -
                        (float)((ulong)*(undefined8 *)pfVar19 >> 0x20),
               10.0 <= fVar64 * fVar64 + fVar54 * fVar54 || (9 < *(uint *)(uStack_10060 + 0xacc)))
              || ((0x203U >> (*(uint *)(uStack_10060 + 0xacc) & 0x1f) & 1) == 0)) ||
             (iVar12 = FUN_100a6fa64(uStack_10060,0), iVar12 < 0)) ||
            ((uVar24 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar12 * 0xd28),
             (uVar24 >> 0x31 & 1) == 0 &&
             ((0x11 < (byte)uVar24 || ((0x30200UL >> (uVar24 & 0x3f) & 1) == 0))))))))
        goto LAB_100a81c46;
        uVar24 = uStack_10060;
        auVar88 = _auStack_10078;
        if ((*(char *)(uStack_10060 + 0x138) != '\0') ||
           (lVar14 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb30)],
           (float)(lVar14 - *(long *)(uStack_10060 + 0xb38)) / 100000.0 < 0.0)) goto LAB_100a81e26;
LAB_100a81ca1:
        DAT_103886c68._3_1_ = DAT_103886c68._3_1_ | 0x20;
        *(long *)(uStack_10060 + 0xb38) = lVar14 + 200000;
        uVar24 = uStack_10060;
        auVar88 = _auStack_10078;
      }
    }
  }
LAB_100a81e26:
  fVar54 = *(float *)(uVar24 + 0xa84);
  fVar64 = *(float *)(uVar24 + 0xa88);
  fVar63 = *(float *)(uVar24 + 0xa8c);
  uVar93 = *(undefined4 *)(uVar24 + 0xa90);
  if (-0.001 <= auVar88._0_4_) {
LAB_100a81e66:
    if ((*(byte *)(uVar24 + 0x8bfc) & 0xf) != 0) {
      if (((DAT_103886c70 | *(uint *)(uVar24 + 0x8c04)) & 0x1e00) == 0) {
        if (*(int *)(uVar24 + 0x8bd0) != 4) {
          auStack_10078._0_4_ = fVar63;
          uStack_100e8 = CONCAT44(uStack_100e8._4_4_,fVar64);
          auStack_10098._0_4_ = fVar54;
          _asinf();
          auStack_100c8._4_4_ = extraout_XMM0_Db_00;
          auStack_100c8._0_4_ = extraout_XMM0_Da_00;
          fStack_100c0 = (float)(int)extraout_XMM0_Qb_02;
          fStack_100bc = (float)(int)((ulong)extraout_XMM0_Qb_02 >> 0x20);
          uVar47 = _sinf();
          auStack_100a8._0_4_ = uVar47;
          fVar64 = (float)_cosf();
          fVar54 = (float)auStack_10098._0_4_ * fVar64 -
                   (float)uStack_100e8 * (float)auStack_100a8._0_4_;
          fVar64 = (float)uStack_100e8 * fVar64 +
                   (float)auStack_10098._0_4_ * (float)auStack_100a8._0_4_;
          uVar24 = uStack_10060;
          fVar63 = (float)auStack_10078._0_4_;
        }
      }
    }
  }
  else if (0.001 <= auVar88._0_4_) goto LAB_100a81e66;
  fVar46 = SQRT(fVar63 * fVar63 + fVar64 * fVar64 + fVar54 * fVar54);
  fVar75 = 1.0;
  fVar73 = 0.0;
  fVar91 = 0.0;
  if (1e-10 < fVar46) {
    fVar46 = 1.0 / fVar46;
    fVar73 = fVar54 * fVar46;
    fVar75 = fVar64 * fVar46;
    fVar91 = fVar63 * fVar46;
  }
  *(float *)(uVar24 + 0x8be0) = fVar73;
  *(float *)(uVar24 + 0x8be4) = fVar75;
  *(float *)(uVar24 + 0x8be8) = fVar91;
  *(undefined4 *)(uVar24 + 0x8bec) = uVar93;
  fVar64 = (float)_atan2f();
  fVar63 = (float)DAT_101843da0;
  fVar46 = 0.5 - (fVar63 / 100000.0 - *(float *)(uVar24 + 0x8bf4));
  fVar46 = fVar46 + fVar46;
  fVar54 = 0.0;
  if (0.0 <= fVar46) {
    fVar54 = fVar46;
  }
  fVar54 = ABS(*(float *)(uVar24 + 0x8bdc) - fVar64) * DAT_1012c2688 +
           fVar54 * *(float *)(uVar24 + 0x8bf0);
  auVar74 = ZEXT812(0x3f800000);
  if (fVar54 <= auVar74._0_4_) {
    auVar74._4_8_ = auVar74._4_8_;
    auVar74._0_4_ = fVar54;
  }
  *(int *)(uVar24 + 0x8bf0) = auVar74._0_4_;
  *(float *)(uVar24 + 0x8bf4) = fVar63 / 100000.0;
  *(float *)(uVar24 + 0x8bdc) = fVar64;
LAB_100a8203b:
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

