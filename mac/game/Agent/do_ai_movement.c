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
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  float *pfVar21;
  long *plVar22;
  float *pfVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  uint *puVar27;
  byte bVar28;
  int iVar29;
  long lVar30;
  int *piVar31;
  size_t sVar32;
  long *plVar33;
  long lVar34;
  ulong uVar35;
  long *plVar36;
  undefined1 auVar37 [8];
  void *pvVar38;
  long *plVar39;
  ulong uVar40;
  undefined8 unaff_R13;
  byte bVar41;
  long lVar42;
  ulong uVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  uint uVar47;
  float fVar48;
  float extraout_XMM0_Da;
  undefined1 auVar50 [12];
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar49;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 extraout_XMM0_Qb_02;
  float fVar56;
  float fVar65;
  undefined1 auVar59 [12];
  float fVar57;
  float fVar58;
  undefined1 auVar60 [12];
  undefined1 auVar61 [12];
  undefined1 auVar78 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar77;
  float fVar81;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar102;
  undefined1 auVar82 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar85 [16];
  float fVar86;
  float fVar87;
  float fVar103;
  float fVar96;
  undefined1 auVar88 [16];
  undefined1 auVar90 [16];
  undefined1 auVar89 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  float fVar97;
  float fVar98;
  undefined1 auVar99 [16];
  undefined4 uVar100;
  undefined4 uVar101;
  ulong auStack_10318 [5];
  undefined1 auStack_102f0 [16];
  undefined8 uStack_102e0;
  undefined8 uStack_102d8;
  undefined8 uStack_102d0;
  undefined8 uStack_102c8;
  undefined4 uStack_102c0;
  undefined8 uStack_102b8;
  float fStack_102b0;
  float fStack_102ac;
  undefined8 uStack_102a8;
  undefined1 auStack_102a0 [16];
  undefined8 uStack_10290;
  undefined8 uStack_10288;
  undefined8 uStack_10280;
  undefined8 uStack_10278;
  undefined4 uStack_10250;
  float fStack_10248;
  float fStack_10244;
  undefined8 uStack_10240;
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
      (uVar13 = *(uint *)(param_1 + 0xb48), (int)uVar13 < 0)) ||
     (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar13)) {
LAB_100a7c604:
    lVar16 = FUN_100a71c60(param_1);
    if (lVar16 != 0) {
      bVar44 = true;
      uVar26 = 0;
      do {
        if ((long)*(int *)(lVar16 + 0x70) <= (long)uVar26) goto LAB_100a7c6b1;
        lVar15 = uVar26 * 8;
        uVar26 = uVar26 + 1;
        uVar17 = *(undefined8 *)
                  (*(long *)(lVar16 + 0x50 +
                            (long)(int)((long)((ulong)(uint)((int)uVar26 >> 0x1f) << 0x20 |
                                              uVar26 & 0xffffffff) % (long)*(int *)(lVar16 + 0x70))
                            * 8) + 8);
        uVar3 = *(undefined8 *)(*(long *)(lVar16 + 0x50 + lVar15) + 8);
        fVar56 = (float)uVar3;
        fVar66 = (float)((ulong)uVar3 >> 0x20);
        if ((*(float *)(uStack_10060 + 0x48) - fVar66) * ((float)uVar17 - fVar56) -
            (*(float *)(uStack_10060 + 0x44) - fVar56) * ((float)((ulong)uVar17 >> 0x20) - fVar66) <
            0.0) {
          bVar44 = false;
        }
      } while (bVar44);
      if (lVar16 == *(long *)(uStack_10060 + 0xb58)) {
        *(undefined4 *)(uStack_10060 + 0x8b5c) = 0;
      }
      else {
        *(undefined4 *)(uStack_10060 + 0xa78) = 1;
        *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
      }
    }
LAB_100a7c6b1:
    uVar17 = *(undefined8 *)(uStack_10060 + 0x2b58 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18);
    fVar56 = (float)uVar17 - (float)*(undefined8 *)(uStack_10060 + 0x44);
    fVar66 = (float)((ulong)uVar17 >> 0x20) -
             (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
    fVar56 = SQRT(fVar66 * fVar66 + fVar56 * fVar56);
    auVar59 = ZEXT812(0x3f800000);
    if (auVar59._0_4_ <= *(float *)(uStack_10060 + 0xa7c)) {
      auVar59._4_8_ = auVar59._4_8_;
      auVar59._0_4_ = *(float *)(uStack_10060 + 0xa7c);
    }
    param_1 = uStack_10060;
    if ((fVar56 < auVar59._0_4_) &&
       (fVar56 + 1.5 <
        *(float *)(uStack_10060 + 0x2b60 + (long)*(int *)(uStack_10060 + 0x8b5c) * 0x18) -
        *(float *)(uStack_10060 + 0x4c))) {
      *(undefined4 *)(uStack_10060 + 0xa78) = 1;
      *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
    }
  }
  else {
    lVar16 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8);
    lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
    if ((*(int *)(lVar16 + 8 + lVar15) == 0) ||
       (fVar56 = *(float *)(lVar16 + 0x44 + lVar15), fVar66 = *(float *)(lVar16 + 0x48 + lVar15),
       fVar48 = fVar66 - *(float *)(param_1 + 0xa48), fVar65 = *(float *)(lVar16 + 0x4c + lVar15),
       fVar77 = fVar56 - *(float *)(param_1 + 0xa44), fVar81 = fVar65 - *(float *)(param_1 + 0xa4c),
       fVar66 = fVar66 - *(float *)(param_1 + 0x48), fVar56 = fVar56 - *(float *)(param_1 + 0x44),
       fVar65 = fVar65 - *(float *)(param_1 + 0x4c),
       SQRT(fVar81 * fVar81 + fVar48 * fVar48 + fVar77 * fVar77) <=
       SQRT(fVar65 * fVar65 + fVar66 * fVar66 + fVar56 * fVar56) * 0.1 + 3.0)) goto LAB_100a7c604;
    lVar42 = *(long *)(param_1 + 0xa68);
    lVar16 = FUN_100a71c60(lVar16 + lVar15);
    plVar20 = DAT_1018450c8;
    if (lVar42 == lVar16) {
      if (*(int *)(param_1 + 0x8b58) != 0) goto LAB_100a7c604;
    }
    else {
      uVar26 = (ulong)(*(uint *)(param_1 + 0xb48) >> 4);
      lVar16 = *(long *)(DAT_1018450c8[5] + uVar26 * 8);
      lVar15 = (ulong)(*(uint *)(param_1 + 0xb48) & 0xf) * 0x94a0;
      uVar17 = *(undefined8 *)(lVar16 + 0x44 + lVar15);
      *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(lVar16 + 0x4c + lVar15);
      *(undefined8 *)(param_1 + 0xa44) = uVar17;
      uVar17 = FUN_100a71c60(lVar15 + *(long *)(plVar20[5] + uVar26 * 8));
      *(undefined8 *)(param_1 + 0xa68) = uVar17;
      *(undefined4 *)(param_1 + 0xa78) = 1;
      *(undefined4 *)(param_1 + 0x8b58) = 0;
    }
  }
LAB_100a7c72a:
  pfVar21 = (float *)(param_1 + 0x44);
  uStack_10061 = 0;
  iStack_10118 = -1;
  uStack_101f0 = 0;
  if (*(long *)(*DAT_1018450c8 + 0x98) != 0) {
    FUN_100a166d2(*(undefined8 *)pfVar21,*(long *)(*DAT_1018450c8 + 0x98),&uStack_101f0,
                  &iStack_10118);
    param_1 = uStack_10060;
  }
  if ((*(long *)(param_1 + 0x370) == 0) ||
     (*(int *)(*(long *)(param_1 + 0x370) + 8) == iStack_10118)) {
    uVar26 = 0;
  }
  else {
    uStack_10061 = 1;
    uVar26 = CONCAT71((int7)((ulong)unaff_R13 >> 8),1);
  }
  pfStack_100f0 = pfVar21;
  if (*(int *)(param_1 + 0x8b58) == 0) {
LAB_100a7c7f9:
    plVar20 = DAT_1018450c8;
    _fStack_10090 = 0;
    auStack_10098 = (undefined1  [8])*(ulong *)(param_1 + 0x44);
    auStack_100a8._0_4_ = *(float *)(param_1 + 0x4c);
    auStack_100a8._4_4_ = *(undefined4 *)(param_1 + 0x50);
    uStack_100a0 = 0.0;
    uStack_1009c = 0.0;
    uVar13 = *(uint *)(param_1 + 0x8b6c);
    if (uVar13 != 0) {
      if ((((uVar13 & 2) != 0) && (uVar47 = *(uint *)(param_1 + 0xb48), -1 < (int)uVar47)) &&
         ((int)uVar47 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        auVar37 = (undefined1  [8])CONCAT44(0,uVar47 >> 4);
        lVar16 = *(long *)(DAT_1018450c8[5] + (long)auVar37 * 8);
        lVar15 = (ulong)(uVar47 & 0xf) * 0x94a0;
        if (*(int *)(lVar16 + 8 + lVar15) != 0) {
          uVar47 = *(uint *)(lVar16 + 0x120 + lVar15);
          if ((int)uVar47 < 0) {
            lVar42 = lVar16 + lVar15;
          }
          else {
            lVar42 = (ulong)(uVar47 & 0xf) * 0x94a0 +
                     *(long *)(DAT_1018450c8[5] + (ulong)(uVar47 >> 4) * 8);
          }
          if (*(long *)(lVar16 + 0xa38 + lVar15) == 0) {
            uVar17 = *(undefined8 *)(lVar42 + 0x2f4);
            auVar85 = ZEXT816(0);
          }
          else {
            fVar56 = *(float *)(lVar42 + 0x2f4);
            fVar66 = *(float *)(lVar42 + 0x2f8);
            uVar17 = *(undefined8 *)(lVar16 + 0x88 + lVar15);
            uVar3 = *(undefined8 *)(lVar16 + 0x98 + lVar15);
            uVar4 = *(undefined8 *)(lVar16 + 0xa8 + lVar15);
            uVar17 = CONCAT44((float)((ulong)uVar4 >> 0x20) * 0.0 +
                              fVar66 * (float)((ulong)uVar3 >> 0x20) +
                              fVar56 * (float)((ulong)uVar17 >> 0x20),
                              (float)uVar4 * 0.0 + fVar66 * (float)uVar3 + fVar56 * (float)uVar17);
            auVar85 = ZEXT416((uint)(*(float *)(lVar16 + 0xb0 + lVar15) * 0.0 +
                                    fVar66 * *(float *)(lVar16 + 0xa0 + lVar15) +
                                    fVar56 * *(float *)(lVar16 + 0x90 + lVar15)));
          }
          register0x00001244 = auVar85._4_12_;
          uVar3 = *(undefined8 *)(lVar16 + 0x44 + lVar15);
          auStack_100a8._0_4_ = auVar85._0_4_ * 0.8 + *(float *)(lVar16 + 0x4c + lVar15);
          auStack_10098._4_4_ = (float)((ulong)uVar3 >> 0x20) + (float)((ulong)uVar17 >> 0x20) * 0.8
          ;
          auStack_10098._0_4_ = (float)uVar3 + (float)uVar17 * 0.8;
          _fStack_10090 = 0;
          if ((char)uVar13 < '\0') {
            auStack_10078 = auVar37;
            cVar12 = FUN_100a7c200(param_1);
            if (cVar12 == '\0') {
              fVar56 = 0.4;
            }
            else {
              fVar56 = 0.25;
            }
            fVar66 = -1.0;
            uVar13 = *(int *)(uStack_10060 + 0x828) - 0x113;
            fStack_1008c = (float)auStack_10098._4_4_;
            if ((uVar13 < 0xb) && ((0x423U >> (uVar13 & 0x1f) & 1) != 0)) {
              fVar66 = 1.0;
            }
            auStack_10098._4_4_ =
                 (float)auStack_10098._4_4_ - fVar56 * fVar66 * *(float *)(uStack_10060 + 0x14);
            auStack_10098._0_4_ =
                 *(float *)(uStack_10060 + 0x18) * fVar56 * fVar66 + (float)auStack_10098._0_4_;
            fStack_10090 = 0.0;
            auVar37 = auStack_10078;
            param_1 = uStack_10060;
          }
          uVar17 = *(undefined8 *)(lVar16 + 0x44 + lVar15);
          *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(lVar16 + 0x4c + lVar15);
          *(undefined8 *)(param_1 + 0xa44) = uVar17;
          uVar17 = FUN_100a71c60(lVar15 + *(long *)(plVar20[5] + (long)auVar37 * 8));
          *(undefined8 *)(uStack_10060 + 0xa68) = uVar17;
          param_1 = uStack_10060;
          goto LAB_100a7c889;
        }
      }
      if ((uVar13 & 1) != 0) {
        _fStack_10090 = 0;
        auStack_10098 = (undefined1  [8])*(ulong *)(param_1 + 0xa44);
        auStack_100a8._0_4_ = *(float *)(param_1 + 0xa4c);
        auStack_100a8._4_4_ = *(undefined4 *)(param_1 + 0xa50);
        uStack_100a0 = 0.0;
        uStack_1009c = 0.0;
      }
    }
LAB_100a7c889:
    uVar100 = auStack_100a8._4_4_;
    uVar49 = uStack_100a0;
    uVar101 = uStack_1009c;
    if (*(int *)(param_1 + 0xa78) != 0) {
      fStack_100d4 = (float)uVar26;
      lVar16 = *(long *)(param_1 + 0xa68);
      uVar26 = param_1;
      lVar15 = FUN_100a71c60(param_1);
      if (lVar16 != lVar15) {
        uVar13 = *(uint *)(param_1 + 0xb48);
        if ((-1 < (int)uVar13) && ((int)uVar13 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar16 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8);
          lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
          if (*(int *)(lVar16 + 8 + lVar15) != 0) {
            _DAT_103886c40 = *(undefined8 *)(lVar16 + 0x44 + lVar15);
            _DAT_103886c48 = *(undefined8 *)(lVar16 + 0x4c + lVar15);
          }
        }
        fVar56 = *(float *)(param_1 + 0xa48) - *(float *)(param_1 + 0x48);
        fVar66 = *(float *)(param_1 + 0xa44) - *(float *)(param_1 + 0x44);
        fVar65 = *(float *)(param_1 + 0xa4c) - *(float *)(param_1 + 0x4c);
        fVar56 = SQRT(fVar65 * fVar65 + fVar56 * fVar56 + fVar66 * fVar66);
        auStack_10228._0_4_ = fVar56;
        if ((fVar56 <= 20.0) || ((int)DAT_1018450c8[1] < 0xd)) {
LAB_100a7cf57:
          *(undefined4 *)(param_1 + 0x8b60) = 0;
          if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) == -1)) {
            uVar17 = 0;
          }
          else {
            uVar17 = 1;
          }
          auStack_10088 = (undefined1  [8])uVar17;
          plVar20 = (long *)FUN_100a71c60();
          plVar19 = DAT_1018450c8;
          param_1 = uStack_10060;
          if ((plVar20 != (long *)0x0) && (*(long *)(uStack_10060 + 0xa68) != 0)) {
            auStack_100c8 = (undefined1  [8])*(long *)(uStack_10060 + 0xa68);
            auStack_10148._0_8_ = _fmodf(ABS(*(float *)(uStack_10060 + 0x8b74) + 100.0) * 0.09);
            auStack_10148._8_8_ = extraout_XMM0_Qb;
            pvVar38 = (void *)plVar19[0x1b3b];
            auStack_10078 = (undefined1  [8])(plVar19 + 0x1b3b);
            if (pvVar38 != (void *)0x0) {
              plVar19[0x1b3c] = (long)pvVar38;
              operator_delete(pvVar38);
              *(undefined8 *)((long)auStack_10078 + 0x10) = 0;
              *(undefined8 *)((long)auStack_10078 + 8) = 0;
              *(undefined8 *)auStack_10078 = 0;
            }
            plVar19[0x1b3b] = 0;
            plVar19[0x1b3c] = 0;
            plVar19[0x1b3d] = 0;
            iVar14 = (int)plVar19[0x1b3a];
            if (1000000000 < iVar14) {
              for (lVar16 = plVar19[0x1b4b]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x20)) {
                *(undefined4 *)(lVar16 + 0x28) = 0;
              }
              *(undefined4 *)(plVar19 + 0x1b3a) = 0;
              iVar14 = 0;
            }
            *(int *)(plVar19 + 0x1b3a) = iVar14 + 3;
            fVar56 = *(float *)((long)auStack_100c8 + 0x38) - *(float *)(plVar20 + 7);
            fVar66 = *(float *)((long)auStack_100c8 + 0x3c) - *(float *)((long)plVar20 + 0x3c);
            *(int *)(plVar20 + 5) = iVar14 + 4;
            plVar20[6] = (long)plVar20;
            if (plVar19[0x1b3d] != 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            uVar26 = (plVar19[0x1b3c] >> 4) + 1;
            if (uVar26 >> 0x3c != 0) {
LAB_100a820f2:
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uStack_100e8 = CONCAT44(uStack_100e8._4_4_,SQRT(fVar66 * fVar66 + fVar56 * fVar56));
            auStack_10138._0_8_ = plVar19 + 0x1b3d;
            uVar40 = 0;
            if (uVar26 != 0) {
              uVar40 = uVar26;
            }
            FUN_100a789e2(&plStack_10058,uVar40,plVar19[0x1b3c] >> 4,plVar19 + 0x1b3d);
            *plStack_10048 = (long)plVar20;
            *(undefined4 *)(plStack_10048 + 1) = 0;
            *(float *)((long)plStack_10048 + 0xc) = (float)uStack_100e8;
            puVar24 = plStack_10048 + 2;
            plVar22 = (long *)plVar19[0x1b3b];
            plStack_10048 = (long *)plVar19[0x1b3c];
            sVar32 = (long)plStack_10048 - (long)plVar22;
            pvVar38 = (void *)((long)uStack_10050 - sVar32);
            if (0 < (long)sVar32) {
              _memcpy(pvVar38,plVar22,sVar32);
              plVar22 = (long *)plVar19[0x1b3b];
              plStack_10048 = (long *)plVar19[0x1b3c];
            }
            plVar19[0x1b3b] = (long)pvVar38;
            plVar19[0x1b3c] = (long)puVar24;
            lVar16 = plVar19[0x1b3d];
            plVar19[0x1b3d] = lStack_10040;
            if (plStack_10048 != plVar22) {
              plStack_10048 =
                   (long *)((~((long)plStack_10048 + (-0x10 - (long)plVar22)) & 0xfffffffffffffff0U)
                           + (long)plStack_10048);
            }
            plStack_10058 = plVar22;
            if (plVar22 != (long *)0x0) {
              operator_delete(plVar22);
              pvVar38 = (void *)plVar19[0x1b3b];
              puVar24 = (undefined8 *)plVar19[0x1b3c];
            }
            FUN_100a78912(pvVar38,puVar24,(long)puVar24 - (long)pvVar38 >> 4);
            *(undefined4 *)(uStack_10060 + 0x8b68) = 0;
            param_1 = uStack_10060;
            auVar37 = auStack_100c8;
            if ((int)*(long *)((long)auStack_100c8 + 0x28) <= (int)plVar19[0x1b3a]) {
              uStack_100e8 = uStack_100e8 & 0xffffffff00000000;
              uStack_10050 = plVar22;
              lStack_10040 = lVar16;
              do {
                plVar22 = (long *)plVar19[0x1b3b];
                plVar36 = (long *)plVar19[0x1b3c];
                if ((plVar22 == plVar36) || (1e+06 <= (float)uStack_100e8)) {
                  *(undefined4 *)(param_1 + 0x8b60) = 0;
                  iVar14 = 0;
                  goto LAB_100a7d862;
                }
                *(int *)(param_1 + 0x8b68) = *(int *)(param_1 + 0x8b68) + 1;
                lVar16 = *plVar22;
                uStack_100e8 = CONCAT44(uStack_100e8._4_4_,(int)plVar22[1]);
                uVar26 = (long)plVar36 - (long)plVar22;
                if (0x10 < (long)uVar26) {
                  plStack_10058 = (long *)*plVar22;
                  uStack_10050 = (long *)plVar22[1];
                  lVar15 = plVar36[-2];
                  plVar22[1] = plVar36[-1];
                  *plVar22 = lVar15;
                  plVar36[-1] = (long)uStack_10050;
                  plVar36[-2] = (long)plStack_10058;
                  if (0x2f < uVar26) {
                    plVar36 = plVar22 + 2;
                    if ((uVar26 == 0x30) ||
                       (*(float *)((long)plVar22 + 0x1c) < *(float *)((long)plVar22 + 0x2c) ||
                        *(float *)((long)plVar22 + 0x1c) == *(float *)((long)plVar22 + 0x2c))) {
                      lVar15 = 1;
                    }
                    else {
                      plVar36 = plVar22 + 4;
                      lVar15 = 2;
                    }
                    fVar56 = *(float *)((long)plVar22 + 0xc);
                    if (*(float *)((long)plVar36 + 0xc) <= fVar56) {
                      uVar26 = uVar26 >> 4;
                      lVar42 = plVar22[1];
                      uVar40 = (ulong)uStack_10050 >> 0x20;
                      uStack_10050 = (long *)CONCAT44((int)uVar40,(int)lVar42);
                      plStack_10058 = (long *)*plVar22;
                      plVar39 = plVar22;
                      do {
                        plVar33 = plVar36;
                        lVar30 = *plVar33;
                        plVar39[1] = plVar33[1];
                        *plVar39 = lVar30;
                        if ((long)((uVar26 - 3) - ((long)(uVar26 - 3) >> 0x3f)) >> 1 < lVar15)
                        break;
                        lVar30 = lVar15 * 2 + 1;
                        plVar36 = plVar22 + lVar30 * 2;
                        lVar34 = lVar15 * 2 + 2;
                        lVar15 = lVar30;
                        if ((lVar34 < (long)(uVar26 - 1)) &&
                           (fVar66 = *(float *)((long)plVar22 + lVar30 * 0x10 + 0xc),
                           *(float *)((long)plVar36 + 0x1c) <= fVar66 &&
                           fVar66 != *(float *)((long)plVar36 + 0x1c))) {
                          plVar36 = plVar36 + 2;
                          lVar15 = lVar34;
                        }
                        plVar39 = plVar33;
                      } while (*(float *)((long)plVar36 + 0xc) <= fVar56);
                      *(int *)(plVar33 + 1) = (int)lVar42;
                      *plVar33 = (long)plStack_10058;
                      *(float *)((long)plVar33 + 0xc) = fVar56;
                    }
                  }
                  plVar36 = (long *)plVar19[0x1b3c];
                }
                plVar19[0x1b3c] = (long)(plVar36 + -2);
                if (0 < *(int *)(lVar16 + 0x70)) {
                  lVar15 = 0;
                  do {
                    lVar42 = *(long *)(lVar16 + 0x78 + lVar15 * 8);
                    if (lVar42 != 0) {
                      if (*(char *)(lVar42 + 0xa4) != '\0') {
                        if (*(int *)(lVar42 + 0x28) <= (int)plVar19[0x1b3a]) {
                          *(int *)(lVar42 + 0x28) = (int)plVar19[0x1b3a] + 1;
                          *(long *)(lVar42 + 0x30) = lVar16;
                          fVar56 = *(float *)((long)auVar37 + 0x38) - *(float *)(lVar42 + 0x38);
                          fVar66 = *(float *)((long)auVar37 + 0x3c) - *(float *)(lVar42 + 0x3c);
                          fVar65 = *(float *)(lVar16 + 0x38) - *(float *)(lVar42 + 0x38);
                          fVar48 = *(float *)(lVar16 + 0x3c) - *(float *)(lVar42 + 0x3c);
                          lVar30 = *(long *)(lVar16 + lVar15 * 8);
                          pfVar21 = (float *)(lVar30 + 0x40 + (long)auStack_10088 * 4);
                          if (*(long *)(lVar30 + 0x18) == lVar42) {
                            pfVar21 = (float *)(lVar30 + 0x38 + (long)auStack_10088 * 4);
                          }
                          fVar65 = SQRT(fVar48 * fVar48 + fVar65 * fVar65) + (float)uStack_100e8 +
                                   *pfVar21;
                          fVar56 = SQRT(fVar66 * fVar66 + fVar56 * fVar56) + fVar65;
                          plVar22 = (long *)plVar19[0x1b3c];
                          if (plVar22 < (long *)plVar19[0x1b3d]) {
                            *plVar22 = lVar42;
                            *(float *)(plVar22 + 1) = fVar65;
                            *(float *)((long)plVar22 + 0xc) = fVar56;
                            plVar36 = (long *)(plVar19[0x1b3c] + 0x10);
                            plVar19[0x1b3c] = (long)plVar36;
                          }
                          else {
                            lVar30 = (long)plVar22 - *(long *)auStack_10078 >> 4;
                            uVar26 = lVar30 + 1;
                            if (0xfffffffffffffff < uVar26) goto LAB_100a820f2;
                            uStack_10108 = CONCAT44(uStack_10108._4_4_,fVar56);
                            auStack_100b8._0_4_ = fVar65;
                            lVar34 = plVar19[0x1b3d] - *(long *)auStack_10078;
                            uVar40 = 0xfffffffffffffff;
                            if (((ulong)(lVar34 >> 4) < 0x7ffffffffffffff) &&
                               (uVar40 = lVar34 >> 3, uVar40 < uVar26)) {
                              uVar40 = uVar26;
                            }
                            FUN_100a789e2(&plStack_10058,uVar40,lVar30,auStack_10138._0_8_);
                            *plStack_10048 = lVar42;
                            *(undefined4 *)(plStack_10048 + 1) = auStack_100b8._0_4_;
                            *(float *)((long)plStack_10048 + 0xc) = (float)uStack_10108;
                            plVar36 = plStack_10048 + 2;
                            plVar22 = (long *)plVar19[0x1b3b];
                            plStack_10048 = (long *)plVar19[0x1b3c];
                            sVar32 = (long)plStack_10048 - (long)plVar22;
                            if (0 < (long)sVar32) {
                              _memcpy((void *)((long)uStack_10050 - sVar32),plVar22,sVar32);
                              plVar22 = (long *)plVar19[0x1b3b];
                              plStack_10048 = (long *)plVar19[0x1b3c];
                            }
                            plVar19[0x1b3b] = (long)((long)uStack_10050 - sVar32);
                            plVar19[0x1b3c] = (long)plVar36;
                            lVar42 = plVar19[0x1b3d];
                            plVar19[0x1b3d] = lStack_10040;
                            if (plStack_10048 != plVar22) {
                              plStack_10048 =
                                   (long *)((~((long)plStack_10048 + (-0x10 - (long)plVar22)) &
                                            0xfffffffffffffff0U) + (long)plStack_10048);
                            }
                            plStack_10058 = plVar22;
                            if (plVar22 != (long *)0x0) {
                              operator_delete(plVar22);
                              plVar36 = (long *)plVar19[0x1b3c];
                            }
                            uStack_10050 = plVar22;
                            lStack_10040 = lVar42;
                          }
                          FUN_100a78912(*(long *)auStack_10078,plVar36,
                                        (long)plVar36 - *(long *)auStack_10078 >> 4);
                          param_1 = uStack_10060;
                          auVar37 = auStack_100c8;
                        }
                      }
                    }
                    lVar15 = lVar15 + 1;
                  } while (lVar15 < *(int *)(lVar16 + 0x70));
                }
                lVar15 = plVar19[0x1b3a];
                *(int *)(lVar16 + 0x28) = (int)lVar15 + 2;
              } while ((int)*(long *)((long)auVar37 + 0x28) <= (int)lVar15);
            }
            if (auVar37 == (undefined1  [8])plVar20) {
              plStack_10058 = plVar20;
              *(undefined4 *)(param_1 + 0x8b60) = 1;
              uVar26 = 0;
LAB_100a7d725:
              fVar56 = (float)auStack_10148._0_4_ * 0.6 + 0.2;
              lVar16 = 0;
              do {
                plVar19 = (&plStack_10058)[(int)uVar26 - lVar16];
                *(long **)(param_1 + 0xb58 + lVar16 * 8) = plVar19;
                if (0 < (long)(int)plVar20[0xe]) {
                  lVar15 = 0;
                  do {
                    if ((long *)plVar20[lVar15 + 0xf] == plVar19) goto LAB_100a7d779;
                    lVar15 = lVar15 + 1;
                  } while (lVar15 < (int)plVar20[0xe]);
                }
                lVar15 = 0;
LAB_100a7d779:
                lVar15 = plVar20[(int)lVar15];
                *(long *)(param_1 + 0x2b68 + lVar16 * 0x18) = lVar15;
                uVar17 = *(undefined8 *)(*(long *)(lVar15 + 0x10) + 8);
                uVar3 = *(undefined8 *)(*(long *)(lVar15 + 8) + 8);
                fVar48 = (float)uVar3;
                fVar77 = (float)((ulong)uVar3 >> 0x20);
                fVar66 = *(float *)(*(long *)(lVar15 + 0x10) + 0x10);
                fVar65 = *(float *)(*(long *)(lVar15 + 8) + 0x10);
                *(ulong *)(param_1 + 0x2b58 + lVar16 * 0x18) =
                     CONCAT44(((float)((ulong)uVar17 >> 0x20) - fVar77) * fVar56 + fVar77,
                              ((float)uVar17 - fVar48) * fVar56 + fVar48);
                *(float *)(param_1 + 0x2b60 + lVar16 * 0x18) = (fVar66 - fVar65) * fVar56 + fVar65;
                plVar20 = *(long **)(param_1 + 0xb58 + lVar16 * 8);
                lVar16 = lVar16 + 1;
                iVar14 = *(int *)(param_1 + 0x8b60);
              } while (lVar16 < iVar14);
            }
            else {
              uVar26 = 0;
              do {
                uVar40 = uVar26;
                (&plStack_10058)[uVar40] = (long *)auVar37;
                uVar26 = uVar40 + 1;
                auVar37 = *(undefined1 (*) [8])((long)auVar37 + 0x30);
                if (auVar37 == (undefined1  [8])plVar20) break;
              } while (uVar40 < 0x1fff);
              (&uStack_10050)[uVar40] = plVar20;
              iVar29 = (int)uVar40 + 2;
              iVar14 = 0x400;
              if (iVar29 < 0x401) {
                iVar14 = iVar29;
              }
              *(int *)(param_1 + 0x8b60) = iVar14;
              if (-1 < (int)uVar26) goto LAB_100a7d725;
            }
            if (1 < iVar14) {
              puVar24 = (undefined8 *)(param_1 + 0x2b58);
              lVar16 = 1;
              do {
                puVar24[2] = puVar24[5];
                *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(puVar24 + 4);
                *puVar24 = puVar24[3];
                puVar24 = puVar24 + 3;
                lVar16 = lVar16 + 1;
                iVar14 = *(int *)(param_1 + 0x8b60);
              } while (lVar16 < iVar14);
            }
            lVar15 = *(long *)(param_1 + 0xb50 + (long)iVar14 * 8);
            lVar16 = (long)iVar14 * 3 + -3;
            *(undefined4 *)(param_1 + 0x2b60 + lVar16 * 8) = *(undefined4 *)(lVar15 + 0x40);
            *(undefined8 *)(param_1 + 0x2b58 + lVar16 * 8) = *(undefined8 *)(lVar15 + 0x38);
            iVar14 = *(int *)(param_1 + 0x8b60);
LAB_100a7d862:
            *(undefined4 *)(param_1 + 0x8b5c) = 0;
            *(bool *)(param_1 + 0x8b64) = iVar14 < 1;
            *(undefined8 *)(param_1 + 0xa70) = *(undefined8 *)(param_1 + 0xa68);
          }
          iVar14 = *(int *)(param_1 + 0x8b60);
          pfVar21 = pfStack_100f0;
        }
        else {
          lStack_101a8 = FUN_100a71c60();
          iVar14 = (int)DAT_1018450c8[1];
          iVar29 = 0;
          uVar13 = 0;
          if (0 < iVar14) {
            uVar13 = 0;
            do {
              if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8) + 8 +
                          (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < iVar14);
          }
          param_1 = uStack_10060;
          plVar20 = DAT_1018450c8;
          if ((int)uVar13 < iVar14) {
            fStack_100d8 = (float)auStack_10228._0_4_ * 0.1 + 2.5;
            dVar8 = (double)fStack_100d8 * 0.3 + 7.5;
            fVar56 = 0.0;
            uStack_10108 = 0;
            uVar40 = 0;
            plStack_10110 = DAT_1018450c8;
            dStack_10158 = dVar8;
            fVar66 = fStack_100d8;
            do {
              uVar35 = CONCAT44(0,uVar13 >> 4);
              lVar16 = *(long *)(plVar20[5] + uVar35 * 8);
              lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
              if (*(int *)(lVar16 + 0x8b58 + lVar15) != 0) {
                lVar42 = lVar16 + lVar15;
                iVar14 = *(int *)(lVar16 + 0x8b60 + lVar15);
                lVar30 = (long)iVar14;
                fVar65 = *(float *)(param_1 + 0xa44);
                fVar48 = *(float *)(param_1 + 0xa48);
                fVar98 = *(float *)(lVar42 + 0x2b44 + lVar30 * 0x18) - fVar48;
                fVar77 = *(float *)(lVar42 + 0x2b40 + lVar30 * 0x18) - fVar65;
                fVar81 = *(float *)(lVar42 + 0x2b48 + lVar30 * 0x18) - *(float *)(param_1 + 0xa4c);
                fVar77 = SQRT(fVar81 * fVar81 + fVar98 * fVar98 + fVar77 * fVar77);
                if ((fVar77 < fVar66) && (2 < iVar14)) {
                  piVar31 = (int *)(lVar16 + 0x120 + lVar15);
                  fVar81 = *(float *)(param_1 + 0x4c);
                  auStack_101c8._0_8_ = *(undefined8 *)(piVar31 + -0x37);
                  fVar68 = (float)auStack_101c8._0_8_;
                  fVar58 = (float)((ulong)auStack_101c8._0_8_ >> 0x20);
                  fVar98 = *(float *)(param_1 + 0x44);
                  fVar86 = *(float *)(param_1 + 0x48);
                  auStack_10078._4_4_ = fVar86;
                  auStack_10078._0_4_ = fVar86;
                  _fStack_10070 = 0;
                  uStack_100e8 = CONCAT44(fVar81,fVar98);
                  uStack_100e0 = 0;
                  lVar34 = 0x56c;
                  uVar43 = 0;
                  auStack_10148._0_8_ = uVar35;
                  fStack_10124 = (float)(iVar14 >> 0x1f);
                  auStack_10208._8_8_ = 0;
                  auStack_10208._0_8_ = *(ulong *)(param_1 + 0xa44);
                  uStack_100f8 = CONCAT44(uStack_100f8._4_4_,fVar77);
                  auStack_10198._0_8_ = piVar31;
                  auStack_10188 = ZEXT416((uint)fVar81);
                  auStack_101c8._8_8_ = 0;
                  auStack_101b8._8_8_ = 0;
                  auStack_101b8._0_8_ = *(ulong *)(param_1 + 0x44);
                  fStack_10128 = (float)iVar14;
                  while( true ) {
                    fVar97 = ABS(fVar81 - *(float *)(lVar16 + lVar15 + lVar34 * 8));
                    fVar67 = SQRT((fVar48 - fVar58) * (fVar48 - fVar58) +
                                  (fVar65 - fVar68) * (fVar65 - fVar68));
                    fVar57 = SQRT((fVar48 - fVar86) * (fVar48 - fVar86) +
                                  (fVar65 - fVar98) * (fVar65 - fVar98));
                    fVar57 = (float)(-(uint)(fVar57 < fVar67) & (uint)(fVar67 - fVar57));
                    fVar67 = *(float *)(lVar42 + -4 + lVar34 * 8) - (float)auStack_10078._0_4_;
                    fVar87 = *(float *)(lVar42 + -8 + lVar34 * 8) - (float)uStack_100e8;
                    fVar96 = *(float *)(lVar42 + lVar34 * 8) - uStack_100e8._4_4_;
                    fVar67 = SQRT(fVar96 * fVar96 + fVar67 * fVar67 + fVar87 * fVar87);
                    fVar97 = fVar97 + fVar97;
                    if ((double)(fVar57 + fVar67 + fVar97) < dVar8) {
                      if (0 < *(int *)(param_1 + 0x120) * *piVar31) {
                        if (*(uint *)(param_1 + 0xc) != uVar13) {
                          dVar7 = (double)fVar97 + (double)fVar57 + (dVar8 - (double)fVar67);
                          fVar57 = (float)((double)(fVar66 - fVar77) + dVar7 + dVar7);
                          if (fVar56 < fVar57) {
                            auStack_10138._0_4_ = fVar56;
                            auStack_10088 = (undefined1  [8])uVar26;
                            auStack_100c8._0_4_ = (int)uVar40;
                            auStack_100b8._0_4_ = fVar57;
                            uVar17 = FUN_100a7870e(lStack_101a8,
                                                   *(undefined8 *)(lVar42 + 0xb58 + uVar43 * 8),10);
                            bVar44 = (char)uVar17 != '\0';
                            fVar56 = (float)auStack_100b8._0_4_;
                            if (!bVar44) {
                              fVar56 = (float)auStack_10138._0_4_;
                            }
                            uVar40 = (ulong)(uint)auStack_100c8._0_4_;
                            if (bVar44) {
                              uVar40 = uVar43 & 0xffffffff;
                            }
                            uVar26 = (ulong)auStack_10088 & 0xffffffff;
                            if (bVar44) {
                              uVar26 = (ulong)uVar13;
                            }
                            lVar30 = CONCAT44(fStack_10124,fStack_10128);
                            uVar18 = CONCAT71((int7)((ulong)uVar17 >> 8),1);
                            if (!bVar44) {
                              uVar18 = uStack_10108;
                            }
                            piVar31 = (int *)auStack_10198._0_8_;
                            uVar35 = auStack_10148._0_8_;
                            param_1 = uStack_10060;
                            plVar20 = plStack_10110;
                            fVar77 = (float)uStack_100f8;
                            fVar81 = (float)auStack_10188._0_4_;
                            fVar68 = (float)auStack_101c8._0_4_;
                            fVar58 = (float)auStack_101c8._4_4_;
                            dVar8 = dStack_10158;
                            fVar98 = (float)auStack_101b8._0_4_;
                            fVar86 = (float)auStack_101b8._4_4_;
                            fVar65 = (float)auStack_10208._0_4_;
                            fVar48 = (float)auStack_10208._4_4_;
                            uStack_10108 = uVar18;
                            fVar66 = fStack_100d8;
                          }
                        }
                      }
                    }
                    uVar43 = uVar43 + 1;
                    if (lVar30 + -2 <= (long)uVar43) break;
                    lVar16 = *(long *)(plVar20[5] + uVar35 * 8);
                    lVar34 = lVar34 + 3;
                  }
                }
                pfVar21 = pfStack_100f0;
              }
              iVar29 = (int)uVar40;
              uVar13 = uVar13 + 1;
              iVar14 = (int)plVar20[1];
              if ((int)uVar13 < iVar14) {
                do {
                  if (*(int *)(*(long *)(plVar20[5] + (ulong)(uVar13 >> 4) * 8) + 8 +
                              (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
                  uVar13 = uVar13 + 1;
                } while ((int)uVar13 < iVar14);
              }
            } while ((int)uVar13 < iVar14);
          }
          else {
            uStack_10108 = 0;
          }
          if ((float)auStack_10228._0_4_ <= 50.0) {
            if ((uStack_10108 & 1) == 0) {
              *(int *)((long)plVar20 + 0xa6dc) = *(int *)((long)plVar20 + 0xa6dc) + 1;
              goto LAB_100a7cf57;
            }
            plVar19 = plVar20 + 0x14db;
          }
          else {
            if ((uStack_10108 & 1) == 0) {
              *(int *)((long)plVar20 + 0xa6e4) = *(int *)((long)plVar20 + 0xa6e4) + 1;
              goto LAB_100a7cf57;
            }
            plVar19 = plVar20 + 0x14dc;
          }
          *(int *)plVar19 = (int)*plVar19 + 1;
          lVar16 = *(long *)(plVar20[5] + (uVar26 >> 4 & 0xfffffff) * 8);
          fVar56 = (float)_fmodf(ABS(*(float *)(param_1 + 0x8b74) + 100.0) * 0.09);
          lVar15 = (ulong)((uint)uVar26 & 0xf) * 0x94a0;
          iVar14 = *(int *)(lVar16 + 0x8b60 + lVar15);
          if (iVar29 < iVar14) {
            fVar56 = fVar56 * 0.6 + 0.2;
            lVar42 = (long)iVar29;
            plVar19 = (long *)(lVar16 + lVar15 + 0x2b68 + lVar42 * 0x18);
            plVar20 = (long *)(uStack_10060 + 0x2b68);
            puVar24 = (undefined8 *)(uStack_10060 + 0xb58);
            do {
              *puVar24 = *(undefined8 *)(lVar16 + lVar15 + 0xb58 + lVar42 * 8);
              lVar30 = *plVar19;
              *plVar20 = lVar30;
              uVar17 = *(undefined8 *)(*(long *)(lVar30 + 0x10) + 8);
              uVar3 = *(undefined8 *)(*(long *)(lVar30 + 8) + 8);
              fVar48 = (float)uVar3;
              fVar77 = (float)((ulong)uVar3 >> 0x20);
              fVar66 = *(float *)(*(long *)(lVar30 + 0x10) + 0x10);
              fVar65 = *(float *)(*(long *)(lVar30 + 8) + 0x10);
              plVar20[-2] = CONCAT44(((float)((ulong)uVar17 >> 0x20) - fVar77) * fVar56 + fVar77,
                                     ((float)uVar17 - fVar48) * fVar56 + fVar48);
              *(float *)(plVar20 + -1) = (fVar66 - fVar65) * fVar56 + fVar65;
              lVar42 = lVar42 + 1;
              iVar14 = *(int *)(lVar16 + 0x8b60 + lVar15);
              plVar19 = plVar19 + 3;
              plVar20 = plVar20 + 3;
              puVar24 = puVar24 + 1;
            } while (lVar42 < iVar14);
          }
          *(undefined4 *)(uStack_10060 + 0x8b5c) = 0;
          iVar14 = iVar14 - iVar29;
          *(int *)(uStack_10060 + 0x8b60) = iVar14;
          param_1 = uStack_10060;
        }
        *(uint *)(param_1 + 0x8b58) = (uint)(0 < iVar14);
        *(undefined4 *)(param_1 + 0xa78) = 0;
        if (0 < iVar14) {
          FUN_100a7c274(param_1,&uStack_10061);
          uVar26 = (ulong)(uint)fStack_100d4;
          param_1 = uStack_10060;
          uVar100 = auStack_100a8._4_4_;
          uVar49 = uStack_100a0;
          uVar101 = uStack_1009c;
          if (*(int *)(uStack_10060 + 0x8b58) != 0) goto LAB_100a7c7d5;
          goto LAB_100a7d8fa;
        }
      }
      uVar26 = (ulong)(uint)fStack_100d4;
      uVar100 = auStack_100a8._4_4_;
      uVar49 = uStack_100a0;
      uVar101 = uStack_1009c;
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
    uVar100 = 0;
    uVar49 = 0;
    uVar101 = 0;
  }
LAB_100a7d8fa:
  auVar10._8_8_ = auStack_102f0._8_8_;
  auVar10._0_8_ = auStack_102f0._0_8_;
  auVar9._8_8_ = auStack_102f0._8_8_;
  auVar9._0_8_ = auStack_102f0._0_8_;
  auVar79._8_8_ = auStack_102a0._8_8_;
  auVar79._0_8_ = auStack_102a0._0_8_;
  auVar85._8_8_ = auStack_102a0._8_8_;
  auVar85._0_8_ = auStack_102a0._0_8_;
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) < 0)) {
    fVar56 = 0.88;
  }
  else {
    fVar56 = 0.85;
  }
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0x8b98) =
       (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + fVar56) *
       *(float *)(param_1 + 0x8b98);
  fVar66 = (float)*(undefined8 *)(param_1 + 0x44);
  auStack_10078._0_4_ = auStack_10098._0_4_ - fVar66;
  fVar65 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
  auStack_10078._4_4_ = auStack_10098._4_4_ - fVar65;
  fVar56 = *(float *)(param_1 + 0x4c);
  auStack_100a8._4_4_ = uVar100;
  uStack_100a0 = (float)uVar49;
  uStack_1009c = (float)uVar101;
  uStack_100e8._0_4_ = (float)auStack_100a8._0_4_ - fVar56;
  fVar48 = SQRT((float)uStack_100e8 * (float)uStack_100e8 +
                (float)auStack_10078._4_4_ * (float)auStack_10078._4_4_ +
                (float)auStack_10078._0_4_ * (float)auStack_10078._0_4_);
  if (fVar48 <= 1e-10) {
    uStack_100e8._0_4_ = 0.0;
    uVar100 = 0;
    uVar49 = 0;
    uVar101 = 0;
    auStack_10078._0_4_ = 0.0;
    auStack_10078._4_4_ = 1.0;
    fStack_10070 = 0.0;
    fStack_1006c = 0.0;
  }
  else {
    fVar77 = 1.0 / fVar48;
    auStack_10078._0_4_ = (float)auStack_10078._0_4_ * fVar77;
    auStack_10078._4_4_ = (float)auStack_10078._4_4_ * fVar77;
    fStack_10070 = (auStack_10098._8_4_ - 0.0) * 0.0;
    fStack_1006c = (auStack_10098._12_4_ - 0.0) * 0.0;
    uStack_100e8._0_4_ = (float)uStack_100e8 * fVar77;
  }
  uStack_100e0 = CONCAT44(uVar101,uVar49);
  _auStack_100c8 = ZEXT416((uint)fVar48);
  uStack_100e8._4_4_ = (float)uVar100;
  if ((char)uVar26 == '\0') {
    auStack_102a0 = auVar85;
    auStack_102f0 = auVar9;
    if (0.1 < fVar48) {
      auStack_102a0 = auVar79;
      auStack_102f0 = auVar10;
      if ((*(uint *)(param_1 + 0x134) & 1) != 0) {
        uStack_102d8 = 0x8ffffffff;
        uStack_102d0 = 0x5f5e100ffffffff;
        uStack_102c8 = 0xfa0a1f0005f5e100;
        uStack_102c0 = 0xfa0a1f00;
        auStack_102a0._0_8_ = 0;
        auStack_102a0._8_8_ = auStack_102a0._8_8_ & 0xffffffff00000000;
        uStack_102b8 = 0;
        uStack_102e0 = &PTR_FUN_1012c2418;
        if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) == -1)) {
          auVar85 = ZEXT816(0x3e99999a);
          auVar79 = ZEXT816(0x3f800000);
        }
        else {
          auVar85 = ZEXT816(0x3f000000);
          auVar79 = ZEXT816(0x40000000);
        }
        if ((auVar79._0_4_ < fVar48) && (auVar79 = ZEXT416((uint)fVar48), 5.0 < fVar48)) {
          auVar79 = ZEXT816(0x40a00000);
        }
        auVar82._4_4_ = auStack_10078._4_4_;
        auVar82._0_4_ = auStack_10078._0_4_;
        auVar82._8_4_ = fStack_10070;
        auVar82._12_4_ = fStack_1006c;
        fVar48 = auVar85._0_4_;
        register0x00001304 = auVar82._4_12_;
        auVar69._4_12_ = auVar85._4_12_;
        fVar102 = (float)auStack_10078._0_4_ * fVar48 + fVar66 + 0.0;
        auVar69._0_4_ = fVar48 * (float)uStack_100e8 + fVar56 + 1.3;
        auVar84._0_8_ = fVar102._0_8_;
        auVar84._8_4_ = auStack_10078._4_4_;
        auVar84._12_4_ = auStack_10078._4_4_;
        auVar83._8_8_ = auVar84._8_8_;
        auVar83._0_8_ = CONCAT44((float)auStack_10078._4_4_ * fVar48 + fVar65 + 0.0,fVar102);
        auVar88._4_4_ = auStack_10078._4_4_;
        auVar88._0_4_ = auStack_10078._0_4_;
        auVar88._8_4_ = fStack_10070;
        auVar88._12_4_ = fStack_1006c;
        fVar48 = auVar79._0_4_;
        register0x00001384 = auVar88._4_12_;
        auVar80._4_12_ = auVar79._4_12_;
        fVar103 = (float)auStack_10078._0_4_ * fVar48 + fVar66 + 0.0;
        auVar80._0_4_ = fVar48 * (float)uStack_100e8 + fVar56 + 1.3;
        auVar90._0_8_ = fVar103._0_8_;
        auVar90._8_4_ = auStack_10078._4_4_;
        auVar90._12_4_ = auStack_10078._4_4_;
        auVar89._8_8_ = auVar90._8_8_;
        auVar89._0_8_ = CONCAT44((float)auStack_10078._4_4_ * fVar48 + fVar65 + 0.0,fVar103);
        uStack_10288 = auVar69._0_8_;
        uStack_10278 = auVar80._0_8_;
        uStack_10250 = 0x3e800000;
        auVar85 = minps(auVar83,auVar89);
        fStack_10248 = auVar85._0_4_ + -0.25;
        fStack_10244 = auVar85._4_4_ + -0.25;
        if (auVar80._0_4_ <= auVar69._0_4_) {
          auVar69._0_4_ = auVar80._0_4_;
        }
        auVar70._4_12_ = auVar69._4_12_;
        auVar70._0_4_ = auVar69._0_4_ + -0.25;
        _fStack_102b0 = CONCAT44(fStack_10244,fStack_10248);
        uStack_102a8 = auVar70._0_8_;
        uStack_10290 = auVar83._0_8_;
        uStack_10280 = auVar89._0_8_;
        uStack_10240 = uStack_102a8;
        auStack_102a0 = FUN_100900a74();
        auStack_102f0 = auStack_102a0;
        FUN_100a3d8f0(*DAT_1018450c8,&fStack_10248,auStack_102f0,2,&plStack_10058,&iStack_1015c);
        if (0 < iStack_1015c) {
          lVar16 = 0;
          do {
            plStack_101e8 = (long *)((ulong)plStack_101e8 & 0xffffffff00000000);
            FUN_100aab7c6(&uStack_102e0,(&plStack_10058)[lVar16],1,auStack_10318,&plStack_101e8);
            if ((int)plStack_101e8 != 0) {
              _fStack_10080 = 0;
              auStack_10088 = (undefined1  [8])auStack_10318[0];
              plVar20 = (&plStack_10058)[lVar16];
              iVar14 = (**(code **)(*plVar20 + 0x10))(plVar20);
              if (iVar14 == 2) {
                pfVar23 = (float *)(**(code **)(*plVar20 + 0x60))(plVar20);
                auStack_10088._0_4_ = *pfVar23;
                pfVar23 = (float *)(**(code **)(*plVar20 + 0x58))(plVar20);
                auStack_10088._0_4_ = (float)auStack_10088._0_4_ - *pfVar23;
                lVar16 = (**(code **)(*plVar20 + 0x60))(plVar20);
                auStack_100b8._0_4_ = *(undefined4 *)(lVar16 + 4);
                lVar16 = (**(code **)(*plVar20 + 0x58))(plVar20);
                if ((float)auStack_10088._0_4_ +
                    ((float)auStack_100b8._0_4_ - *(float *)(lVar16 + 4)) <
                    *(float *)(&DAT_100b4d6b0 + (ulong)(*(long *)(uStack_10060 + 0x9398) == 0) * 4))
                {
                  puVar24 = (undefined8 *)(**(code **)(*plVar20 + 0x58))(plVar20);
                  puVar25 = (undefined8 *)(**(code **)(*plVar20 + 0x60))(plVar20);
                  fVar56 = ((float)*puVar25 + (float)*puVar24) * 0.5 -
                           (float)*(undefined8 *)(uStack_10060 + 0x44);
                  fVar66 = ((float)((ulong)*puVar25 >> 0x20) + (float)((ulong)*puVar24 >> 0x20)) *
                           0.5 - (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
                  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                  fVar65 = ABS(50.0 - (fVar66 * fVar66 + fVar56 * fVar56));
                  if ((float)auStack_10078._0_4_ * fVar66 - (float)auStack_10078._4_4_ * fVar56 <=
                      0.0) {
                    fVar65 = fVar65 * 1.5;
                  }
                  else {
                    fVar65 = fVar65 * -1.5;
                  }
                  *(float *)(uStack_10060 + 0x8b98) =
                       (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5)
                       * (fVar65 * 0.02 - *(float *)(uStack_10060 + 0x8b98)) +
                       *(float *)(uStack_10060 + 0x8b98);
                }
              }
              else {
                if ((float)auStack_10078._4_4_ * (float)auStack_10088._0_4_ -
                    (float)auStack_10078._0_4_ * (float)auStack_10088._4_4_ <= 0.0) {
                  fVar56 = *(float *)(uStack_10060 + 0x8b98);
LAB_100a7dec8:
                  fVar66 = 0.7;
                }
                else {
                  if (*(long *)(uStack_10060 + 0x9398) == 0) {
                    fVar56 = *(float *)(uStack_10060 + 0x8b98);
                  }
                  else {
                    pfVar23 = (float *)(**(code **)(*plVar20 + 0x60))(plVar20);
                    auStack_10088._0_4_ = *pfVar23;
                    pfVar23 = (float *)(**(code **)(*plVar20 + 0x58))(plVar20);
                    auStack_10088._0_4_ = (float)auStack_10088._0_4_ - *pfVar23;
                    lVar16 = (**(code **)(*plVar20 + 0x60))(plVar20);
                    auStack_100b8._0_4_ = *(undefined4 *)(lVar16 + 4);
                    lVar16 = (**(code **)(*plVar20 + 0x58))(plVar20);
                    fVar56 = *(float *)(uStack_10060 + 0x8b98);
                    if (8.0 <= (float)auStack_10088._0_4_ +
                               ((float)auStack_100b8._0_4_ - *(float *)(lVar16 + 4)))
                    goto LAB_100a7dec8;
                  }
                  fVar66 = -0.7;
                }
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                *(float *)(uStack_10060 + 0x8b98) =
                     (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.5) *
                     (fVar66 - fVar56) + fVar56;
              }
              break;
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 < iStack_1015c);
        }
        if (-1 < *(int *)(uStack_10060 + 0x120)) {
          plStack_101e8 = (long *)0x0;
          plStack_101e0 = (long *)0x0;
          uStack_101d8 = 0;
          FUN_100a82168(*DAT_1018450c8,&fStack_10248,auStack_102f0);
          if (plStack_101e8 < plStack_101e0) {
            plVar20 = plStack_101e8;
            uVar26 = uStack_10060;
            do {
              lVar16 = *plVar20;
              if ((*(long *)(lVar16 + 0xa8) != 0) && (*(int *)(lVar16 + 0x18) == 0xb)) {
                uVar13 = *(uint *)(lVar16 + 0x14);
                if ((uVar13 != *(uint *)(uVar26 + 0xc)) &&
                   ((uVar13 != *(uint *)(uVar26 + 0x120) && (uVar13 != *(uint *)(uVar26 + 0x124)))))
                {
                  lVar15 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8);
                  lVar42 = (ulong)(uVar13 & 0xf) * 0x94a0;
                  if (*(int *)(lVar15 + 0x2c + lVar42) == 1) {
                    auStack_10088 = (undefined1  [8])lVar15;
                    iStack_10160 = 0;
                    FUN_100aab7c6(&uStack_102e0,*(long *)(lVar16 + 0xa8),1,auStack_10318,
                                  &iStack_10160);
                    uVar26 = uStack_10060;
                    if (iStack_10160 != 0) {
                      lVar16 = *(long *)(uStack_10060 + 0xa38);
                      lVar15 = *(long *)((long)auStack_10088 + 0xa38 + lVar42);
                      *(float *)(uStack_10060 + 0x8b98) =
                           *(float *)(uStack_10060 + 0x8b98) +
                           *(float *)(&DAT_100b4d6b8 +
                                     (ulong)(ABS((*(float *)(lVar16 + 0x80) * 0.99995 -
                                                 *(float *)(lVar16 + 0x70) * 0.009999833) *
                                                 *(float *)(lVar15 + 0x80) +
                                                 ((float)((ulong)*(undefined8 *)(lVar16 + 0x78) >>
                                                         0x20) * 0.99995 -
                                                 (float)((ulong)*(undefined8 *)(lVar16 + 0x68) >>
                                                        0x20) * 0.009999833) *
                                                 *(float *)(lVar15 + 0x7c) +
                                                 ((float)*(undefined8 *)(lVar16 + 0x78) * 0.99995 -
                                                 (float)*(undefined8 *)(lVar16 + 0x68) * 0.009999833
                                                 ) * *(float *)(lVar15 + 0x78)) <
                                            ABS(*(float *)(lVar16 + 0x80) *
                                                *(float *)(lVar15 + 0x80) +
                                                *(float *)(lVar16 + 0x7c) *
                                                *(float *)(lVar15 + 0x7c) +
                                                *(float *)(lVar16 + 0x78) *
                                                *(float *)(lVar15 + 0x78))) * 4);
                    }
                  }
                }
              }
              plVar20 = plVar20 + 1;
            } while (plVar20 < plStack_101e0);
            pfVar21 = pfStack_100f0;
          }
          if (plStack_101e8 != (long *)0x0) {
            plStack_101e0 = plStack_101e8;
            operator_delete(plStack_101e8);
          }
        }
        fVar65 = (float)*(undefined8 *)(uStack_10060 + 0x9204);
        fVar66 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x9204) >> 0x20);
        fVar56 = 0.2;
        if (SQRT(fVar66 * fVar66 +
                 *(float *)(uStack_10060 + 0x9200) * *(float *)(uStack_10060 + 0x9200) +
                 fVar65 * fVar65) < 0.3) {
          if (*(int *)(uStack_10060 + 0x120) < 0) {
            if (*(int *)(uStack_10060 + 0x2c) == 0) {
              fVar56 = *(float *)(&DAT_100b4d6c0 +
                                 (ulong)((*(byte *)(uStack_10060 + 0x8bc8) & 1) == 0) * 4);
            }
          }
          else if (((((0.9 < *(float *)(uStack_10060 + 0x8b94)) &&
                     (fVar56 = -0.03,
                     *(float *)(uStack_10060 + 0x8fe8) <= -0.95 &&
                     *(float *)(uStack_10060 + 0x8fe8) != -0.95)) &&
                    ((*(byte *)((long)DAT_1018450c8 + 0xd77c) & 1) == 0)) &&
                   ((*(long *)(*DAT_1018450c8 + 0x98) != 0 &&
                    (*(float *)(DAT_1018450c8 + 0x1af0) + 5.0 < *pfVar21)))) &&
                  ((*pfVar21 < *(float *)(DAT_1018450c8 + 0x1af1) + -5.0 &&
                   ((*(float *)((long)DAT_1018450c8 + 0xd784) + 5.0 <
                     *(float *)(uStack_10060 + 0x48) &&
                    (*(float *)(uStack_10060 + 0x48) <
                     *(float *)((long)DAT_1018450c8 + 0xd78c) + -5.0)))))) {
            uVar13 = 0xfa;
            if (DAT_101464ca8 == 0) {
              uVar13 = 7;
            }
            iVar14 = *(int *)(uStack_10060 + 0x988);
            if (*(uint *)(uStack_10060 + 0x984) < uVar13) {
              uVar13 = *(uint *)(uStack_10060 + 0x984);
            }
            if (iVar14 < 0) {
              iVar14 = 0;
              if (-1 < (long)*(int *)(uStack_10060 + 0x2d0)) {
                iVar14 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                 (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
              }
            }
            if (*(int *)(DAT_1018450c8[(ulong)uVar13 * 4 + 0x14de] + 8 + (long)iVar14 * 0x10c0) != 1
               ) {
              *(undefined4 *)(uStack_10060 + 0xacc) = 3;
            }
          }
        }
        fVar56 = fVar56 + *(float *)(uStack_10060 + 0x8fe8);
        *(float *)(uStack_10060 + 0x8fe8) = fVar56;
        fVar66 = -1.0;
        if ((fVar56 < -1.0) || (fVar66 = 1.0, 1.0 < fVar56)) {
          fVar56 = fVar66;
          *(float *)(uStack_10060 + 0x8fe8) = fVar56;
        }
        param_1 = uStack_10060;
        if (fVar56 < -0.1) {
          lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x9310)];
          if (0.0 <= (float)(lVar16 - *(long *)(uStack_10060 + 0x9318)) / 100000.0) {
            *(undefined4 *)(uStack_10060 + 0x8b58) = 0;
            *(undefined4 *)(uStack_10060 + 0xa78) = 1;
            *(undefined4 *)(uStack_10060 + 0x8fe8) = 0x3f800000;
            *(long *)(uStack_10060 + 0x9318) = lVar16 + 6000000;
          }
          else {
            uVar13 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar56 = ((float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) * (0.3 - fVar56);
            uVar47 = -(uint)(*(float *)(uStack_10060 + 0x8b98) < 0.0);
            fVar56 = (float)((uint)-fVar56 & uVar47 | ~uVar47 & (uint)fVar56) +
                     *(float *)(uStack_10060 + 0x8b98);
            *(float *)(uStack_10060 + 0x8b98) = fVar56;
            DAT_1012c4b10 = uVar13 * 0x343fd + 0x269ec3;
            if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.01) {
              *(float *)(uStack_10060 + 0x8b98) = -fVar56;
            }
          }
        }
      }
    }
  }
  if ((*(float *)(param_1 + 0x8b98) < -0.03) || (0.03 < *(float *)(param_1 + 0x8b98))) {
    uVar17 = ___sincosf_stret();
    fVar56 = (float)((ulong)uVar17 >> 0x20);
    uVar26 = *(ulong *)(uStack_10060 + 0x44);
    auStack_10098._4_4_ =
         (float)auStack_100c8._0_4_ *
         ((float)uVar17 * (float)auStack_10078._0_4_ + fVar56 * (float)auStack_10078._4_4_) +
         (float)(uVar26 >> 0x20);
    auStack_10098._0_4_ =
         (float)auStack_100c8._0_4_ *
         (fVar56 * (float)auStack_10078._0_4_ - (float)uVar17 * (float)auStack_10078._4_4_) +
         (float)uVar26;
    fStack_10090 = fStack_100c0 * (fVar56 * fStack_10070 - fVar56 * fStack_1006c) + 0.0;
    fStack_1008c = fStack_100c0 * (fVar56 * fStack_10070 + fVar56 * fStack_1006c) + 0.0;
    auStack_10078._0_4_ = *(float *)(uStack_10060 + 0x4c);
    auStack_100a8._4_4_ = uStack_100e8._4_4_;
    auStack_100a8._0_4_ =
         (float)uStack_100e8 * (float)auStack_100c8._0_4_ + *(float *)(uStack_10060 + 0x4c);
    uStack_100a0 = (float)(undefined4)uStack_100e0;
    uStack_1009c = (float)uStack_100e0._4_4_;
    param_1 = uStack_10060;
  }
  else {
    uVar26 = *(ulong *)(param_1 + 0x44);
    auStack_10078._0_4_ = *(undefined4 *)(param_1 + 0x4c);
  }
  _fStack_100c0 = 0;
  auStack_100c8 = (undefined1  [8])uVar26;
  fVar56 = (float)FUN_100a823d8(param_1);
  uStack_100e8 = CONCAT44(uStack_100e8._4_4_,fVar56 + (float)auStack_10078._0_4_);
  fVar56 = (float)FUN_100a6f846(uStack_10060);
  uVar13 = *(uint *)(uStack_10060 + 0x8b70);
  if ((uVar13 & 1) == 0) {
    if ((((uVar13 & 2) != 0) && (uVar47 = *(uint *)(uStack_10060 + 0xb4c), -1 < (int)uVar47)) &&
       ((int)uVar47 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar16 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar47 >> 4) * 8);
      lVar15 = (ulong)(uVar47 & 0xf) * 0x94a0;
      if (*(int *)(lVar16 + 8 + lVar15) != 0) {
        auStack_10078._0_4_ = fVar56;
        _auStack_10088 = ZEXT416(*(uint *)(lVar16 + 0x44 + lVar15));
        _auStack_100b8 = ZEXT416(*(uint *)(lVar16 + 0x48 + lVar15));
        uStack_10108 = CONCAT44(uStack_10108._4_4_,*(undefined4 *)(lVar16 + 0x4c + lVar15));
        FUN_100a823d8(lVar16 + lVar15);
        fVar65 = extraout_XMM0_Da + -0.2 + (float)uStack_10108;
        fVar66 = (float)auStack_10088._0_4_;
        fVar56 = (float)auStack_100b8._0_4_;
        if (*(int *)(lVar16 + 0x120 + lVar15) < 0) {
          if (((uVar13 & 0x20) != 0) && (*(int *)(lVar16 + 0x9080 + lVar15) != 0))
          goto LAB_100a80e92;
LAB_100a80eaf:
          if ((0.1 < (float)auStack_10078._0_4_) && ((uVar13 & 0x20) != 0)) {
            fVar66 = (float)auStack_10088._0_4_ - *(float *)(uStack_10060 + 0x44);
            fVar48 = (float)auStack_100b8._0_4_ - *(float *)(uStack_10060 + 0x48);
            fVar77 = fVar65 - *(float *)(uStack_10060 + 0x4c);
            fVar81 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                    (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
            fVar56 = fVar81 * 0.02 + 0.6;
            if (1.0 <= fVar56) {
              fVar56 = 1.0;
            }
            fVar56 = (SQRT(fVar77 * fVar77 + fVar48 * fVar48 + fVar66 * fVar66) /
                     (float)auStack_10078._0_4_) * fVar56;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar81 = 40.0 - fVar81;
            fVar66 = 0.0;
            if (0.0 <= fVar81) {
              fVar66 = fVar81;
            }
            fVar48 = fVar66 * ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5)
                              * 0.01 + 1.0;
            fVar65 = fVar65 + fVar48 * fVar56 * *(float *)(lVar16 + 0x9208 + lVar15);
            fVar66 = (float)auStack_10088._0_4_ +
                     *(float *)(lVar16 + 0x9200 + lVar15) * fVar56 * fVar48;
            fVar56 = (float)auStack_100b8._0_4_ +
                     *(float *)(lVar16 + 0x9204 + lVar15) * fVar56 * fVar48;
          }
        }
        else if ((uVar13 & 0x20) != 0) {
LAB_100a80e92:
          fVar65 = fVar65 + (float)(*(uint *)(uStack_10060 + 0x903c) & 1) * -0.8;
          goto LAB_100a80eaf;
        }
        fVar66 = fVar66 - (float)auStack_100c8._0_4_;
        fVar65 = fVar65 - (float)uStack_100e8;
        puVar24 = (undefined8 *)(uStack_10060 + 0xa84);
        *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar56 - (float)auStack_100c8._4_4_,fVar66);
        pfVar23 = (float *)(uStack_10060 + 0xa8c);
        *(float *)(uStack_10060 + 0xa8c) = fVar65;
        *(undefined4 *)(uStack_10060 + 0xa90) = extraout_XMM0_Db;
        fVar48 = (float)auStack_10088._4_4_;
        fVar77 = fStack_10080;
        fVar81 = fStack_1007c;
        fVar56 = (float)auStack_10078._0_4_;
        uVar100 = extraout_XMM0_Db;
        uVar49 = (int)extraout_XMM0_Qb_00;
        uVar101 = (int)((ulong)extraout_XMM0_Qb_00 >> 0x20);
        goto LAB_100a7e8c1;
      }
    }
    fVar66 = (float)auStack_10098._0_4_ - (float)*(undefined8 *)(uStack_10060 + 0x44);
    fVar48 = (float)auStack_10098._4_4_ -
             (float)((ulong)*(undefined8 *)(uStack_10060 + 0x44) >> 0x20);
    fVar77 = fStack_10090 - 0.0;
    fVar81 = fStack_1008c - 0.0;
    fVar65 = (float)auStack_100a8._0_4_ - *(float *)(uStack_10060 + 0x4c);
    puVar24 = (undefined8 *)(uStack_10060 + 0xa84);
    *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar48,fVar66);
    pfVar23 = (float *)(uStack_10060 + 0xa8c);
    *(float *)(uStack_10060 + 0xa8c) = fVar65;
    *(undefined4 *)(uStack_10060 + 0xa90) = auStack_100a8._4_4_;
    uVar100 = auStack_100a8._4_4_;
    uVar49 = uStack_100a0;
    uVar101 = uStack_1009c;
    if (SQRT(fVar65 * fVar65 + fVar48 * fVar48 + fVar66 * fVar66) < 0.001) {
      *(undefined8 *)(uStack_10060 + 0xa8c) = *(undefined8 *)(uStack_10060 + 0x1c);
      *puVar24 = *(undefined8 *)(uStack_10060 + 0x14);
      fVar66 = *(float *)(uStack_10060 + 0xa84);
      fVar48 = 0.0;
      fVar77 = 0.0;
      fVar81 = 0.0;
      fVar65 = *(float *)(uStack_10060 + 0xa8c);
      uVar100 = 0;
      uVar49 = 0;
      uVar101 = 0;
    }
  }
  else {
    fVar66 = (float)*(undefined8 *)(uStack_10060 + 0x8b84) - (float)auStack_100c8._0_4_;
    fVar48 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x8b84) >> 0x20) -
             (float)auStack_100c8._4_4_;
    fVar77 = 0.0 - fStack_100c0;
    fVar81 = 0.0 - fStack_100bc;
    fVar65 = *(float *)(uStack_10060 + 0x8b8c) - (float)uStack_100e8;
    uVar100 = 0;
    uVar49 = 0;
    uVar101 = 0;
    puVar24 = (undefined8 *)(uStack_10060 + 0xa84);
    *(ulong *)(uStack_10060 + 0xa84) = CONCAT44(fVar48,fVar66);
    pfVar23 = (float *)(uStack_10060 + 0xa8c);
    *(ulong *)(uStack_10060 + 0xa8c) = (ulong)(uint)fVar65;
  }
LAB_100a7e8c1:
  fVar98 = (float)*(undefined8 *)(uStack_10060 + 0xa88);
  fVar86 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa88) >> 0x20);
  fVar68 = SQRT(fVar86 * fVar86 + fVar66 * fVar66 + fVar98 * fVar98);
  if (fVar68 <= 1e-10) {
    *(undefined8 *)(uStack_10060 + 0xa84) = 0x3f80000000000000;
    fVar66 = 0.0;
    fVar48 = 0.0;
    fVar77 = 0.0;
    fVar81 = 0.0;
    auVar91 = ZEXT816(0);
  }
  else {
    fVar58 = 1.0 / fVar68;
    fVar66 = fVar66 * fVar58;
    *(float *)(uStack_10060 + 0xa84) = fVar66;
    *(float *)(uStack_10060 + 0xa88) = fVar98 * fVar58;
    auVar91._0_4_ = fVar86 * fVar58;
    auVar91._4_4_ = fVar86;
    auVar91._8_8_ = 0;
  }
  *pfVar23 = auVar91._0_4_;
  fVar98 = (float)auStack_10098._0_4_;
  fVar58 = (float)auStack_10098._4_4_;
  fVar57 = fStack_10090;
  fVar67 = fStack_1008c;
  fVar86 = (float)auStack_100a8._0_4_;
  if ((0.1 < fVar56) && ((uVar13 & 0x20) != 0)) {
    auStack_10088._4_4_ = fVar48;
    auStack_10088._0_4_ = fVar66;
    fStack_10080 = fVar77;
    fStack_1007c = fVar81;
    fVar66 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                            (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * -0.005 + 0.2;
    if (fVar66 <= 0.0) {
      fVar66 = 0.0;
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    fStack_10128 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * fVar66 +
                   1.0;
    uStack_10108 = CONCAT44(uStack_10108._4_4_,fVar68 * 5.1);
    auStack_10078._0_4_ = fVar56;
    auStack_100b8._4_4_ = uVar100;
    auStack_100b8._0_4_ = fVar65;
    uStack_100b0 = uVar49;
    uStack_100ac = uVar101;
    auStack_10138 = auVar91;
    fVar66 = (float)_powf();
    fVar56 = (float)auStack_100b8._0_4_ / ((float)auStack_10078._0_4_ * (float)auStack_10078._0_4_);
    if ((float)auStack_100b8._0_4_ <= 0.0) {
      fVar66 = fVar56 * 0.2 + (float)uStack_10108 / fVar66;
      fVar56 = 0.0;
      if (0.0 <= fVar66) {
        fVar56 = fVar66;
      }
    }
    else {
      fVar56 = fVar56 + (float)uStack_10108 / fVar66;
    }
    auVar60 = ZEXT812(0x3f800000);
    if (fVar56 <= auVar60._0_4_) {
      auVar60._4_8_ = auVar60._4_8_;
      auVar60._0_4_ = fVar56;
    }
    *(float *)(uStack_10060 + 0xa8c) = (float)auStack_10138._0_4_ + fStack_10128 * auVar60._0_4_;
    fVar66 = (float)*(undefined8 *)(uStack_10060 + 0xa88);
    fVar65 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa88) >> 0x20);
    fVar56 = SQRT(fVar65 * fVar65 +
                  (float)auStack_10088._0_4_ * (float)auStack_10088._0_4_ + fVar66 * fVar66);
    if (fVar56 <= 1e-10) {
      *(undefined8 *)(uStack_10060 + 0xa84) = 0x3f80000000000000;
      fVar65 = 0.0;
    }
    else {
      fVar56 = 1.0 / fVar56;
      *(float *)(uStack_10060 + 0xa84) = (float)auStack_10088._0_4_ * fVar56;
      *(float *)(uStack_10060 + 0xa88) = fVar66 * fVar56;
      fVar65 = fVar65 * fVar56;
    }
    *pfVar23 = fVar65;
    fVar98 = (float)auStack_10098._0_4_;
    fVar58 = (float)auStack_10098._4_4_;
    fVar57 = fStack_10090;
    fVar67 = fStack_1008c;
    fVar86 = (float)auStack_100a8._0_4_;
  }
  auStack_10148._0_8_ = puVar24;
  fStack_10128 = SUB84(pfVar23,0);
  fStack_10124 = (float)((ulong)pfVar23 >> 0x20);
  fVar56 = *(float *)(uStack_10060 + 0x44);
  uVar26 = *(ulong *)(uStack_10060 + 0x48);
  auVar71._8_8_ = 0;
  auVar71._0_8_ = uVar26;
  auVar92._0_8_ = CONCAT44(fVar58 - (float)uVar26,fVar98 - fVar56);
  auVar92._8_4_ = fVar57 - 0.0;
  auVar92._12_4_ = fVar67 - (float)(uVar26 >> 0x20);
  *(undefined8 *)(uStack_10060 + 0x8b9c) = auVar92._0_8_;
  plVar20 = DAT_1018450c8;
  if (((char)DAT_1018450c8[0x1af5] == '\0') && (bVar44 = false, *(int *)(uStack_10060 + 0x2c) == 0))
  {
    if ((uVar13 & 2) != 0) {
      if (((*(int *)(uStack_10060 + 0x902c) != 4) &&
          (uVar13 = *(uint *)(uStack_10060 + 0xb4c), -1 < (int)uVar13)) &&
         ((int)uVar13 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        lVar16 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8);
        lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
        if (*(int *)(lVar16 + 8 + lVar15) != 0) {
          _auStack_100b8 = ZEXT416((uint)fVar56);
          _auStack_10088 = auVar71;
          _auStack_10078 = auVar92;
          cVar12 = FUN_100a6fb64(uStack_10060,lVar16 + lVar15);
          if (cVar12 == '\0') {
            bVar44 = false;
          }
          else {
            bVar44 = *(int *)(lVar16 + 0x34 + lVar15) == 1;
          }
          auVar71 = _auStack_10088;
          auVar92 = _auStack_10078;
          fVar98 = (float)auStack_10098._0_4_;
          fVar58 = (float)auStack_10098._4_4_;
          fVar57 = fStack_10090;
          fVar67 = fStack_1008c;
          fVar86 = (float)auStack_100a8._0_4_;
          fVar56 = (float)auStack_100b8._0_4_;
          goto LAB_100a7eb78;
        }
      }
      bVar44 = false;
    }
  }
  else {
    bVar44 = false;
  }
LAB_100a7eb78:
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf30) is written */
  fVar65 = auVar92._4_4_;
  puVar1 = (uint *)(uStack_10060 + 0x120);
  uVar13 = *(uint *)(uStack_10060 + 0x120);
  fVar66 = auVar92._0_4_;
  if ((uVar13 == 0xffffffff) && (*(int *)(uStack_10060 + 0x2c) == 0)) {
    uVar26 = *(ulong *)(uStack_10060 + 0xa84);
    auVar53._8_8_ = 0;
    auVar53._0_8_ = uVar26;
    fVar56 = (float)(uVar26 >> 0x20);
    auVar73._0_4_ = SQRT(fVar56 * fVar56 + (float)uVar26 * (float)uVar26);
    if (auVar73._0_4_ <= 0.0) {
      auVar85 = _DAT_100b4bf30;
    }
    else {
      auVar73._4_4_ = auVar73._0_4_;
      auVar73._8_8_ = 0;
      auVar85 = divps(auVar53,auVar73);
    }
    fVar56 = fVar66 * auVar85._0_4_ + fVar65 * auVar85._4_4_;
    fVar66 = fVar66 * auVar85._4_4_ - fVar65 * auVar85._0_4_;
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar48 = *(float *)(uStack_10060 + 0xa7c) * 0.9;
      fVar65 = *(float *)(uStack_10060 + 0xa7c) * 0.6;
    }
    else {
      fVar48 = 0.2;
      fVar65 = 0.1;
    }
    auVar93._4_4_ = fVar56;
    auVar93._0_4_ = fVar66;
    auVar93._8_4_ = auVar92._8_4_ * auVar85._8_4_ - auVar92._12_4_ * auVar85._8_4_;
    auVar93._12_4_ = auVar92._8_4_ * auVar85._12_4_ - auVar92._12_4_ * auVar85._12_4_;
    fVar77 = SQRT(fVar66 * fVar66 + fVar56 * fVar56);
    auVar94._4_12_ = auVar93._4_12_;
    if (fVar77 <= 0.0) {
      auVar94 = ZEXT416((uint)fVar56) << 0x20;
      fVar56 = 1.0;
    }
    else {
      auVar94._0_4_ = fVar66 / fVar77;
      fVar56 = fVar56 / fVar77;
    }
    uVar13 = *(uint *)(uStack_10060 + 0x8bc8);
    if (((fVar65 < fVar77) && ((uVar13 & 1) != 0)) || ((fVar48 < fVar77 && ((uVar13 & 1) == 0)))) {
      if ((uVar13 & 2) == 0) {
        if (fVar56 <= 0.45) goto LAB_100a7f11c;
LAB_100a7f13a:
        uVar13 = uVar13 | 2;
        *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 1;
        *(undefined8 *)(uStack_10060 + 0xb28) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)];
        fVar66 = 1.0;
      }
      else {
        if (0.35 < fVar56) goto LAB_100a7f13a;
LAB_100a7f11c:
        if ((uVar13 & 4) == 0) {
          fVar66 = -0.45;
        }
        else {
          fVar66 = -0.35;
        }
        if (fVar66 <= fVar56) {
          uVar13 = uVar13 & 0xfffffff9;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
          fVar66 = 0.0;
        }
        else {
          uVar13 = uVar13 | 4;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 2;
          fVar66 = -1.0;
        }
      }
      fVar65 = auVar94._0_4_;
      if ((uVar13 & 8) == 0) {
        if (fVar65 <= 0.45) goto LAB_100a7f38a;
LAB_100a7f3a1:
        uVar13 = uVar13 | 8;
        *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 4;
        fVar48 = 1.0;
      }
      else {
        if (0.35 < fVar65) goto LAB_100a7f3a1;
LAB_100a7f38a:
        if ((uVar13 & 0x10) == 0) {
          fVar48 = -0.45;
        }
        else {
          fVar48 = -0.35;
        }
        if (fVar48 <= fVar65) {
          uVar13 = uVar13 & 0xffffffe7;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
          fVar48 = 0.0;
        }
        else {
          uVar13 = uVar13 | 0x10;
          *(uint *)(uStack_10060 + 0x8bc8) = uVar13;
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 8;
          fVar48 = -1.0;
        }
      }
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf30) is written */
                    /* WARNING: Read-only address (ram,0x000100b4bf30) is written */
      *(uint *)(uStack_10060 + 0x8bc8) = uVar13 | 1;
      fVar77 = SQRT(fVar66 * fVar66 + fVar48 * fVar48);
      uVar17 = DAT_100b4bf30;
      if (0.0 < fVar77) {
        auVar74._4_4_ = fVar66;
        auVar74._0_4_ = fVar48;
        auVar74._8_8_ = 0;
        auVar64._4_4_ = fVar77;
        auVar64._0_4_ = fVar77;
        auVar64._8_8_ = 0;
        auVar85 = divps(auVar74,auVar64);
        uVar17 = auVar85._0_8_;
      }
      auVar95._4_12_ = auVar94._4_12_;
      auVar95._0_4_ = fVar65 * (float)((ulong)uVar17 >> 0x20) - fVar56 * (float)uVar17;
    }
    else {
      if (((((bVar44) && ((*(byte *)(uStack_10060 + 0x8b6c) & 2) != 0)) && (fVar77 < fVar65)) &&
          (*(int *)(uStack_10060 + 0xb48) == *(int *)(uStack_10060 + 0xb4c))) &&
         ((fVar56 = (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)] -
                           *(long *)(uStack_10060 + 0xb28)) / 100000.0, fVar56 < 3.0 ||
          (20.0 < fVar56)))) {
        uStack_102e0 = (undefined **)CONCAT44(uStack_102e0._4_4_,0x3f800000);
        FUN_100a439a4(plVar20 + 0xb3a1,pfStack_100f0);
                    /* WARNING: Read-only address (ram,0x000100b4bf30) is written */
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 2;
        if (20.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)] -
                          *(long *)(uStack_10060 + 0xb28)) / 100000.0) {
          *(undefined8 *)(uStack_10060 + 0xb28) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb20)];
        }
      }
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 0;
      auVar95 = ZEXT816(0);
    }
    if (((*(byte *)(uStack_10060 + 0x8b6c) & 0x20) == 0) ||
       (*(float *)(uStack_10060 + 0x9040) <= 2.6)) {
      *(byte *)(uStack_10060 + 0x8bfd) = *(byte *)(uStack_10060 + 0x8bfd) | 1;
    }
    pfVar21 = pfStack_100f0;
  }
  else {
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar48 = fVar58;
    }
    else {
      fVar98 = *(float *)(uStack_10060 + 0xa44);
      fVar58 = 0.0;
      fVar86 = *(float *)(uStack_10060 + 0xa4c);
      fVar57 = 0.0;
      fVar67 = 0.0;
      fVar48 = *(float *)(uStack_10060 + 0xa48);
    }
    fVar98 = fVar98 - fVar56;
    auStack_100a8._0_4_ = fVar48 - auVar71._0_4_;
    auStack_100a8._4_4_ = fVar86 - auVar71._4_4_;
    uStack_100a0 = fVar57 - auVar71._8_4_;
    uStack_1009c = fVar67 - auVar71._12_4_;
    fVar56 = SQRT((float)auStack_100a8._4_4_ * (float)auStack_100a8._4_4_ +
                  (float)auStack_100a8._0_4_ * (float)auStack_100a8._0_4_ + fVar98 * fVar98);
    if (*(int *)(uStack_10060 + 0x8b58) == 0) {
      fVar48 = *(float *)(uStack_10060 + 0xa7c) * 1.2;
      fVar77 = *(float *)(uStack_10060 + 0xa7c) * 0.8;
    }
    else {
      fVar48 = 3.0;
      fVar77 = 2.0;
    }
    if (((fVar77 < fVar56) && (*(int *)(uStack_10060 + 0x8bc8) != 0)) ||
       ((fVar48 < fVar56 && (*(int *)(uStack_10060 + 0x8bc8) == 0)))) {
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 1;
      uVar26 = *(ulong *)(uStack_10060 + 0x14);
      auVar51._8_8_ = 0;
      auVar51._0_8_ = uVar26;
      fVar48 = (float)(uVar26 >> 0x20);
      fVar48 = SQRT(fVar48 * fVar48 + (float)uVar26 * (float)uVar26);
      if (0.0 < fVar48) {
        auVar72._4_4_ = fVar48;
        auVar72._0_4_ = fVar48;
        auVar72._8_8_ = 0;
        divps(auVar51,auVar72);
      }
      auStack_10098._4_4_ = fVar58;
      auStack_10098._0_4_ = fVar98;
      fStack_10090 = fVar57;
      fStack_1008c = fVar67;
      auVar52._0_4_ = SQRT(fVar65 * fVar65 + fVar66 * fVar66);
      if (0.0 < auVar52._0_4_) {
        auVar52._4_4_ = auVar52._0_4_;
        auVar52._8_8_ = 0;
        divps(auVar92,auVar52);
      }
      _auStack_10078 = ZEXT416((uint)fVar56);
      fVar56 = (float)_atan2f();
      fVar66 = (float)auStack_10078._0_4_ * 0.68;
      auVar63._0_12_ = ZEXT812(0x3f800000);
      auVar63._12_4_ = 0;
      if (auVar63._0_4_ <= fVar66) {
        uVar47 = -(uint)(*(float *)(uStack_10060 + 0x9040) <= fVar66);
        auVar62._0_4_ = ~uVar47 & (uint)fVar66;
        auVar62._4_4_ = auStack_10078._4_4_;
        auVar62._8_4_ = fStack_10070;
        auVar62._12_4_ = fStack_1006c;
        auVar63 = auVar62 | ZEXT416((uint)*(float *)(uStack_10060 + 0x9040) & uVar47);
      }
      fVar65 = auVar63._0_4_;
      *(float *)(uStack_10060 + 0x8b94) = fVar65;
      fVar66 = *(float *)(uStack_10060 + 0xa54);
      fVar77 = (float)*(undefined8 *)(uStack_10060 + 0xa58);
      fVar81 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0xa58) >> 0x20);
      fVar48 = SQRT(fVar81 * fVar81 + fVar66 * fVar66 + fVar77 * fVar77);
      if (fVar65 < fVar48) {
        if (0.1 < (float)auStack_100a8._4_4_ * fVar81 +
                  (float)auStack_10098._0_4_ * fVar66 + (float)auStack_100a8._0_4_ * fVar77) {
          auVar63._0_4_ = fVar65 * 0.5 + fVar48;
          *(float *)(uStack_10060 + 0x8b94) = auVar63._0_4_;
        }
      }
      uVar26 = uStack_10060;
      if (uVar13 != 0xffffffff) {
        uVar26 = (ulong)(uVar13 & 0xf) * 0x94a0 + *(long *)(plVar20[5] + (ulong)(uVar13 >> 4) * 8);
      }
      fVar66 = fVar56 - *(float *)(uVar26 + 0x9238);
      if (((0.1 < fVar56) && (uVar13 = 0x80, 0.1 < fVar66)) ||
         ((fVar56 < -0.1 && (uVar13 = 0x40, fVar66 < -0.1)))) {
        *(uint *)(uStack_10060 + 0x8bfc) = *(uint *)(uStack_10060 + 0x8bfc) | uVar13;
      }
      iVar14 = *(int *)(uStack_10060 + 0x8bcc);
      if (((0.1 < fVar56) && (iVar14 != 0)) || ((0.2 < fVar56 && (iVar14 == 0)))) {
        *(undefined4 *)(uStack_10060 + 0x8bcc) = 1;
        fVar56 = fVar56 * -0.6;
LAB_100a7eee3:
        fVar66 = 0.0;
        if (0.0 <= fVar56 + 0.9) {
          fVar66 = fVar56 + 0.9;
        }
        auVar63._0_4_ = auVar63._0_4_ * fVar66;
        *(float *)(uStack_10060 + 0x8b94) = auVar63._0_4_;
      }
      else {
        if ((fVar56 < -0.1 && iVar14 != 0) || (fVar56 < -0.2 && iVar14 == 0)) {
          *(undefined4 *)(uStack_10060 + 0x8bcc) = 1;
          fVar56 = fVar56 * 0.6;
          goto LAB_100a7eee3;
        }
        *(undefined4 *)(uStack_10060 + 0x8bcc) = 0;
      }
      fVar66 = auVar63._0_4_;
      fVar56 = 1.2;
      if ((fVar66 < 1.2) ||
         (fVar56 = *(float *)(uStack_10060 + 0x9040), *(float *)(uStack_10060 + 0x9040) < fVar66)) {
        fVar66 = fVar56;
        *(float *)(uStack_10060 + 0x8b94) = fVar66;
      }
    }
    else {
      *(undefined4 *)(uStack_10060 + 0x8b94) = 0;
      *(undefined4 *)(uStack_10060 + 0x8bc8) = 0;
      fVar66 = 0.0;
    }
    puVar27 = (uint *)(uStack_10060 + 0xc);
    if (*(int *)(uStack_10060 + 0x2c) == 0) {
      puVar27 = puVar1;
    }
    fVar56 = *(float *)(*(long *)(plVar20[5] + (ulong)(*puVar27 >> 4) * 8) + 0x2f8 +
                       (ulong)(*puVar27 & 0xf) * 0x94a0);
    if (fVar66 + -0.2 <= fVar56) {
      auVar95 = ZEXT816(0);
      if ((fVar66 + 0.2 < fVar56) && ((*(byte *)(uStack_10060 + 0x8b6d) & 2) == 0)) {
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 0x20;
      }
    }
    else {
      *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) | 0x10;
      auVar95 = ZEXT816(0);
    }
  }
  uVar26 = uStack_10060;
  if (!bVar44) {
    if (((DAT_103886c70 & 0x1e00) != 0) && ((DAT_103886c70 & 0x3e000) == 0)) {
      *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    }
    *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
    goto LAB_100a81b98;
  }
  auStack_10178 = (undefined1  [8])puVar1;
  uVar40 = (ulong)(*(uint *)(uStack_10060 + 0xb4c) >> 4);
  plStack_101a0 = DAT_1018450c8;
  lStack_101a8 = DAT_1018450c8[5];
  lVar16 = *(long *)(lStack_101a8 + uVar40 * 8);
  lVar15 = (ulong)(*(uint *)(uStack_10060 + 0xb4c) & 0xf) * 0x94a0;
  auStack_100b8 = *(undefined1 (*) [8])(lVar16 + 0x44 + lVar15);
  uStack_10108 = *(ulong *)(uStack_10060 + 0x44);
  fVar66 = SUB84(auStack_100b8,0) - (float)uStack_10108;
  auStack_10198._4_4_ = (float)((ulong)auStack_100b8 >> 0x20) - (float)(uStack_10108 >> 0x20);
  auStack_10218._0_4_ = auStack_10198._4_4_ * auStack_10198._4_4_ + fVar66 * fVar66;
  fVar56 = SQRT((float)auStack_10218._0_4_);
  auStack_101b8 = ZEXT416((uint)fVar56);
  _uStack_100b0 = 0;
  uStack_10100 = 0;
  auStack_10218._4_4_ = auStack_10198._4_4_ * auStack_10198._4_4_;
  auStack_10218._8_8_ = 0;
  if (fVar56 <= 0.0) {
    auStack_10198 = ZEXT416((uint)auStack_10198._4_4_) << 0x20;
    auStack_10188._0_8_ = 0x3f800000;
  }
  else {
    auStack_10198._0_4_ = fVar66 / fVar56;
    auStack_10198._8_8_ = 0;
    auStack_10188._0_8_ = CONCAT44(auStack_10198._4_4_,auStack_10198._4_4_ / fVar56);
  }
  auStack_10188._8_8_ = 0;
  _auStack_10098 = ZEXT416(*(uint *)(lVar16 + 0x4c + lVar15));
  auStack_10208._0_16_ = ZEXT416(*(uint *)(uStack_10060 + 0x4c));
  _auStack_10078 = auVar95;
  uStack_100f8 = FUN_100a6fa64(lVar16 + lVar15,0);
  dStack_10158 = (double)CONCAT44(dStack_10158._4_4_,*(undefined4 *)(lVar16 + 0x9200 + lVar15));
  fStack_100d8 = *(float *)(lVar16 + 0x9204 + lVar15);
  plStack_10110 = (long *)CONCAT44(plStack_10110._4_4_,*(undefined4 *)(lVar16 + 0x9208 + lVar15));
  auStack_10138._0_4_ = *(undefined4 *)(lVar16 + 0x120 + lVar15);
  iStack_100d0 = *(int *)(lVar16 + 0x907c + lVar15);
  auStack_10228 = ZEXT416(*(uint *)(lVar16 + 0x91f0 + lVar15));
  fStack_100d4 = *(float *)(lVar16 + 0x91f4 + lVar15);
  auStack_101c8 = ZEXT416(*(uint *)(lVar16 + 0x91f8 + lVar15));
  uStack_102e0 = (undefined **)FUN_100a6fa64(uVar26,0);
  auStack_100a8 = (undefined1  [8])uStack_102e0;
  iVar14 = FUN_100a6fa64(uVar26,1);
  auStack_10088 = (undefined1  [8])DAT_1028261e8;
  if (iVar14 < 0) {
    uStack_10114 = 0;
  }
  else {
    uStack_10114 = (undefined4)
                   CONCAT71((int7)((ulong)((long)iVar14 * 0xd28) >> 8),
                            *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar14 * 0xd28) == '\a');
  }
  puStack_10150 = (uint *)(uStack_10060 + 0xb4c);
  iVar14 = auStack_100a8._0_4_;
  if (iVar14 != -1) {
    uVar35 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar14 * 0xd28);
    if ((0x11 < (byte)uVar35) || ((0x30700UL >> (uVar35 & 0x3f) & 1) == 0)) goto LAB_100a7f792;
    fVar56 = (float)FUN_100a6f778(&uStack_102e0,uStack_10060);
    plVar20 = DAT_1018450c8;
    uVar13 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar13 = 7;
    }
    iVar29 = *(int *)(uStack_10060 + 0x988);
    if (*(uint *)(uStack_10060 + 0x984) < uVar13) {
      uVar13 = *(uint *)(uStack_10060 + 0x984);
    }
    if (iVar29 < 0) {
      if ((long)*(int *)(uStack_10060 + 0x2d0) < 0) {
        iVar29 = 0;
      }
      else {
        iVar29 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070);
      }
    }
    lVar16 = DAT_1018450c8[(ulong)uVar13 * 4 + 0x14de];
    do {
      lVar15 = (long)iVar29;
      iVar29 = *(int *)(lVar16 + 0xb4 + lVar15 * 0x10c0);
    } while (-1 < iVar29);
    uVar26 = uStack_10060;
    if (8 < *(uint *)(uStack_10060 + 0x8bd0)) goto override_jmp_100a801d0_case_2;
    fVar65 = (float)auStack_10098._0_4_ - (float)auStack_10208._0_4_;
    fVar48 = plStack_10110._0_4_ * plStack_10110._0_4_ +
             fStack_100d8 * fStack_100d8 + dStack_10158._0_4_ * dStack_10158._0_4_;
    fVar66 = fVar65 * 0.7 + (float)auStack_101b8._0_4_;
    if (fVar66 <= 1.0) {
      fVar66 = 1.0;
    }
                    /* WARNING: Switch is manually overridden */
    switch(*(uint *)(uStack_10060 + 0x8bd0)) {
    case 0:
      if ((byte)uVar35 < 0x12) {
        if ((0x30200UL >> (uVar35 & 0x3f) & 1) != 0) {
          auStack_10098._0_4_ = fVar56;
          auStack_100a8._0_4_ = fVar66;
          uVar13 = FUN_1008db542(&uStack_102e0);
          fVar66 = (float)auStack_100a8._0_4_;
          fVar56 = (float)auStack_10098._0_4_;
          if (uVar13 == uStack_102e0._4_1_) {
            *(undefined8 *)(uStack_10060 + 0x8bb0) =
                 (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 4;
            uVar26 = uStack_10060;
            break;
          }
        }
      }
      uVar26 = uStack_10060;
      if (fVar56 <= fVar66) goto LAB_100a80c9a;
      if (((fVar56 <= fVar66) ||
          (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
          (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.2 + 0.2 <=
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) ||
         ((*(int *)(lVar16 + 0x10 + lVar15 * 0x10c0) == 0 &&
          (fVar66 = (float)*(undefined8 *)(uStack_10060 + 0x2f4),
          fVar56 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x2f4) >> 0x20),
          0.1 <= SQRT(fVar56 * fVar56 + fVar66 * fVar66))))) break;
      iVar14 = FUN_100a72d84(uStack_10060,*(undefined4 *)(uStack_10060 + 0xb4c),&plStack_10058);
      *(int *)(uStack_10060 + 0x8bd8) = iVar14;
      if (iVar14 == 0) {
        uVar13 = FUN_100a728e2(uStack_10060);
        if ((int)uVar13 < 0) {
          *(undefined4 *)(uStack_10060 + 0x8bd0) = 7;
        }
        else {
          *puStack_10150 = uVar13;
        }
      }
      else {
        if (iVar14 != 3) {
          uVar26 = uStack_10060;
          if (iVar14 == 1) {
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 1;
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar56 = ((float)auStack_101b8._0_4_ + 70.0) / 100.0;
            auVar61 = ZEXT812(0x3f99999a);
            if (fVar56 <= auVar61._0_4_) {
              auVar61._4_8_ = auVar61._4_8_;
              auVar61._0_4_ = fVar56;
            }
            fVar56 = ((float)(-(uint)(fVar56 < 0.7) & 0x3f333333 |
                             ~-(uint)(fVar56 < 0.7) & auVar61._0_4_) *
                      ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 2.5) * 35.0) /
                     (float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                     (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) + 0x23);
            if ((int)(uVar35 & 0xff) == 10) {
              fVar56 = fVar56 * 0.5;
            }
            *(long *)(uStack_10060 + 0x8bb0) =
                 (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] - (long)(int)(fVar56 * -100000.0)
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
      if ((*(int *)(lVar16 + 0x10 + lVar15 * 0x10c0) != 0) ||
         (fVar66 = (float)*(undefined8 *)(uStack_10060 + 0x2f4),
         fVar56 = (float)((ulong)*(undefined8 *)(uStack_10060 + 0x2f4) >> 0x20),
         SQRT(fVar56 * fVar56 + fVar66 * fVar66) < 0.1)) {
        bVar44 = false;
      }
      else {
        bVar44 = true;
      }
      uVar13 = *(uint *)auStack_10178;
      if ((((float)auStack_101b8._0_4_ < 2.0) && (uVar13 == 0xffffffff)) &&
         ((fVar48 < 2.25 || (auStack_10138._0_4_ == -1)))) {
        *(undefined4 *)(uStack_10060 + 0xac0) = 0;
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
        *(undefined8 *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
      }
      fVar56 = (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                      *(long *)(uStack_10060 + 0x8bb0)) / 100000.0;
      if (((((uint)uVar35 & 0xfe) == 8) && (uVar13 == 0xffffffff)) && (-0.7 < fVar56)) {
        *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) & 0xf0;
      }
      bVar45 = bVar44;
      if (0.0 < fVar56) {
        iVar14 = FUN_100a72d84(uStack_10060,*(undefined4 *)(uStack_10060 + 0xb4c),&plStack_10058);
        bVar45 = true;
        if (iVar14 == 1) {
          *(long *)(uStack_10060 + 0x8bb0) =
               (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 30000;
          *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
          bVar45 = bVar44;
        }
      }
      uVar26 = uStack_10060;
      if (bVar45) {
        *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
        goto switchD_100a7ffdb_caseD_5;
      }
      break;
    case 3:
      uVar13 = *(uint *)auStack_10178;
      if ((((float)auStack_101b8._0_4_ < 2.5) && (uVar13 == 0xffffffff)) &&
         ((fVar48 < 1.0 || (auStack_10138._0_4_ == -1)))) {
        *(undefined4 *)(uStack_10060 + 0xac0) = 0;
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
      if ((((uint)uVar35 & 0xfe) == 8) && (uVar13 == 0xffffffff)) {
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
      auStack_10098._0_4_ = fVar56;
      puVar2 = (ulong *)((long)auStack_10088 + 0xcb0 + (long)iVar14 * 0xd28);
      uVar13 = *(uint *)auStack_10178;
      auStack_100a8._0_4_ = fVar66;
      if (uVar13 == 0xffffffff) {
        if ((((fVar48 < 2.25) || (auStack_10138._0_4_ == -1)) &&
            (*(long *)(uStack_10060 + 0xa38) != 0)) &&
           (lVar16 = *(long *)(*(long *)(uStack_10060 + 0xa38) + 0x338), lVar16 != 0)) {
          uVar26 = *(ulong *)(*(long *)(plVar20[5] + (ulong)(*puStack_10150 >> 4) * 8) + 0x9200 +
                             (ulong)(*puStack_10150 & 0xf) * 0x94a0);
          auVar99._8_8_ = 0;
          auVar99._0_8_ = uVar26;
          fVar56 = (float)(uVar26 >> 0x20);
          auVar76._0_4_ = SQRT(fVar56 * fVar56 + (float)uVar26 * (float)uVar26);
          if (auVar76._0_4_ <= 0.0) {
            uVar17 = 0x3f80000000000000;
          }
          else {
            auVar76._4_4_ = auVar76._0_4_;
            auVar76._8_8_ = 0;
            auVar85 = divps(auVar99,auVar76);
            uVar17 = auVar85._0_8_;
          }
          fVar56 = (float)auStack_10188._0_4_ * (float)((ulong)uVar17 >> 0x20) +
                   (float)auStack_10198._0_4_ * (float)uVar17;
          if ((fVar56 < -0.5) &&
             (fVar66 = SQRT((float)auStack_10218._0_4_ + fVar65 * fVar65),
             lVar16 = *(long *)(lVar16 + 0x70),
             -0.5 - ((fVar66 * fVar66) / (fVar48 + 0.01)) / fVar56 <
             (1.0 - *(float *)(lVar16 + 0x100)) * *(float *)(lVar16 + 0x18c))) {
            *(undefined4 *)(uStack_10060 + 0xac0) = 0;
            *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
            *(undefined1 *)(uStack_10060 + 0xac4) = 1;
          }
        }
        uVar26 = *puVar2;
        if (((uVar26 >> 0x2e & 1) != 0) || (((uVar26 & 0xff) == 9 && (DAT_1014b36e4 == 0)))) {
          *(byte *)(uStack_10060 + 0x8bfc) = *(byte *)(uStack_10060 + 0x8bfc) & 0xf0;
        }
      }
      else if ((-1 < (int)uVar13) && ((*puVar2 & 0x10000000000000) != 0)) {
        uVar47 = *(uint *)(uStack_10060 + 0x8bfc) & 0xffffffef;
        *(uint *)(uStack_10060 + 0x8bfc) = uVar47;
        if (0.0 < *(float *)(*(long *)(plVar20[5] + (ulong)(uVar13 >> 4) * 8) + 0x2f8 +
                            (ulong)(uVar13 & 0xf) * 0x94a0)) {
          *(uint *)(uStack_10060 + 0x8bfc) = uVar47 | 0x20;
        }
      }
      uVar13 = FUN_1008db542(&uStack_102e0);
      if (uVar13 != uStack_102e0._4_1_) {
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
      if ((*(int *)(uStack_10060 + 0x828) == -1) &&
         (1.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] -
                       *(long *)(uStack_10060 + 0x8bb0)) / 100000.0)) {
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      }
LAB_100a81b7e:
      FUN_100a6fae2(uStack_10060,uVar35 & 0xff,(undefined4)uStack_102e0);
LAB_100a81b8a:
      uVar26 = uStack_10060;
      break;
    case 7:
      if ((int)uStack_100f8 != -1) {
        if ((char)uStack_10114 == '\x01') {
          uVar26 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)(int)uStack_100f8 * 0xd28);
          if (uVar26 < 0x12) {
            if ((0x30700UL >> (uVar26 & 0x3f) & 1) != 0) {
              *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
              if ((*(uint *)(uStack_10060 + 0x8b70) & 0x22) == 0x22) {
                uVar13 = *puStack_10150;
                if (-1 < (int)uVar13) {
                  if ((int)uVar13 < *(int *)((long)plVar20 + 0xc)) {
                    lVar16 = *(long *)(plVar20[5] + (ulong)(uVar13 >> 4) * 8);
                    lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
                    if (*(int *)(lVar16 + 8 + lVar15) != 0) {
                      *(uint *)(uStack_10060 + 0x8b70) =
                           *(uint *)(uStack_10060 + 0x8b70) & 0xffffffdf;
                      _fStack_10080 = 0;
                      auStack_10088 = (undefined1  [8])*(ulong *)(lVar16 + 0x44 + lVar15);
                      auStack_100b8._0_4_ = *(undefined4 *)(lVar16 + 0x4c + lVar15);
                      auStack_10098._0_4_ = fVar56;
                      auStack_100a8._0_4_ = fVar66;
                      auVar54._0_8_ = FUN_100a823d8();
                      auVar54._8_8_ = extraout_XMM0_Qb_01;
                      auVar55._4_12_ = auVar54._4_12_;
                      auVar55._0_4_ =
                           ((float)auVar54._0_8_ + -0.2 + (float)auStack_100b8._0_4_) -
                           (float)uStack_100e8;
                      *(ulong *)auStack_10148._0_8_ =
                           CONCAT44((float)auStack_10088._4_4_ - (float)auStack_100c8._4_4_,
                                    (float)auStack_10088._0_4_ - (float)auStack_100c8._0_4_);
                      *(long *)CONCAT44(fStack_10124,fStack_10128) = auVar55._0_8_;
                      fVar66 = (float)auStack_100a8._0_4_;
                      fVar56 = (float)auStack_10098._0_4_;
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar26 = uStack_10060;
      if (fVar56 <= fVar66) break;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.03) {
        iVar14 = FUN_100a728e2(uStack_10060);
        uVar26 = uStack_10060;
        if (-1 < iVar14) {
          *(int *)(uStack_10060 + 0xb4c) = iVar14;
          goto switchD_100a7ffdb_caseD_5;
        }
        break;
      }
      if ((long)*(int *)(uStack_10060 + 0x8fe0) < 1) {
LAB_100a813d2:
        uVar17 = 0;
      }
      else {
        puVar24 = (undefined8 *)(uStack_10060 + 0x8c90);
        uVar17 = 0;
        lVar16 = 0;
        do {
          if (*(int *)((long)puVar24 + -0x1c) == *(int *)(uStack_10060 + 0xb4c)) {
            if ((int)lVar16 == -1) goto LAB_100a813d2;
            uVar17 = *puVar24;
            break;
          }
          lVar16 = lVar16 + 1;
          puVar24 = puVar24 + 7;
        } while (lVar16 < *(int *)(uStack_10060 + 0x8fe0));
      }
      cVar12 = FUN_100a73400(uStack_10060,*(int *)(uStack_10060 + 0xb4c),uVar17);
      goto LAB_100a81531;
    case 8:
      uVar17 = *(undefined8 *)
                (*(long *)(DAT_1018450c8[5] + (ulong)(*puStack_10150 >> 4) * 8) + 0x44 +
                (ulong)(*puStack_10150 & 0xf) * 0x94a0);
      fVar56 = (float)uVar17 - (float)*(undefined8 *)pfStack_100f0;
      fVar66 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)*(undefined8 *)pfStack_100f0 >> 0x20)
      ;
      fVar65 = SQRT(fVar66 * fVar66 + fVar56 * fVar56);
      if (fVar65 <= 0.0) {
        fVar56 = 0.0;
        fVar66 = 1.0;
      }
      else {
        fVar56 = fVar56 / fVar65;
        fVar66 = fVar66 / fVar65;
      }
      uVar13 = *(uint *)(uStack_10060 + 0x120);
      if ((uVar13 != 0xffffffff) &&
         (*(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8) + 0x2f8 +
                    (ulong)(uVar13 & 0xf) * 0x94a0) <= 0.5)) {
        fVar65 = *(float *)(*(long *)(uStack_10060 + 0xa38) + 0x78);
        fVar48 = *(float *)(*(long *)(uStack_10060 + 0xa38) + 0x7c);
        uVar13 = 0x80;
        if (0.0 < fVar66 * fVar48 + fVar56 * fVar65) {
          uVar13 = 0x40;
        }
        *(uint *)(uStack_10060 + 0x8bfc) = *(uint *)(uStack_10060 + 0x8bfc) | uVar13;
        if (fVar66 * fVar65 - fVar56 * fVar48 <= 0.3) break;
      }
      goto switchD_100a7ffdb_caseD_5;
    }
    goto override_jmp_100a801d0_case_2;
  }
LAB_100a7f792:
  uVar13 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  register0x00001384 = auVar95._4_12_;
  fVar48 = ((float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) *
           (float)(DAT_101465188 + 1) * 0.15 + 0.9;
  fVar65 = *(float *)(uStack_10060 + 0x14) * (float)auStack_10198._0_4_;
  fStack_100d8 = *(float *)(uStack_10060 + 0x18) * (float)auStack_10188._0_4_;
  DAT_1012c4b10 = uVar13 * 0x343fd + 0x269ec3;
  plStack_10110 = (long *)CONCAT44(plStack_10110._4_4_,DAT_1012c4b10);
  fVar66 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2;
  fVar56 = *(float *)(uStack_10060 + 0x91f0);
  uVar100 = 0;
  uVar49 = 0;
  uVar101 = 0;
  fStack_10238 = *(float *)(uStack_10060 + 0x91f4);
  auStack_10148 = ZEXT416(*(uint *)(uStack_10060 + 0x91f8));
  dStack_10158 = 0.0;
  if (0 < iVar14) {
    dStack_10158 = (double)((ulong)auStack_100a8 & 0xffffffff);
  }
  fStack_10128 = (float)auStack_100b8._4_4_;
  fStack_10124 = (float)auStack_100b8._4_4_;
  uStack_10120 = uStack_100ac;
  uStack_1011c = uStack_100ac;
  uStack_100e8._0_4_ = fVar65;
  if (iVar14 < 1) {
    fStack_100cc = 50.0;
    uVar26 = uStack_10060;
    auVar37 = (undefined1  [8])DAT_1028261e8;
  }
  else {
    auStack_10218 = ZEXT416((uint)fVar56);
    auStack_100c8._0_4_ = fVar66;
    auStack_10178._0_4_ = fVar48;
    uVar13 = FUN_100a6fa64(uStack_10060,1);
    uVar26 = uStack_10060;
    auVar37 = auStack_10088;
    bVar28 = *(char *)((long)auStack_10088 + 0xcb0 + (long)(int)auStack_100a8._0_4_ * 0xd28) - 2;
    if ((bVar28 < 0x10) && ((0xc1c5U >> (bVar28 & 0x1f) & 1) != 0)) {
      uVar13 = *(uint *)(&DAT_100b4fcd0 + (long)(char)bVar28 * 4);
    }
    else {
      uVar13 = uVar13 >> 0x1f;
    }
    fStack_100cc = *(float *)((long)*(int *)(uStack_10060 + 0x2d0) * 0x1070 +
                              *(long *)(DAT_1018450c0 + 0x141a8) + 0x2b8 + (long)(int)uVar13 * 4);
    iVar14 = FUN_1008db726(&uStack_102e0);
    fVar48 = (float)auStack_10178._0_4_ * (100.0 / (float)iVar14);
    iVar14 = auStack_100a8._0_4_;
    fVar66 = (float)auStack_100c8._0_4_;
    fVar56 = (float)auStack_10218._0_4_;
    uVar100 = auStack_10218._4_4_;
    uVar49 = auStack_10218._8_4_;
    uVar101 = auStack_10218._12_4_;
  }
  fVar66 = fVar66 + 1.0;
  iVar29 = *(int *)(uVar26 + 0x8bd0);
  if ((iVar29 == 3) && (*(int *)(uVar26 + 0x907c) == 1)) {
    fVar48 = fVar48 * 0.5;
  }
  uStack_10234 = auStack_10228._4_4_;
  uStack_10230 = auStack_10228._8_4_;
  uStack_1022c = auStack_10228._12_4_;
  fStack_101ec = fStack_100d4 * fVar66;
  auStack_10178._4_4_ = uVar100;
  auStack_10178._0_4_ = fVar56 * fVar66;
  uStack_10170 = uVar49;
  uStack_1016c = uVar101;
  auStack_10218._0_4_ = fStack_10238 * fVar66;
  fVar77 = fStack_100d4 * fVar48 + fStack_10128;
  fVar86 = (float)auStack_100b8._0_4_ + (float)auStack_10228._0_4_ * fVar48;
  fVar68 = (float)auStack_10098._0_4_ + (float)auStack_101c8._0_4_ * fVar48;
  fVar98 = fVar86 - (float)uStack_10108;
  fVar81 = fVar77 - *(float *)(uVar26 + 0x48);
  fVar65 = fVar68 - (float)auStack_10208._0_4_;
  auStack_100c8._0_4_ = SQRT(fVar65 * fVar65 + fVar81 * fVar81 + fVar98 * fVar98);
  fVar65 = SQRT((float)auStack_10148._0_4_ * (float)auStack_10148._0_4_ +
                fStack_10238 * fStack_10238 + fVar56 * fVar56) * fVar48;
  uVar13 = *(uint *)(uVar26 + 0x120);
  if ((int)uVar13 < 0) {
    auStack_100c8._0_4_ = (float)auStack_100c8._0_4_ - fVar65;
  }
  else {
    fVar77 = fVar77 - (*(float *)(uVar26 + 0x48) + fVar48 * fStack_10238);
    fVar86 = fVar86 - ((float)uStack_10108 + fVar48 * fVar56);
    fVar68 = fVar68 - ((float)auStack_10208._0_4_ + fVar48 * (float)auStack_10148._0_4_);
    if (fVar65 * -0.5 + (float)auStack_100c8._0_4_ <=
        SQRT(fVar68 * fVar68 + fVar77 * fVar77 + fVar86 * fVar86)) {
      auStack_100c8._0_4_ = (float)auStack_101b8._0_4_ + 0.2;
    }
    else {
      auStack_100c8._0_4_ = (float)auStack_100c8._0_4_ - fVar65;
    }
  }
  if (iVar14 == -1) {
    auVar50 = ZEXT812(0x40200000);
  }
  else {
    auVar50._4_8_ = 0;
    auVar50._0_4_ = (float)*(int *)((long)auVar37 + 0xcf0 + (long)iVar14 * 0xd28) * 0.01 + 1.1;
  }
  fVar65 = ((float)auStack_100b8._0_4_ + (float)auStack_10228._0_4_ * fVar66) -
           ((float)uStack_10108 + fVar56 * fVar66);
  fVar56 = (fStack_10128 + fStack_101ec) - (uStack_10108._4_4_ + fStack_10238 * fVar66);
  if (-1 < (int)uVar13) {
    auVar50._4_8_ = auVar50._4_8_;
    auVar50._0_4_ = auVar50._0_4_ + -0.3;
  }
  fVar48 = ((float)auStack_10098._0_4_ + (float)auStack_101c8._0_4_ * fVar66) -
           ((float)auStack_10208._0_4_ + (float)auStack_10148._0_4_ * fVar66);
  if (auStack_10138._0_4_ != -1) {
    auVar50._4_8_ = auVar50._4_8_;
    auVar50._0_4_ = auVar50._0_4_ + 0.7;
  }
  auStack_10148._0_4_ = auVar50._0_4_;
  if ((int)uStack_100f8 == -1) {
    fVar77 = 2.5;
  }
  else {
    fVar77 = (float)*(int *)((long)auVar37 + 0xcf0 + (long)(int)uStack_100f8 * 0xd28) * 0.01 + 1.9;
  }
  auStack_10098._0_4_ = fVar48 * fVar48 + fVar65 * fVar65 + fVar56 * fVar56;
  lVar16 = *(long *)(lStack_101a8 + uVar40 * 8);
  auStack_101c8._0_4_ = *(undefined4 *)(lVar16 + 0x9080 + lVar15);
  uVar17 = *(undefined8 *)(lVar16 + 0x14 + lVar15);
  fVar56 = (float)auStack_10188._0_4_ * (float)((ulong)uVar17 >> 0x20);
  auVar75._0_4_ = -fVar56;
  auVar75._4_4_ = -fVar56;
  auVar75._8_4_ = -((float)auStack_10188._4_4_ * 0.0);
  auVar75._12_4_ = -((float)auStack_10188._4_4_ * 0.0);
  auStack_10198._4_12_ = auVar75._4_12_;
  auStack_10198._0_4_ = auVar75._0_4_ - (float)auStack_10198._0_4_ * (float)uVar17;
  auStack_10208[0] = 0.0 < (float)auStack_10198._0_4_;
  auStack_10188._0_4_ = fVar77 * 1.3;
  fStack_10128 = (float)CONCAT31(fStack_10128._1_3_,(float)auStack_100c8._0_4_ < fVar77 * 1.3);
  fStack_10238 = (float)auStack_10228._0_4_ * fVar66;
  iVar14 = FUN_100a6fa64(lVar16 + lVar15,1);
  if (iVar14 < 0) {
    bVar44 = false;
  }
  else {
    bVar44 = *(char *)((long)auVar37 + 0xcb0 + (long)iVar14 * 0xd28) == '\a';
  }
  uStack_100e8._0_4_ = (float)uStack_100e8 + fStack_100d8;
  fVar56 = SQRT((float)auStack_10098._0_4_);
  auStack_10098._0_4_ = fVar56;
  bVar45 = false;
  uStack_10108 = *(ulong *)((long)auVar37 + 0xcb0 + (long)dStack_10158 * 0xd28);
  if (((-1 < (int)uVar13) && (0.2 < (float)uStack_100e8)) && ((int)uStack_10108 < 0)) {
    if ((int)uVar13 < *(int *)((long)plStack_101a0 + 0xc)) {
      lVar16 = *(long *)(lStack_101a8 + (ulong)(uVar13 >> 4) * 8);
      lVar15 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if (*(int *)(lVar16 + 8 + lVar15) != 0) {
        bVar45 = false;
        if ((fVar56 < 25.0) && (*(int *)(lVar16 + 0x7f8 + lVar15) == 0x22d)) {
          bVar45 = *(int *)(uStack_10060 + 0x368) == 1;
        }
        goto LAB_100a7fde6;
      }
    }
    bVar45 = false;
  }
LAB_100a7fde6:
  auStack_100b8._0_4_ = uVar13;
  bVar46 = auStack_10138._0_4_ != -1;
  bVar28 = FUN_100a7c200();
  uVar26 = uStack_10060;
  iVar14 = (int)uStack_100f8;
  if (iVar29 < 2) {
    bVar28 = 0.4 < (float)uStack_100e8 & bVar28 & (bVar46 || -1 < (int)uVar13);
    bVar41 = (byte)uStack_10114;
    if (((((iVar14 != -1) && ((bVar41 ^ 1) == 0)) &&
         ((-1 < (int)(float)uStack_10108 ||
          ((uVar40 = (ulong)*(byte *)((long)auStack_10088 + 0xcb0 + (long)iVar14 * 0xd28),
           uVar40 < 0x12 && ((0x30700UL >> (uVar40 & 0x3f) & 1) != 0)))))) &&
        (!bVar45 && bVar28 == 0)) ||
       ((((float)auStack_10098._0_4_ < 2.8 &&
         (0x13 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                         (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070))) &&
        ((!bVar45 && (~bVar41 & auStack_100a8._0_4_ != -1) == 0) && bVar28 == 0)))) {
      *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    }
    cVar12 = FUN_100a82450();
    if (cVar12 == '\0') {
      uVar13 = (uint)plStack_10110._0_4_;
      uVar26 = uStack_10060;
      if (((float)auStack_100c8._0_4_ < (float)auStack_10148._0_4_ && bVar28 == 0) &&
         ((DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3,
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fStack_100cc * 0.004 + 0.5
          || (uVar13 = DAT_1012c4b10, -1 < (int)auStack_100b8._0_4_)))) {
        *(undefined8 *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
        *(undefined4 *)(uStack_10060 + 0x8bd0) = 3;
        goto override_jmp_100a801d0_case_2;
      }
      uVar47 = (uint)uStack_100f8;
      if (((uVar47 == 0xffffffff || bVar28 != 0) || (bVar41 ^ 1) != 0) ||
         (2 < *(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uVar47 * 0xd28) - 2)) {
LAB_100a815e1:
        if ((auStack_100a8._0_4_ & uVar47) == 0xffffffff) {
          if (0.0 < (float)auStack_10198._0_4_) {
            lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
            if (0.0 < (float)(lVar16 - *(long *)(uStack_10060 + 0x8bc0)) / 100000.0) {
              if (iStack_100d0 == 2) {
                uVar13 = uVar13 * 0x343fd + 0x269ec3;
                DAT_1012c4b10 = uVar13;
                if ((float)auStack_10098._0_4_ < (float)auStack_10188._0_4_) {
                  fVar56 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                          (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.05;
LAB_100a819d8:
                  uVar13 = DAT_1012c4b10;
                  if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar56 + 0.5)
                  goto LAB_100a819e9;
                }
              }
              else if (iStack_100d0 == 1) {
                uVar13 = uVar13 * 0x343fd + 0x269ec3;
                DAT_1012c4b10 = uVar13;
                if ((float)auStack_10098._0_4_ < (float)auStack_10188._0_4_) {
                  fVar56 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                          (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.01;
                  goto LAB_100a819d8;
                }
              }
            }
          }
        }
        if ((((!(bVar41 != 0 || bVar28 != 0)) && ((uStack_10108 & 0x4000) == 0)) &&
            (((uint)uStack_10108 & 0xff) - 2 < 3)) && (uVar47 != 0xffffffff)) {
          if (((0.0 < (float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] -
                             *(long *)(uStack_10060 + 0x8bc0)) / 100000.0) && (iStack_100d0 != 0))
             && ((*(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uVar47 * 0xd28) - 2 < 3 &&
                 ((fStack_10128._0_1_ & auStack_10208[0]) == 1)))) {
            uVar13 = uVar13 * 0x343fd + 0x269ec3;
            DAT_1012c4b10 = uVar13;
            if ((float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fStack_100cc * 0.01 + 0.1) {
              DAT_1012c4b10 = uVar13 * 0x343fd + 0x269ec3;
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
            (DAT_1012c4b10 = uVar13 * 0x343fd + 0x269ec3,
            (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.005)) &&
           ((auStack_100b8._0_4_ == -1 &&
            ((((*(byte *)((long)plStack_101a0 + 0xd77c) & 1) == 0 &&
              (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
              0.2 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) &&
             (*(int *)(uStack_10060 + 0x30) != 1)))))) {
          plStack_10058 = (long *)CONCAT71(plStack_10058._1_7_,1);
          FUN_100a77872(uStack_10060,&plStack_10058,4);
          uVar26 = uStack_10060;
        }
        goto override_jmp_100a801d0_case_2;
      }
      lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
      if ((float)(lVar16 - *(long *)(uStack_10060 + 0x8bc0)) / 100000.0 <= 0.0) goto LAB_100a815e1;
      if (iStack_100d0 == 2) {
        fVar56 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * 0.05 + 0.5;
      }
      else {
        if (iStack_100d0 != 1) goto LAB_100a815e1;
        fVar56 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070) * -0.01 + 0.3;
      }
      DAT_1012c4b10 = uVar13 * 0x343fd + 0x269ec3;
      uVar13 = DAT_1012c4b10;
      if ((fVar56 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) ||
         ((fStack_10128._0_1_ & auStack_10208[0]) != 1)) goto LAB_100a815e1;
LAB_100a819e9:
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar56 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar56 = fVar56 + fVar56;
    }
    else {
      if ((*(int *)(uVar26 + 0x2c) == 0) && (auStack_100b8._0_4_ == -1)) {
        *(uint *)(uVar26 + 0x8bfc) = *(uint *)(uVar26 + 0x8bfc) & 0xfffffffc | 2;
      }
      if (bVar41 == 0) goto override_jmp_100a801d0_case_2;
      DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
      fVar56 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
      fVar56 = fVar56 + fVar56;
      lVar16 = (&DAT_101843d90)[*(int *)(uVar26 + 0x8bb8)];
    }
    *(long *)(uVar26 + 0x8bc0) = lVar16 - (int)((fVar56 + 1.3) * -100000.0);
LAB_100a80c9a:
    *(undefined4 *)(uVar26 + 0x8bd0) = 7;
    goto override_jmp_100a801d0_case_2;
  }
  iVar11 = (int)plStack_10110._0_4_;
  switch(iVar29) {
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
        uVar100 = 0;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4) {
          *(long *)(uStack_10060 + 0x8bb0) =
               (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 20000;
          uVar100 = 3;
        }
        *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar100;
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
    uVar13 = DAT_103886c70 & 0x1e00;
    fVar56 = (float)auStack_100c8._0_4_;
    if (uVar13 == 0) {
      uVar13 = FUN_100a824a0(uStack_10060);
      fVar56 = (float)auStack_100c8._0_4_;
      if (uVar13 < 4) {
        uVar13 = *(uint *)(&DAT_100b4d270 + (long)(int)uVar13 * 4);
        goto LAB_100a80915;
      }
    }
    else {
LAB_100a80915:
      *(uint *)(uStack_10060 + 0x8c04) = *(uint *)(uStack_10060 + 0x8c04) | uVar13;
    }
    iVar14 = *(int *)(uStack_10060 + 0x907c);
    uVar26 = uStack_10060;
    if (((iVar14 != 4) && (iVar14 != 7)) && (iVar14 == 1)) {
      lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)];
      fVar66 = (float)(lVar16 - *(long *)(uStack_10060 + 0x8bb0)) / 100000.0;
      if (0.0 < fVar66) {
        if ((float)auStack_10148._0_4_ <= fVar56) {
          if ((fVar56 <= (float)auStack_10148._0_4_ * 4.0) && (fVar66 <= 8.0)) goto LAB_100a81529;
          *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
          uVar100 = 0;
        }
        else {
          iVar14 = FUN_1008db726(&uStack_102e0);
          *(long *)(uStack_10060 + 0x8bb0) =
               lVar16 - (int)((4.9 / (float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                                     (long)*(int *)(uStack_10060 + 0x2d0) * 0x1070)
                                            + 0x28) + (float)DAT_101465188 * 0.25 + 0.6) *
                              (100.0 / (float)iVar14) * -100000.0);
          uVar100 = 4;
        }
        *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar100;
        uVar26 = uStack_10060;
      }
    }
    goto LAB_100a81529;
  case 4:
    if ((float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] - *(long *)(uStack_10060 + 0x8bb0)
               ) / 100000.0 <= 0.0) {
      iVar14 = FUN_100a827d4(*(undefined4 *)(uStack_10060 + 0x828));
      if (iVar14 == 0) {
        if (((float)auStack_10198._0_4_ <= 0.0) || (!(bool)(auStack_101c8._0_4_ != 0 & bVar44))) {
          uVar26 = uStack_10060;
          if ((-1 < (int)uStack_100f8) &&
             (((0.0 < (float)auStack_10198._0_4_ && (!bVar44)) &&
              (*(byte *)((long)auStack_10088 + 0xcb0 + (long)(int)uStack_100f8 * 0xd28) - 2 < 3))))
          {
            plStack_10058 = (long *)0x0;
            iVar14 = FUN_100a43b9c(plStack_101a0,uStack_10060 + 0xc,puStack_10150,0,&plStack_10058,
                                   &plStack_10058,uStack_10060 + 0x1d0,&plStack_101e8,auStack_10318)
            ;
            if (iVar14 != 0) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar56 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
              fVar66 = (4.0 - (float)DAT_101465188) * fStack_100cc * 0.0005;
              bVar44 = fVar66 == fVar56;
              bVar45 = fVar66 < fVar56;
              goto LAB_100a813b6;
            }
            uVar26 = uStack_10060;
            if (100.0 < fStack_100cc) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            }
          }
        }
        else {
          DAT_1012c4b10 = iVar11 * 0x343fd + 0x269ec3;
          fVar56 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          bVar44 = fVar56 == 0.03;
          bVar45 = 0.03 < fVar56;
LAB_100a813b6:
          uVar26 = uStack_10060;
          if (!bVar45 && !bVar44) goto LAB_100a80847;
        }
      }
      else {
        *(undefined4 *)(uVar26 + 0x8bd0) = 0;
      }
    }
    else {
LAB_100a80847:
      *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
      uVar26 = uStack_10060;
    }
LAB_100a81529:
    cVar12 = FUN_100a82450(uVar26);
LAB_100a81531:
    uVar26 = uStack_10060;
    if (cVar12 != '\0') goto switchD_100a7ffdb_caseD_5;
    break;
  case 7:
    *(byte *)(uStack_10060 + 0x8c06) = *(byte *)(uStack_10060 + 0x8c06) | 2;
    if (iVar14 == -1) {
      if (iStack_100d0 == 0) goto LAB_100a811b2;
    }
    else if ((iStack_100d0 == 0) &&
            (*(byte *)((long)auStack_10088 + 0xcb0 + (long)iVar14 * 0xd28) - 2 < 3)) {
LAB_100a811b2:
      DAT_1012c4b10 = (int)plStack_10110._0_4_ * 0x343fd + 0x269ec3;
      uVar13 = DAT_1012c4b10 >> 0x10;
      uVar100 = 0;
      *(undefined8 *)(uStack_10060 + 0x8bc0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)];
      if ((float)((uVar13 & 0x7fff) % 0x3dc9) / 15817.0 < 0.4) {
        *(long *)(uStack_10060 + 0x8bb0) = (&DAT_101843d90)[*(int *)(uStack_10060 + 0x8ba8)] + 20000
        ;
        uVar100 = 3;
      }
      *(undefined4 *)(uStack_10060 + 0x8bd0) = uVar100;
    }
    if ((float)((&DAT_101843d90)[*(int *)(uStack_10060 + 0x8bb8)] - *(long *)(uStack_10060 + 0x8bc0)
               ) / 100000.0 <= 0.0) break;
  default:
switchD_100a7ffdb_caseD_5:
    *(undefined4 *)(uStack_10060 + 0x8bd0) = 0;
    uVar26 = uStack_10060;
  }
override_jmp_100a801d0_case_2:
  pfVar21 = pfStack_100f0;
  auVar95 = _auStack_10078;
LAB_100a81b98:
  if (DAT_1014b36d8 != 0) {
    if (*(char *)(uVar26 + 0xb40) != '\0') {
      uVar13 = 0xfa;
      if (DAT_101464ca8 == 0) {
        uVar13 = 7;
      }
      iVar14 = *(int *)(uVar26 + 0x988);
      if (*(uint *)(uVar26 + 0x984) < uVar13) {
        uVar13 = *(uint *)(uVar26 + 0x984);
      }
      if (iVar14 < 0) {
        iVar14 = 0;
        if (-1 < (long)*(int *)(uVar26 + 0x2d0)) {
          iVar14 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                           (long)*(int *)(uVar26 + 0x2d0) * 0x1070);
        }
      }
      lVar16 = DAT_1018450c8[(ulong)uVar13 * 4 + 0x14de];
      _auStack_10078 = auVar95;
      FUN_100a718e2(uVar26,&plStack_10058);
      if ((((*(int *)(uStack_10060 + 0x120) != -1) || (*(long *)(uStack_10060 + 0x370) == 0)) ||
          (*(int *)(*(long *)(uStack_10060 + 0x370) + 8) != iStack_10118)) ||
         ((*(float *)(uStack_10060 + 0x8b78) != 0.0 || (NAN(*(float *)(uStack_10060 + 0x8b78)))))) {
LAB_100a81c46:
        lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb30)];
        uVar26 = uStack_10060;
        auVar95 = _auStack_10078;
        if (*(char *)(uStack_10060 + 0x138) == '\0') {
          *(long *)(uStack_10060 + 0xb38) = lVar16 + 200000;
        }
        else if ((0.0 <= (float)(lVar16 - *(long *)(uStack_10060 + 0xb38)) / 100000.0) &&
                ((*(byte *)(uStack_10060 + 0x8bfc) & 0xf) == 0)) goto LAB_100a81ca1;
      }
      else {
        iVar29 = *(int *)(lVar16 + 4 + (long)iVar14 * 0x10c0);
        if ((((iVar29 != 1) &&
             ((iVar29 != 2 ||
              (*(int *)(lVar16 + 0x5c + (long)iVar14 * 0x10c0) == *(int *)(uStack_10060 + 0xc)))))
            || ((*(byte *)(uStack_10060 + 0x8bfc) & 0xf) != 0)) ||
           (((fVar56 = SUB84(plStack_10058,0) - (float)*(undefined8 *)pfVar21,
             fVar66 = (float)((ulong)plStack_10058 >> 0x20) -
                      (float)((ulong)*(undefined8 *)pfVar21 >> 0x20),
             10.0 <= fVar66 * fVar66 + fVar56 * fVar56 || (9 < *(uint *)(uStack_10060 + 0xacc))) ||
            ((0x203U >> (*(uint *)(uStack_10060 + 0xacc) & 0x1f) & 1) == 0)))) goto LAB_100a81c46;
        iVar14 = FUN_100a6fa64(uStack_10060,0);
        if ((iVar14 < 0) ||
           ((uVar26 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar14 * 0xd28),
            (uVar26 >> 0x31 & 1) == 0 &&
            ((0x11 < (byte)uVar26 || ((0x30200UL >> (uVar26 & 0x3f) & 1) == 0))))))
        goto LAB_100a81c46;
        uVar26 = uStack_10060;
        auVar95 = _auStack_10078;
        if ((*(char *)(uStack_10060 + 0x138) != '\0') ||
           (lVar16 = (&DAT_101843d90)[*(int *)(uStack_10060 + 0xb30)],
           (float)(lVar16 - *(long *)(uStack_10060 + 0xb38)) / 100000.0 < 0.0)) goto LAB_100a81e26;
LAB_100a81ca1:
        DAT_103886c68._3_1_ = DAT_103886c68._3_1_ | 0x20;
        *(long *)(uStack_10060 + 0xb38) = lVar16 + 200000;
        uVar26 = uStack_10060;
        auVar95 = _auStack_10078;
      }
    }
  }
LAB_100a81e26:
  fVar56 = *(float *)(uVar26 + 0xa84);
  fVar66 = *(float *)(uVar26 + 0xa88);
  fVar65 = *(float *)(uVar26 + 0xa8c);
  uVar100 = *(undefined4 *)(uVar26 + 0xa90);
  if (-0.001 <= auVar95._0_4_) {
LAB_100a81e66:
    if ((*(byte *)(uVar26 + 0x8bfc) & 0xf) != 0) {
      if (((DAT_103886c70 | *(uint *)(uVar26 + 0x8c04)) & 0x1e00) == 0) {
        if (*(int *)(uVar26 + 0x8bd0) != 4) {
          auStack_10078._0_4_ = fVar65;
          uStack_100e8 = CONCAT44(uStack_100e8._4_4_,fVar66);
          auStack_10098._0_4_ = fVar56;
          _asinf();
          auStack_100c8._4_4_ = extraout_XMM0_Db_00;
          auStack_100c8._0_4_ = extraout_XMM0_Da_00;
          fStack_100c0 = (float)(int)extraout_XMM0_Qb_02;
          fStack_100bc = (float)(int)((ulong)extraout_XMM0_Qb_02 >> 0x20);
          uVar49 = _sinf();
          auStack_100a8._0_4_ = uVar49;
          fVar66 = (float)_cosf();
          fVar56 = (float)auStack_10098._0_4_ * fVar66 -
                   (float)uStack_100e8 * (float)auStack_100a8._0_4_;
          fVar66 = (float)uStack_100e8 * fVar66 +
                   (float)auStack_10098._0_4_ * (float)auStack_100a8._0_4_;
          uVar26 = uStack_10060;
          fVar65 = (float)auStack_10078._0_4_;
        }
      }
    }
  }
  else if (0.001 <= auVar95._0_4_) goto LAB_100a81e66;
  fVar48 = SQRT(fVar65 * fVar65 + fVar66 * fVar66 + fVar56 * fVar56);
  fVar81 = 1.0;
  fVar77 = 0.0;
  fVar98 = 0.0;
  if (1e-10 < fVar48) {
    fVar48 = 1.0 / fVar48;
    fVar77 = fVar56 * fVar48;
    fVar81 = fVar66 * fVar48;
    fVar98 = fVar65 * fVar48;
  }
  *(float *)(uVar26 + 0x8be0) = fVar77;
  *(float *)(uVar26 + 0x8be4) = fVar81;
  *(float *)(uVar26 + 0x8be8) = fVar98;
  *(undefined4 *)(uVar26 + 0x8bec) = uVar100;
  fVar66 = (float)_atan2f();
  fVar65 = (float)DAT_101843da0;
  fVar48 = 0.5 - (fVar65 / 100000.0 - *(float *)(uVar26 + 0x8bf4));
  fVar48 = fVar48 + fVar48;
  fVar56 = 0.0;
  if (0.0 <= fVar48) {
    fVar56 = fVar48;
  }
  fVar56 = ABS(*(float *)(uVar26 + 0x8bdc) - fVar66) * DAT_1012c2688 +
           fVar56 * *(float *)(uVar26 + 0x8bf0);
  auVar78 = ZEXT812(0x3f800000);
  if (fVar56 <= auVar78._0_4_) {
    auVar78._4_8_ = auVar78._4_8_;
    auVar78._0_4_ = fVar56;
  }
  *(int *)(uVar26 + 0x8bf0) = auVar78._0_4_;
  *(float *)(uVar26 + 0x8bf4) = fVar65 / 100000.0;
  *(float *)(uVar26 + 0x8bdc) = fVar66;
LAB_100a8203b:
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

