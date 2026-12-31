// Server_network::network_server_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, Control_rec&)  macOS 0x100a497f2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a497f2(int *param_1,int *param_2,uint *param_3,uint *param_4,long param_5)

{
  float *pfVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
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
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [8];
  undefined1 auVar45 [8];
  void *pvVar46;
  char cVar47;
  short sVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  long lVar55;
  undefined8 uVar56;
  FILE *pFVar57;
  size_t sVar58;
  long lVar59;
  undefined1 *puVar60;
  sbyte sVar61;
  byte bVar62;
  sbyte sVar63;
  undefined2 *puVar64;
  uint uVar65;
  ulong uVar66;
  long lVar67;
  undefined4 *puVar68;
  uint uVar69;
  undefined8 unaff_RBX;
  byte *pbVar70;
  undefined4 *puVar71;
  uint uVar72;
  uint uVar73;
  ulong uVar74;
  undefined4 *puVar75;
  uint uVar76;
  uint uVar77;
  char *pcVar78;
  undefined1 *puVar79;
  undefined4 *puVar80;
  int iVar81;
  undefined4 *puVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  int iVar86;
  long lVar87;
  float fVar88;
  float fVar89;
  double dVar90;
  int *piVar91;
  double dVar92;
  ulong in_stack_ffffffffffffe678;
  ulong in_stack_ffffffffffffe680;
  uint uStack_194c;
  undefined1 *puStack_1930;
  long *plStack_1908;
  undefined1 auStack_18d8 [8];
  undefined1 *puStack_18d0;
  int iStack_18c4;
  undefined1 auStack_18c0 [500];
  undefined8 uStack_16cc;
  undefined8 uStack_16c4;
  undefined4 uStack_16bc;
  undefined8 uStack_16b8;
  void *pvStack_12f0;
  undefined1 **ppuStack_12e8;
  undefined8 uStack_12e0;
  undefined8 uStack_12d8;
  undefined1 auStack_10d0 [8];
  long lStack_10c8;
  int iStack_10bc;
  undefined1 auStack_10b8 [128];
  undefined8 uStack_1038;
  undefined2 uStack_1030;
  undefined2 uStack_102e;
  undefined4 uStack_102c;
  int iStack_1024;
  undefined1 auStack_1020 [500];
  undefined8 uStack_e2c;
  undefined8 uStack_e24;
  undefined4 uStack_e1c;
  undefined8 uStack_e18;
  int aiStack_e10 [2];
  undefined1 *puStack_e08;
  int iStack_dfc;
  undefined1 auStack_df8 [128];
  int aiStack_d78 [2];
  undefined1 *puStack_d70;
  int iStack_d64;
  undefined1 auStack_d60 [128];
  undefined4 auStack_ce0 [2];
  undefined1 *puStack_cd8;
  int iStack_ccc;
  undefined1 auStack_cc8 [128];
  undefined4 uStack_c48;
  undefined1 *puStack_c40;
  int iStack_c34;
  undefined1 auStack_c30 [128];
  undefined4 auStack_bb0 [2];
  undefined1 *puStack_ba8;
  int iStack_b9c;
  undefined1 auStack_b98 [128];
  uint auStack_b18 [2];
  undefined1 *puStack_b10;
  int iStack_b04;
  undefined1 auStack_b00 [128];
  undefined8 uStack_a80;
  undefined1 *puStack_a78;
  int iStack_a6c;
  undefined1 auStack_a68 [128];
  ulong uStack_9e8;
  undefined1 *puStack_9e0;
  int iStack_9d4;
  undefined1 auStack_9d0 [128];
  ulong uStack_950;
  undefined1 *puStack_948;
  int iStack_93c;
  undefined1 auStack_938 [128];
  float afStack_8b8 [2];
  undefined1 *puStack_8b0;
  int iStack_8a4;
  undefined1 auStack_8a0 [136];
  uint auStack_818 [2];
  undefined1 *puStack_810;
  int iStack_804;
  undefined1 auStack_800 [136];
  undefined4 uStack_778;
  undefined1 *puStack_770;
  int iStack_764;
  undefined1 auStack_760 [128];
  int aiStack_6e0 [2];
  undefined1 *puStack_6d8;
  int iStack_6cc;
  undefined1 auStack_6c8 [128];
  ulong uStack_648;
  undefined2 uStack_640;
  undefined2 uStack_63e;
  undefined4 uStack_63c;
  int iStack_634;
  undefined1 auStack_630 [500];
  undefined8 uStack_43c;
  undefined8 uStack_434;
  undefined4 uStack_42c;
  undefined8 uStack_428;
  void *pvStack_60;
  undefined2 *puStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_40;
  int *local_38;
  
  auVar41._8_8_ = puStack_18d0;
  auVar41._0_8_ = auStack_18d8;
  auVar40._8_8_ = puStack_18d0;
  auVar40._0_8_ = auStack_18d8;
  auVar39._8_8_ = puStack_18d0;
  auVar39._0_8_ = auStack_18d8;
  auVar37._8_8_ = puStack_18d0;
  auVar37._0_8_ = auStack_18d8;
  auVar36._8_8_ = puStack_18d0;
  auVar36._0_8_ = auStack_18d8;
  auVar35._8_8_ = puStack_18d0;
  auVar35._0_8_ = auStack_18d8;
  auVar34._8_8_ = puStack_18d0;
  auVar34._0_8_ = auStack_18d8;
  auVar33._8_8_ = puStack_18d0;
  auVar33._0_8_ = auStack_18d8;
  auVar32._8_8_ = puStack_18d0;
  auVar32._0_8_ = auStack_18d8;
  auVar31._8_8_ = puStack_18d0;
  auVar31._0_8_ = auStack_18d8;
  auVar30._8_8_ = puStack_18d0;
  auVar30._0_8_ = auStack_18d8;
  auVar29._8_8_ = puStack_18d0;
  auVar29._0_8_ = auStack_18d8;
  auVar28._8_8_ = puStack_18d0;
  auVar28._0_8_ = auStack_18d8;
  auVar27._8_8_ = puStack_18d0;
  auVar27._0_8_ = auStack_18d8;
  auVar26._8_8_ = puStack_18d0;
  auVar26._0_8_ = auStack_18d8;
  auVar25._8_8_ = puStack_18d0;
  auVar25._0_8_ = auStack_18d8;
  auVar15._8_8_ = puStack_18d0;
  auVar15._0_8_ = auStack_18d8;
  auVar14._8_8_ = puStack_18d0;
  auVar14._0_8_ = auStack_18d8;
  auVar13._8_8_ = puStack_18d0;
  auVar13._0_8_ = auStack_18d8;
  auVar11._8_8_ = puStack_18d0;
  auVar11._0_8_ = auStack_18d8;
  auVar10._8_8_ = puStack_18d0;
  auVar10._0_8_ = auStack_18d8;
  auVar9._8_8_ = puStack_18d0;
  auVar9._0_8_ = auStack_18d8;
  auVar8._8_8_ = puStack_18d0;
  auVar8._0_8_ = auStack_18d8;
  auVar7._8_8_ = puStack_18d0;
  auVar7._0_8_ = auStack_18d8;
  auVar6._8_8_ = puStack_18d0;
  auVar6._0_8_ = auStack_18d8;
  uVar49 = (undefined4)(in_stack_ffffffffffffe678 >> 0x20);
  uVar50 = (undefined4)(in_stack_ffffffffffffe680 >> 0x20);
  local_38 = *(int **)PTR____stack_chk_guard_100c10798;
  lVar55 = (long)*param_1;
  puVar2 = (uint *)(param_2 + 0x17f);
  iVar86 = param_2[0x17e];
  uVar69 = param_2[0x17f];
  uVar72 = uVar69 + 6;
  uVar84 = 0;
  if (iVar86 < (int)uVar72) {
    uVar85 = 0;
    uVar72 = uVar69;
  }
  else {
    uVar83 = 0x20 - (uVar69 & 0x1f);
    uVar66 = 6;
    if (uVar83 < 6) {
      uVar66 = (ulong)uVar83;
    }
    sVar61 = (sbyte)(uVar69 & 0x1f);
    uVar85 = ((&DAT_101464cac)[uVar66] << sVar61 &
             *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar69 >> 5) * 4)) >> sVar61;
    if (uVar83 < 6) {
      uVar85 = uVar85 & ~((&DAT_101464cac)[6 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
               ((&DAT_101464cac)[6 - (int)uVar66] &
               *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar69 >> 5) * 4)) <<
               ((byte)uVar66 & 0x1f);
    }
    *puVar2 = uVar72;
  }
  iVar81 = *param_2;
  uVar69 = *param_4;
  uVar83 = uVar69 + uVar72;
  if (iVar86 < (int)uVar83) {
    uVar83 = uVar72;
  }
  else {
    uVar65 = 0x20 - (uVar72 & 0x1f);
    if ((int)uVar69 <= (int)uVar65) {
      uVar65 = uVar69;
    }
    sVar61 = (sbyte)(uVar72 & 0x1f);
    uVar84 = ((&DAT_101464cac)[uVar65] << sVar61 &
             *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar72 >> 5) * 4)) >> sVar61;
    if (uVar65 < uVar69) {
      uVar84 = uVar84 & ~((&DAT_101464cac)[uVar69 - uVar65] << ((byte)uVar65 & 0x1f)) |
               ((&DAT_101464cac)[uVar69 - uVar65] &
               *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar72 >> 5) * 4)) <<
               ((byte)uVar65 & 0x1f);
    }
    if (((int)uVar69 < 0) && (uVar84 >> ((byte)uVar69 - 1 & 0x1f) != 0)) {
      uVar84 = uVar84 | (&DAT_101464cac)[-(long)(int)uVar69] << ((byte)uVar69 & 0x1f);
    }
    *puVar2 = uVar83;
  }
  lVar67 = DAT_1018450c0;
  *(int *)(DAT_1018450c0 + 0xa0) = *(int *)(DAT_1018450c0 + 0xa0) + 1;
  if ((uVar85 & 0xffff) < 0x16) {
    lVar87 = lVar55 * 0x103c8;
    piVar91 = &DAT_101846f28 + lVar55 * 0x40f2;
    uVar84 = iVar81 - uVar84;
    iVar81 = (int)uVar83 >> 5;
    switch(uVar85 & 0xffff) {
    case 0:
      auStack_18d8 = (undefined1  [8])0x0;
      if ((int)(uVar83 + 0x40) <= iVar86) {
        lVar87 = *(long *)(param_2 + 0x17c);
        iVar81 = 0;
        uVar72 = 0;
        do {
          uVar69 = 8 - (uVar83 & 7);
          if ((int)(0x40U - iVar81) <= (int)uVar69) {
            uVar69 = 0x40U - iVar81;
          }
          uVar85 = 8 - (uVar72 & 7);
          if ((int)uVar69 <= (int)uVar85) {
            uVar85 = uVar69;
          }
          sVar61 = (sbyte)(uVar72 & 7);
          sVar63 = (sbyte)(uVar83 & 7);
          uVar69 = (uint)(byte)auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] &
                   ~((&DAT_101464cac)[uVar85] << sVar61);
          uVar65 = (((&DAT_101464cac)[uVar85] << sVar63 &
                    (uint)*(byte *)(lVar87 + ((int)uVar83 >> 3))) >> sVar63) << sVar61;
          auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] = (byte)uVar69 | (byte)uVar65;
          iVar81 = iVar81 + uVar85;
          uVar83 = uVar83 + uVar85;
          uVar72 = uVar85 + uVar72;
          *puVar2 = uVar83;
        } while (iVar81 < 0x40);
        if (((int)uVar72 < 0) && ((uVar69 | uVar65 & 0xff) >> ((char)uVar72 + 7U & 7) != 0)) {
          do {
            uVar69 = 8 - (uVar72 & 7);
            if ((int)-uVar72 < (int)uVar69) {
              uVar69 = -uVar72;
            }
            auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] =
                 auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] |
                 (byte)((&DAT_101464cac)[uVar69] << (sbyte)(uVar72 & 7));
            uVar72 = uVar69 + uVar72;
          } while ((int)uVar72 < 0);
        }
      }
      auVar44 = auStack_18d8;
      auStack_18d8 = (undefined1  [8])0x0;
      if ((int)(uVar83 + 0x40) <= iVar86) {
        lVar87 = *(long *)(param_2 + 0x17c);
        iVar81 = 0;
        uVar72 = 0;
        do {
          uVar69 = 8 - (uVar83 & 7);
          if ((int)(0x40U - iVar81) <= (int)uVar69) {
            uVar69 = 0x40U - iVar81;
          }
          uVar85 = 8 - (uVar72 & 7);
          if ((int)uVar69 <= (int)uVar85) {
            uVar85 = uVar69;
          }
          sVar61 = (sbyte)(uVar72 & 7);
          sVar63 = (sbyte)(uVar83 & 7);
          uVar65 = (uint)(byte)auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] &
                   ~((&DAT_101464cac)[uVar85] << sVar61);
          uVar69 = (((&DAT_101464cac)[uVar85] << sVar63 &
                    (uint)*(byte *)(lVar87 + ((int)uVar83 >> 3))) >> sVar63) << sVar61;
          auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] = (byte)uVar65 | (byte)uVar69;
          iVar81 = iVar81 + uVar85;
          uVar83 = uVar83 + uVar85;
          uVar72 = uVar85 + uVar72;
          *puVar2 = uVar83;
        } while (iVar81 < 0x40);
        if (((int)uVar72 < 0) && ((uVar65 | uVar69 & 0xff) >> ((char)uVar72 + 7U & 7) != 0)) {
          do {
            uVar69 = 8 - (uVar72 & 7);
            if ((int)-uVar72 < (int)uVar69) {
              uVar69 = -uVar72;
            }
            auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] =
                 auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] |
                 (byte)((&DAT_101464cac)[uVar69] << (sbyte)(uVar72 & 7));
            uVar72 = uVar69 + uVar72;
          } while ((int)uVar72 < 0);
        }
      }
      auVar45 = auStack_18d8;
      auVar42._8_8_ = puStack_18d0;
      auVar42._0_8_ = auStack_18d8;
      uVar72 = uVar83 + 0x20;
      uVar69 = 0;
      if (iVar86 < (int)uVar72) {
        uVar65 = 0;
        uVar72 = uVar83;
      }
      else {
        uVar85 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 0x20;
        if (uVar85 < 0x20) {
          uVar66 = (ulong)uVar85;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar65 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar83 >> 5) * 4)) >> sVar61;
        if (uVar85 < 0x20) {
          uVar65 = uVar65 & ~((&DAT_101464cac)[0x20 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x20 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar83 >> 5) * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar72;
      }
      uVar83 = uVar72 + 0x10;
      if ((int)uVar83 <= iVar86) {
        uVar85 = 0x20 - (uVar72 & 0x1f);
        uVar66 = 0x10;
        if (uVar85 < 0x10) {
          uVar66 = (ulong)uVar85;
        }
        sVar61 = (sbyte)(uVar72 & 0x1f);
        uVar69 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar72 >> 5) * 4)) >> sVar61;
        if (uVar85 < 0x10) {
          uVar69 = uVar69 & ~((&DAT_101464cac)[0x10 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x10 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar72 >> 5) * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83;
        uVar69 = uVar69 & 0xffff;
        uVar72 = uVar83;
      }
      uVar85 = DAT_10145c128;
      lVar87 = (long)(int)DAT_10145c128;
      uVar83 = DAT_10145c128 + uVar72;
      uVar76 = 0;
      bVar62 = (byte)DAT_10145c128;
      if (iVar86 < (int)uVar83) {
        uVar77 = 0;
        uVar83 = uVar72;
      }
      else {
        uVar73 = 0x20 - (uVar72 & 0x1f);
        if ((int)DAT_10145c128 < (int)uVar73) {
          uVar73 = DAT_10145c128;
        }
        sVar61 = (sbyte)(uVar72 & 0x1f);
        uVar77 = ((&DAT_101464cac)[uVar73] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar72 >> 5) * 4)) >> sVar61;
        if (uVar73 < DAT_10145c128) {
          uVar77 = uVar77 & ~((&DAT_101464cac)[DAT_10145c128 - uVar73] << ((byte)uVar73 & 0x1f)) |
                   ((&DAT_101464cac)[DAT_10145c128 - uVar73] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar72 >> 5) * 4)) <<
                   ((byte)uVar73 & 0x1f);
        }
        if (((int)DAT_10145c128 < 0) && (uVar77 >> (bVar62 - 1 & 0x1f) != 0)) {
          uVar77 = uVar77 | (&DAT_101464cac)[-lVar87] << (bVar62 & 0x1f);
        }
        *puVar2 = uVar83;
      }
      if ((int)(uVar85 + uVar83) <= iVar86) {
        uVar72 = 0x20 - (uVar83 & 0x1f);
        if ((int)uVar85 < (int)uVar72) {
          uVar72 = uVar85;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar76 = ((&DAT_101464cac)[uVar72] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar83 >> 5) * 4)) >> sVar61;
        if (uVar72 < uVar85) {
          uVar76 = uVar76 & ~((&DAT_101464cac)[uVar85 - uVar72] << ((byte)uVar72 & 0x1f)) |
                   ((&DAT_101464cac)[uVar85 - uVar72] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar83 >> 5) * 4)) <<
                   ((byte)uVar72 & 0x1f);
        }
        if (((int)uVar85 < 0) && (uVar76 >> (bVar62 - 1 & 0x1f) != 0)) {
          uVar76 = uVar76 | (&DAT_101464cac)[-lVar87] << (bVar62 & 0x1f);
        }
        *puVar2 = uVar85 + uVar83;
      }
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar42, *piVar91 == 2)) {
        if (DAT_1028220a0 == '\0') {
          lVar67 = FUN_1008ee140(*(long *)(lVar67 + 0x14208) + (long)DAT_102822078 * 0x5328);
          if (auVar44 == (undefined1  [8])lVar67) {
            lVar67 = FUN_1008ee1fa((long)DAT_102822078 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208)
                                  );
            uVar72 = DAT_101846ee4;
            uVar84 = DAT_101846ef8;
            uVar83 = DAT_10282207c;
            uVar85 = DAT_102822088;
            goto joined_r0x000100a4bd45;
          }
        }
        else {
          lVar67 = FUN_1008ee140(*(long *)(lVar67 + 0x14208) + (long)DAT_10282208c * 0x5328);
          if (auVar44 == (undefined1  [8])lVar67) {
            lVar67 = FUN_1008ee1fa((long)DAT_10282208c * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208)
                                  );
            uVar72 = DAT_102822098;
            uVar84 = DAT_10282209c;
            uVar83 = DAT_102822090;
            uVar85 = DAT_102822094;
joined_r0x000100a4bd45:
            if ((((auVar45 == (undefined1  [8])lVar67) && (uVar65 == uVar83)) && (uVar69 == uVar85))
               && ((uVar77 == uVar72 && (uVar76 == uVar84)))) {
              (&DAT_1018562c0)[lVar55 * 0x40f2] = 1;
              puStack_18d0 = (undefined1 *)(ulong)(uint)puStack_18d0;
              uStack_16b8 = 0xbff0000000000000;
              uStack_16bc = 0;
              uStack_16c4 = 0;
              uStack_16cc = 0;
              auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
              DAT_10145c420 = DAT_10145c420 + 1;
              FUN_1008eb90a(auStack_18d8);
              FUN_10090a00e(piVar91,auStack_18d8);
              (&DAT_101856248)[lVar55 * 0x2079] = (&DAT_101856240)[lVar55 * 0x2079];
              aiStack_6e0[0] = 0;
              do {
                uStack_63c = 0;
                uStack_428 = 0xbff0000000000000;
                uStack_42c = 0;
                uStack_434 = 0;
                uStack_43c = 0;
                uStack_648 = (ulong)DAT_10145c420;
                DAT_10145c420 = DAT_10145c420 + 1;
                uStack_640 = 2;
                auStack_18d8 = (undefined1  [8])0x2ee000000000;
                pvStack_12f0 = (void *)0x0;
                ppuStack_12e8 = &puStack_18d0;
                uStack_12d8 = 0;
                uStack_12e0 = 0;
                FUN_1008e7a92(auStack_18d8,aiStack_6e0,&DAT_10145c124,&DAT_100b4d928);
                uStack_1038._0_4_ = (&DAT_101846ee4)[(long)aiStack_6e0[0] * 5];
                FUN_1008dac90(auStack_18d8,&uStack_1038,&DAT_10145c128,&DAT_100b4d92c);
                FUN_1008e7a92(auStack_18d8,(long)&DAT_101846ed4 + (long)aiStack_6e0[0] * 0x14,
                              &DAT_100b4d930,&DAT_100b4d934);
                FUN_1008e7a92(auStack_18d8,(long)aiStack_6e0[0] * 0x14 + 0x101846ed8,&DAT_100b4d938,
                              &DAT_100b4d93c);
                uStack_1038._0_4_ =
                     *(undefined4 *)((long)&DAT_101846edc + (long)aiStack_6e0[0] * 0x14);
                FUN_1008dac90(auStack_18d8,&uStack_1038,&DAT_100b4d940,&DAT_100b4d944);
                uStack_1038 = CONCAT44(uStack_1038._4_4_,
                                       *(undefined4 *)
                                        ((long)&DAT_101846edc + (long)aiStack_6e0[0] * 0x14 + 4));
                FUN_1008dac90(auStack_18d8,&uStack_1038,&DAT_100b4d948,&DAT_100b4d94c);
                FUN_10091a282(&uStack_648,auStack_18d8);
                if (pvStack_12f0 != (void *)0x0) {
                  operator_delete(pvStack_12f0);
                  pvStack_12f0 = (void *)0x0;
                }
                FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,&uStack_648);
                iVar86 = aiStack_6e0[0] + 1;
                bVar3 = aiStack_6e0[0] < 1;
                aiStack_6e0[0] = iVar86;
              } while (bVar3);
              uStack_778 = 0;
              do {
                lVar55 = (long)uStack_778;
                if (((&DAT_101846f28)[lVar55 * 0x40f2] == 2) &&
                   ((&DAT_1018562c0)[lVar55 * 0x40f2] == 1)) {
                  uStack_63c = 0;
                  uStack_428 = 0xbff0000000000000;
                  uStack_42c = 0;
                  uStack_434 = 0;
                  uStack_43c = 0;
                  uStack_648 = (ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  FUN_1008eba74(&uStack_648,&uStack_778,&DAT_1018560e0 + lVar55 * 0x40f2,
                                &DAT_101856210 + lVar55 * 0x40f2,&DAT_101856214 + lVar55 * 0x103c8,
                                &DAT_101856218 + lVar55 * 0x103c8,&DAT_1018562b4 + lVar55 * 0x40f2,
                                &DAT_1018562b8 + lVar55 * 0x40f2);
                  FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,&uStack_648);
                  uStack_102c = 0;
                  uStack_e18 = 0xbff0000000000000;
                  uStack_e1c = 0;
                  uStack_e24 = 0;
                  uStack_e2c = 0;
                  uStack_1038 = (ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  uStack_1030 = 4;
                  auStack_18d8 = (undefined1  [8])0x2ee000000000;
                  pvStack_12f0 = (void *)0x0;
                  ppuStack_12e8 = &puStack_18d0;
                  uStack_12d8 = 0;
                  uStack_12e0 = 0;
                  FUN_1008e7a92(auStack_18d8,&uStack_778,&DAT_10145c120,&DAT_100b4d918);
                  aiStack_6e0[0] = (int)*(short *)(&DAT_10185643a + (long)uStack_778 * 0x103c8);
                  FUN_1008e7a92(auStack_18d8,aiStack_6e0,&DAT_100b4d954,&DAT_100b4d958);
                  aiStack_6e0[0] = (int)*(short *)(&DAT_10185643c + (long)uStack_778 * 0x103c8);
                  FUN_1008dac90(auStack_18d8,aiStack_6e0,&DAT_100b4d95c,&DAT_100b4d960);
                  FUN_10091a282(&uStack_1038,auStack_18d8);
                  if (pvStack_12f0 != (void *)0x0) {
                    operator_delete(pvStack_12f0);
                    pvStack_12f0 = (void *)0x0;
                  }
                  FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,&uStack_1038);
                }
                iVar86 = uStack_778 + 1;
                bVar3 = uStack_778 < 0xf9;
                uStack_778 = iVar86;
              } while (bVar3);
              iVar86 = *(int *)(DAT_1018450c8 + 8);
              if (iVar86 < 1) {
                uVar72 = 0;
              }
              else {
                uVar72 = 0;
                do {
                  if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar72 >> 4) * 8)
                               + 8 + (ulong)(uVar72 & 0xf) * 0x94a0) != 0) break;
                  uVar72 = uVar72 + 1;
                } while ((int)uVar72 < iVar86);
              }
              if ((int)uVar72 < iVar86) {
                uStack_648._0_4_ = uVar72;
                do {
                  puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                  uStack_16b8 = 0xbff0000000000000;
                  uStack_16bc = 0;
                  uStack_16c4 = 0;
                  uStack_16cc = 0;
                  auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  FUN_1008ebd16(auStack_18d8,&uStack_648);
                  FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                  lVar55 = *(long *)(DAT_1018450c8 + 0x28);
                  fVar88 = *(float *)(*(long *)(lVar55 + (ulong)((uint)uStack_648 >> 4) * 8) +
                                      0x91d0 + (ulong)((uint)uStack_648 & 0xf) * 0x94a0);
                  if ((fVar88 != 1.0) || (NAN(fVar88))) {
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    FUN_1008ec8c4(auStack_18d8,0);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                    lVar55 = *(long *)(DAT_1018450c8 + 0x28);
                  }
                  fVar88 = *(float *)(*(long *)(lVar55 + (ulong)((uint)uStack_648 >> 4) * 8) +
                                      0x91d4 + (ulong)((uint)uStack_648 & 0xf) * 0x94a0);
                  if ((fVar88 != 1.0) || (NAN(fVar88))) {
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    FUN_1008ec8c4(auStack_18d8,1);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                    lVar55 = *(long *)(DAT_1018450c8 + 0x28);
                  }
                  fVar88 = *(float *)(*(long *)(lVar55 + (ulong)((uint)uStack_648 >> 4) * 8) +
                                      0x91d8 + (ulong)((uint)uStack_648 & 0xf) * 0x94a0);
                  if ((fVar88 != 1.0) || (NAN(fVar88))) {
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    FUN_1008ec8c4(auStack_18d8,2);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                    lVar55 = *(long *)(DAT_1018450c8 + 0x28);
                  }
                  fVar88 = *(float *)(*(long *)(lVar55 + (ulong)((uint)uStack_648 >> 4) * 8) +
                                      0x91dc + (ulong)((uint)uStack_648 & 0xf) * 0x94a0);
                  if ((fVar88 != 1.0) || (NAN(fVar88))) {
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    FUN_1008ec8c4(auStack_18d8,3);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                  }
                  uStack_648._0_4_ = (uint)uStack_648 + 1;
                  iVar86 = *(int *)(DAT_1018450c8 + 8);
                  if ((int)(uint)uStack_648 < iVar86) {
                    do {
                      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)((uint)uStack_648 >> 4) * 8) + 8 +
                                  (ulong)((uint)uStack_648 & 0xf) * 0x94a0) != 0) break;
                      uStack_648._0_4_ = (uint)uStack_648 + 1;
                    } while ((int)(uint)uStack_648 < iVar86);
                  }
                } while ((int)(uint)uStack_648 < iVar86);
              }
              iVar86 = *(int *)(DAT_1018450c8 + 0x60);
              if (iVar86 < 1) {
                uVar66 = 0;
              }
              else {
                uVar66 = 0;
                do {
                  if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x80) + (uVar66 >> 4) * 8) + 8 +
                              (ulong)((uint)uVar66 & 0xf) * 0x2110) != 0) break;
                  uVar72 = (uint)uVar66 + 1;
                  uVar66 = (ulong)uVar72;
                } while ((int)uVar72 < iVar86);
              }
              uStack_648._0_4_ = (uint)uVar66;
              lVar55 = DAT_1018450c8;
              if ((int)(uint)uStack_648 < iVar86) {
                do {
                  uVar72 = (uint)uVar66;
                  if (*(int *)(*(long *)(*(long *)(lVar55 + 0x80) + (ulong)(uVar72 >> 4) * 8) +
                               0x206c + (ulong)(uVar72 & 0xf) * 0x2110) == 0) {
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    FUN_1008ecd82(auStack_18d8,&uStack_648);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                    lVar55 = DAT_1018450c8;
                    uVar72 = (uint)uStack_648;
                  }
                  uStack_648._0_4_ = uVar72 + 1;
                  uVar66 = (ulong)(uint)uStack_648;
                  iVar86 = *(int *)(lVar55 + 0x60);
                  if ((int)(uint)uStack_648 < iVar86) {
                    do {
                      if (*(int *)(*(long *)(*(long *)(lVar55 + 0x80) + (uVar66 >> 4) * 8) + 8 +
                                  (ulong)((uint)uVar66 & 0xf) * 0x2110) != 0) break;
                      uStack_648._0_4_ = (uint)uVar66 + 1;
                      uVar66 = (ulong)(uint)uStack_648;
                    } while ((int)(uint)uStack_648 < iVar86);
                  }
                } while ((int)uVar66 < iVar86);
              }
              iVar86 = *(int *)(lVar55 + 0xd990);
              if (iVar86 < 1) {
                uVar72 = 0;
              }
              else {
                uVar72 = 0;
                do {
                  if (*(int *)(*(long *)(*(long *)(lVar55 + 0xd9b0) + (ulong)(uVar72 >> 4) * 8) + 8
                              + (ulong)(uVar72 & 0xf) * 0x2b8) != 0) break;
                  uVar72 = uVar72 + 1;
                } while ((int)uVar72 < iVar86);
              }
              uStack_648 = CONCAT44(uStack_648._4_4_,uVar72);
              if ((int)uVar72 < iVar86) {
                do {
                  lVar67 = *(long *)(lVar55 + 0xd9b0);
                  lVar87 = *(long *)(lVar67 + (ulong)(uVar72 >> 4) * 8);
                  lVar59 = (ulong)(uVar72 & 0xf) * 0x2b8;
                  if (*(int *)(lVar87 + 0x14 + lVar59) == 2) {
                    uStack_1038 = CONCAT44(uStack_1038._4_4_,0xffffffff);
                    lVar55 = *(long *)(lVar87 + 0x268 + lVar59);
                    if ((lVar55 != 0) && (*(long *)(lVar55 + 0x1a8) != 0)) {
                      uVar49 = FUN_100a19780();
                      uStack_1038 = CONCAT44(uStack_1038._4_4_,uVar49);
                      lVar67 = *(long *)(DAT_1018450c8 + 0xd9b0);
                      uVar72 = (uint)uStack_648;
                    }
                    puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                    uStack_16b8 = 0xbff0000000000000;
                    uStack_16bc = 0;
                    uStack_16c4 = 0;
                    uStack_16cc = 0;
                    auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    aiStack_6e0[0] = -1;
                    FUN_1008ecfb2(auStack_18d8,&uStack_648,&uStack_1038,aiStack_6e0,
                                  *(long *)(lVar67 + (ulong)(uVar72 >> 4) * 8) + 0x280 +
                                  (ulong)(uVar72 & 0xf) * 0x2b8);
                    FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,auStack_18d8);
                    lVar55 = DAT_1018450c8;
                    uVar72 = (uint)uStack_648;
                  }
                  uVar72 = uVar72 + 1;
                  uStack_648 = CONCAT44(uStack_648._4_4_,uVar72);
                  iVar86 = *(int *)(lVar55 + 0xd990);
                  if ((int)uVar72 < iVar86) {
                    do {
                      if (*(int *)(*(long *)(*(long *)(lVar55 + 0xd9b0) + (ulong)(uVar72 >> 4) * 8)
                                   + 8 + (ulong)(uVar72 & 0xf) * 0x2b8) != 0) break;
                      uVar72 = uVar72 + 1;
                      uStack_648 = CONCAT44(uStack_648._4_4_,uVar72);
                    } while ((int)uVar72 < iVar86);
                  }
                } while ((int)uVar72 < iVar86);
              }
              if (iVar86 < 1) {
                auStack_818[0] = 0;
              }
              else {
                auStack_818[0] = 0;
                do {
                  if (*(int *)(*(long *)(*(long *)(lVar55 + 0xd9b0) +
                                        (ulong)(auStack_818[0] >> 4) * 8) + 8 +
                              (ulong)(auStack_818[0] & 0xf) * 0x2b8) != 0) break;
                  auStack_818[0] = auStack_818[0] + 1;
                } while ((int)auStack_818[0] < iVar86);
              }
              if ((int)auStack_818[0] < iVar86) {
                do {
                  lVar55 = *(long *)(*(long *)(lVar55 + 0xd9b0) + (ulong)(auStack_818[0] >> 4) * 8);
                  lVar67 = (ulong)(auStack_818[0] & 0xf) * 0x2b8;
                  if (*(int *)(lVar55 + 0x16c + lVar67) < 0) {
                    if (*(int *)(lVar55 + 0x14 + lVar67) != 2) {
                      fVar88 = *(float *)(lVar55 + 0xcc + lVar67);
                      pfVar1 = (float *)(lVar55 + 0x4c + lVar67);
                      if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                        fVar88 = *(float *)(lVar55 + 0xd0 + lVar67);
                        pfVar1 = (float *)(lVar55 + 0x50 + lVar67);
                        if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                          fVar88 = *(float *)(lVar55 + 0xd4 + lVar67);
                          pfVar1 = (float *)(lVar55 + 0x54 + lVar67);
                          if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                            fVar88 = *(float *)(lVar55 + 0xac + lVar67);
                            pfVar1 = (float *)(lVar55 + 0x2c + lVar67);
                            if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                              fVar88 = *(float *)(lVar55 + 0xb0 + lVar67);
                              pfVar1 = (float *)(lVar55 + 0x30 + lVar67);
                              if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                                fVar88 = *(float *)(lVar55 + 0xb4 + lVar67);
                                pfVar1 = (float *)(lVar55 + 0x34 + lVar67);
                                if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                                  fVar88 = *(float *)(lVar55 + 0xbc + lVar67);
                                  pfVar1 = (float *)(lVar55 + 0x3c + lVar67);
                                  if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                                    fVar88 = *(float *)(lVar55 + 0xc0 + lVar67);
                                    pfVar1 = (float *)(lVar55 + 0x40 + lVar67);
                                    if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1))) {
                                      fVar88 = *(float *)(lVar55 + 0xc4 + lVar67);
                                      pfVar1 = (float *)(lVar55 + 0x44 + lVar67);
                                      if ((fVar88 == *pfVar1) && (!NAN(fVar88) && !NAN(*pfVar1)))
                                      goto LAB_100a4e7d4;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                      uStack_16b8 = 0xbff0000000000000;
                      uStack_16bc = 0;
                      uStack_16c4 = 0;
                      uStack_16cc = 0;
                      auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                      DAT_10145c420 = DAT_10145c420 + 1;
                      FUN_1008edbd0(auStack_18d8,auStack_818,lVar55 + 0x1c + lVar67);
                      lVar55 = 0x10520;
                      do {
                        FUN_10090a00e((long)&DAT_101846dd0 + lVar55,auStack_18d8);
                        lVar55 = lVar55 + 0x103c8;
                      } while (lVar55 != 0xfdb2a8);
                    }
                  }
                  else {
                    uStack_63c = 0;
                    uStack_428 = 0xbff0000000000000;
                    uStack_42c = 0;
                    uStack_434 = 0;
                    uStack_43c = 0;
                    uStack_648 = (ulong)DAT_10145c420;
                    DAT_10145c420 = DAT_10145c420 + 1;
                    afStack_8b8[0] =
                         (float)((&DAT_101843d90)[*(int *)(lVar55 + 0x178 + lVar67)] -
                                *(long *)(lVar55 + 0x180 + lVar67)) / -100000.0 +
                         *(float *)(lVar55 + 0x170 + lVar67);
                    cVar47 = *(char *)(lVar55 + 0x194 + lVar67);
                    uStack_640 = 0x2c;
                    auStack_18d8 = (undefined1  [8])0x2ee000000000;
                    pvStack_12f0 = (void *)0x0;
                    ppuStack_12e8 = &puStack_18d0;
                    uStack_12d8 = 0;
                    uStack_12e0 = 0;
                    FUN_1008e7a92(auStack_18d8,auStack_818,&DAT_100b4d994,&DAT_100b4d998);
                    FUN_1008ed268(auStack_18d8,lVar55 + 0x1c + lVar67,&DAT_100b4da1c,&DAT_100b4da20,
                                  &DAT_100b4da24,&DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
                    FUN_1008ed268(auStack_18d8,lVar55 + 0xdc + lVar67,&DAT_100b4da1c,&DAT_100b4da20,
                                  &DAT_100b4da24,&DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
                    uStack_1038._0_4_ = 0x11;
                    FUN_1008eb74c(auStack_18d8,afStack_8b8,&uStack_1038,&DAT_100b4da3c,
                                  &DAT_100b4da40);
                    if (cVar47 == '\0') {
                      uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
                      aiStack_6e0[0] = 1;
                      uStack_778 = 0;
                      FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
                    }
                    else {
                      uStack_1038._0_4_ = 1;
                      aiStack_6e0[0] = 1;
                      uStack_778 = 0;
                      FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
                      uStack_1038 = CONCAT44(uStack_1038._4_4_,0x14);
                      FUN_1008eb74c(auStack_18d8,lVar55 + 0x18c + lVar67,&uStack_1038,&DAT_100b4da44
                                    ,&DAT_100b4da48);
                    }
                    FUN_10091a282(&uStack_648,auStack_18d8);
                    if (pvStack_12f0 != (void *)0x0) {
                      operator_delete(pvStack_12f0);
                      pvStack_12f0 = (void *)0x0;
                    }
                    lVar55 = 0x10520;
                    do {
                      FUN_10090a00e((long)&DAT_101846dd0 + lVar55,&uStack_648);
                      lVar55 = lVar55 + 0x103c8;
                    } while (lVar55 != 0xfdb2a8);
                  }
LAB_100a4e7d4:
                  auStack_818[0] = auStack_818[0] + 1;
                  iVar86 = *(int *)(DAT_1018450c8 + 0xd990);
                  if ((int)auStack_818[0] < iVar86) {
                    do {
                      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                            (ulong)(auStack_818[0] >> 4) * 8) + 8 +
                                  (ulong)(auStack_818[0] & 0xf) * 0x2b8) != 0) break;
                      auStack_818[0] = auStack_818[0] + 1;
                    } while ((int)auStack_818[0] < iVar86);
                  }
                  lVar55 = DAT_1018450c8;
                } while ((int)auStack_818[0] < iVar86);
              }
              puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
              uStack_16b8 = 0xbff0000000000000;
              uStack_16bc = 0;
              uStack_16c4 = 0;
              uStack_16cc = 0;
              auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
              DAT_10145c420 = DAT_10145c420 + 1;
              lVar55 = (long)*param_1;
              FUN_1008eba74(auStack_18d8,param_1,&DAT_1018560e0 + lVar55 * 0x40f2,
                            &DAT_101856210 + lVar55 * 0x40f2,&DAT_101856214 + lVar55 * 0x103c8,
                            &DAT_101856218 + lVar55 * 0x103c8,&DAT_1018562b4 + lVar55 * 0x40f2,
                            &DAT_1018562b8 + lVar55 * 0x40f2);
              lVar55 = 0x10520;
              do {
                FUN_10090a00e((long)&DAT_101846dd0 + lVar55,auStack_18d8);
                auVar43._8_8_ = puStack_18d0;
                auVar43._0_8_ = auStack_18d8;
                lVar55 = lVar55 + 0x103c8;
              } while (lVar55 != 0xfdb2a8);
              if ((DAT_101464ca8 | 1) == 3) {
                _DAT_10145d638 = (long)*param_1;
                lVar55 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
                _auStack_18d8 = auVar43;
                if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar55)) {
                  piVar91 = (int *)(DAT_103839480 + 0x1f0 + lVar55);
                  lVar67 = 0;
                  lVar55 = 0;
                  do {
                    FUN_1008e41fe(*(long *)(piVar91 + 2) + lVar67,0xfffffff1);
                    lVar55 = lVar55 + 1;
                    lVar67 = lVar67 + 400;
                  } while (lVar55 < *piVar91);
                }
              }
              break;
            }
          }
        }
        if (DAT_1028220a0 == '\0') {
          puVar75 = &DAT_102822078;
          puVar68 = &DAT_10282207c;
          puVar71 = &DAT_102822088;
          puVar80 = &DAT_101846ee4;
          puVar82 = &DAT_101846ef8;
        }
        else {
          puVar75 = &DAT_10282208c;
          puVar68 = &DAT_102822090;
          puVar71 = &DAT_102822094;
          puVar80 = &DAT_102822098;
          puVar82 = &DAT_10282209c;
        }
        uStack_16b8 = 0xbff0000000000000;
        uStack_16bc = 0;
        uStack_16c4 = 0;
        uStack_16cc = 0;
        puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
        auStack_18d8._4_4_ = 0;
        auStack_18d8._0_4_ = DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        FUN_1008edcfa(auStack_18d8,puVar75,puVar68,puVar71,puVar80,puVar82);
        FUN_1008e748c(piVar91,auStack_18d8);
      }
      break;
    case 1:
      uVar72 = 0;
      if ((int)(uVar83 + 0x20) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 0x20;
        if (uVar69 < 0x20) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 0x20) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[0x20 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x20 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 0x20;
      }
      _auStack_18d8 = auVar39;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar40, *piVar91 == 2)) {
        *(uint *)(param_5 + 0x1c) = *(uint *)(param_5 + 0x1c) | uVar72;
        _auStack_18d8 = auVar41;
      }
      break;
    case 2:
      uVar49 = FUN_100a10e24(param_2,&UNK_100b4f9c8,&UNK_100b4f9cc);
      auStack_18d8._0_4_ = uVar49;
      auVar38._8_8_ = puStack_18d0;
      auVar38._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar38, *piVar91 == 2)) {
        FUN_100a4f02a(&DAT_1018562ac + lVar55 * 0x40f2,auStack_18d8);
      }
      break;
    case 3:
      _auStack_18d8 = auVar36;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar37, *piVar91 == 2)) {
        if (*(int **)PTR____stack_chk_guard_100c10798 == local_38) {
          uVar72 = (&DAT_1018562ac)[lVar55 * 0x40f2];
          if ((-1 < (int)uVar72) && ((int)uVar72 < *(int *)(DAT_1018450c8 + 0xc))) {
            lVar67 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar72 >> 4) * 8);
            lVar87 = (ulong)(uVar72 & 0xf) * 0x94a0;
            if (((*(int *)(lVar67 + 8 + lVar87) != 0) &&
                ((*(int *)(lVar67 + 0x34 + lVar87) == 1 && (*(int *)(lVar67 + 0x2c + lVar87) == 0)))
                ) && ((lVar59 = lVar67 + lVar87, -1 < *(int *)(lVar67 + 0xa00 + lVar87) ||
                      (-1 < *(int *)(lVar67 + 0xa04 + lVar87))))) {
              FUN_100a879f8(lVar59);
              FUN_100aa1308(lVar59);
              FUN_100a75294(lVar59);
              if ((&DAT_1018562ac)[lVar55 * 0x40f2] == *(uint *)(DAT_1018450c8 + 0xd0)) {
                FUN_100946b5c();
              }
            }
          }
          return;
        }
        goto LAB_100a4ed05;
      }
      break;
    case 4:
      uVar72 = 0;
      if ((int)(uVar83 + 10) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 10;
        if (uVar69 < 10) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 10) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[10 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[10 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 10;
      }
      _auStack_18d8 = auVar30;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar31, *piVar91 == 2)) {
        (&DAT_10185647c)[lVar55 * 0x40f2] = uVar72;
        uVar72 = (&DAT_1018562ac)[lVar55 * 0x40f2];
        _auStack_18d8 = auVar32;
        if ((-1 < (int)uVar72) &&
           (_auStack_18d8 = auVar33, (int)uVar72 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar55 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar72 >> 4) * 8);
          lVar67 = (ulong)(uVar72 & 0xf) * 0x94a0;
          _auStack_18d8 = auVar34;
          if (*(int *)(lVar55 + 8 + lVar67) != 0) {
            *(undefined1 *)(lVar55 + 0x40 + lVar67) = 1;
            _auStack_18d8 = auVar35;
          }
        }
      }
      break;
    case 5:
      uVar72 = uVar83 + 2;
      uVar69 = 0;
      if (iVar86 < (int)uVar72) {
        uVar65 = 0;
        uVar72 = uVar83;
      }
      else {
        uVar85 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 2;
        if (uVar85 < 2) {
          uVar66 = (ulong)uVar85;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar65 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar85 < 2) {
          uVar65 = uVar65 & ~((&DAT_101464cac)[2 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[2 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar72;
      }
      if ((int)uVar72 < iVar86) {
        bVar62 = (byte)uVar72 & 0x1f;
        uVar69 = (DAT_101464cb0 << bVar62 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar72 >> 5) * 4)) >> bVar62;
        param_2[0x17f] = uVar72 + 1;
      }
      _auStack_18d8 = auVar27;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar28, *piVar91 == 2)) {
        *(uint *)(&DAT_101856238 + lVar87) = uVar65;
        *(uint *)(&DAT_10185623c + lVar87) = uVar69;
        _auStack_18d8 = auVar29;
      }
      break;
    case 6:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      _auStack_18d8 = auVar25;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar26, *piVar91 == 2)) {
        iVar86 = *param_1;
        uVar74 = in_stack_ffffffffffffe680 & 0xffffffff00000000;
        uVar66 = in_stack_ffffffffffffe678 & 0xffffffff00000000;
        uVar51 = 0;
        uVar52 = 0;
code_r0x000100a4a5bc:
        FUN_100a12258(lVar67,0x27,iVar86,uVar72,uVar51,uVar52,uVar66,uVar74);
      }
      break;
    case 7:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      auStack_18d8._0_4_ = 0x20;
      uStack_648 = CONCAT44(uStack_648._4_4_,0x80000000);
      uVar51 = FUN_100a10e24(param_2);
      auVar24._8_8_ = puStack_18d0;
      auVar24._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar24, *piVar91 == 2)) {
        iVar86 = *param_1;
        uVar74 = in_stack_ffffffffffffe680 & 0xffffffff00000000;
        uVar66 = in_stack_ffffffffffffe678 & 0xffffffff00000000;
        uVar52 = 0;
        lVar67 = DAT_1018450c0;
        goto code_r0x000100a4a5bc;
      }
      break;
    case 8:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar51 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648 = CONCAT44(uStack_648._4_4_,0x80000000);
      uVar52 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auVar23._8_8_ = puStack_18d0;
      auVar23._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar23, *piVar91 == 2)) {
        iVar86 = *param_1;
        uVar74 = in_stack_ffffffffffffe680 & 0xffffffff00000000;
        uVar66 = in_stack_ffffffffffffe678 & 0xffffffff00000000;
        lVar67 = DAT_1018450c0;
        goto code_r0x000100a4a5bc;
      }
      break;
    case 9:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar51 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar52 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648 = CONCAT44(uStack_648._4_4_,0x80000000);
      uVar50 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auVar22._8_8_ = puStack_18d0;
      auVar22._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar22, *piVar91 == 2)) {
        iVar86 = *param_1;
        uVar66 = CONCAT44(uVar49,uVar50);
        uVar74 = in_stack_ffffffffffffe680 & 0xffffffff00000000;
        lVar67 = DAT_1018450c0;
        goto code_r0x000100a4a5bc;
      }
      break;
    case 10:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar51 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar52 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648._0_4_ = 0x80000000;
      uVar53 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auStack_18d8._0_4_ = 0x20;
      uStack_648 = CONCAT44(uStack_648._4_4_,0x80000000);
      uVar54 = FUN_100a10e24(param_2,auStack_18d8,&uStack_648);
      auVar21._8_8_ = puStack_18d0;
      auVar21._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar21, *piVar91 == 2)) {
        iVar86 = *param_1;
        uVar74 = CONCAT44(uVar50,uVar54);
        uVar66 = CONCAT44(uVar49,uVar53);
        lVar67 = DAT_1018450c0;
        goto code_r0x000100a4a5bc;
      }
      break;
    case 0xb:
      uVar72 = 0;
      if ((int)(uVar83 + 7) <= iVar86) {
        uVar69 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 7;
        if (uVar69 < 7) {
          uVar66 = (ulong)uVar69;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar72 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar69 < 7) {
          uVar72 = uVar72 & ~((&DAT_101464cac)[(uint)uVar66 ^ 7] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[(uint)uVar66 ^ 7] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 7;
      }
      FUN_100a10f42(param_2,auStack_18d8,300);
      auVar20._8_8_ = puStack_18d0;
      auVar20._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar20, *piVar91 == 2)) {
        FUN_100ab186c(&DAT_10145fb38,auStack_18d8);
        iVar86 = *param_1;
        uVar74 = in_stack_ffffffffffffe680 & 0xffffffff00000000;
        uVar66 = in_stack_ffffffffffffe678 & 0xffffffff00000000;
        uVar51 = 0;
        uVar52 = 0;
        lVar67 = DAT_1018450c0;
        goto code_r0x000100a4a5bc;
      }
      break;
    case 0xc:
      FUN_100a10f42(param_2,auStack_18d8,300);
      auVar19._8_8_ = puStack_18d0;
      auVar19._0_8_ = auStack_18d8;
      auVar18._8_8_ = puStack_18d0;
      auVar18._0_8_ = auStack_18d8;
      if (((*param_3 < uVar84) && (_auStack_18d8 = auVar18, *piVar91 == 2)) &&
         (_auStack_18d8 = auVar19, *(char *)(lVar87 + 0x1018562c9) == '\0')) {
        FUN_100ab16ee(&uStack_648,auStack_18d8);
        lVar55 = (long)iStack_634;
        if (0 < lVar55) {
          puVar79 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
          lVar67 = 0;
          do {
            if (puVar79[lVar67] == '<') {
              if ((int)lVar67 != -1) goto code_r0x000100a4dae0;
              break;
            }
            lVar67 = lVar67 + 1;
          } while (lVar67 < lVar55);
          if (0 < iStack_634) {
            puVar79 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
            lVar67 = 0;
            do {
              if (puVar79[lVar67] == '>') {
                if ((int)lVar67 != -1) goto code_r0x000100a4dae0;
                break;
              }
              lVar67 = lVar67 + 1;
            } while (lVar67 < lVar55);
          }
        }
        FUN_100ab21e6(&uStack_1038,&uStack_648);
        FUN_100a502a0(param_1,&uStack_1038);
code_r0x000100a4dac4:
        puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
        if (puVar60 != auStack_1020) {
          _free(puVar60);
        }
        puVar79 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
code_r0x000100a4dae0:
        puVar60 = auStack_630;
        goto code_r0x000100a4d8ed;
      }
      break;
    case 0xd:
      FUN_100a10f42(param_2,auStack_18d8,300);
      auVar17._8_8_ = puStack_18d0;
      auVar17._0_8_ = auStack_18d8;
      auVar16._8_8_ = puStack_18d0;
      auVar16._0_8_ = auStack_18d8;
      if (((*param_3 < uVar84) && (_auStack_18d8 = auVar16, *piVar91 == 2)) &&
         (_auStack_18d8 = auVar17, *(char *)(lVar87 + 0x1018562c9) == '\0')) {
        FUN_100ab16ee(&uStack_648,auStack_18d8);
        lVar55 = (long)iStack_634;
        if (0 < lVar55) {
          puVar79 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
          lVar67 = 0;
          do {
            if (puVar79[lVar67] == '<') {
              if ((int)lVar67 != -1) goto code_r0x000100a4dae0;
              break;
            }
            lVar67 = lVar67 + 1;
          } while (lVar67 < lVar55);
          if (0 < iStack_634) {
            puVar79 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
            lVar67 = 0;
            do {
              if (puVar79[lVar67] == '>') {
                if ((int)lVar67 != -1) goto code_r0x000100a4dae0;
                break;
              }
              lVar67 = lVar67 + 1;
            } while (lVar67 < lVar55);
          }
        }
        FUN_100ab21e6(&uStack_1038,&uStack_648);
        FUN_100a50700(param_1,&uStack_1038);
        goto code_r0x000100a4dac4;
      }
      break;
    case 0xe:
      _auStack_18d8 = FUN_1008efab6(param_2,&UNK_100b4f9d0,&UNK_100b4f9d4,&UNK_100b4f9d8);
      if ((*param_3 < uVar84) && (*piVar91 == 2)) {
        uVar72 = (&DAT_1018562ac)[lVar55 * 0x40f2];
        if ((-1 < (int)uVar72) && ((int)uVar72 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar67 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar72 >> 4) * 8);
          lVar87 = (ulong)(uVar72 & 0xf) * 0x94a0;
          if ((*(int *)(lVar67 + 8 + lVar87) != 0) && (*(int *)(lVar67 + 0x34 + lVar87) == 1)) {
            FUN_100a50b60(&DAT_1018562ac + lVar55 * 0x40f2,auStack_18d8);
          }
        }
      }
      break;
    case 0xf:
      uVar72 = 0;
      if ((int)uVar83 < iVar86) {
        bVar62 = (byte)uVar83 & 0x1f;
        uVar72 = (DAT_101464cb0 << bVar62 & *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)
                 ) >> bVar62;
        param_2[0x17f] = uVar83 + 1;
      }
      _auStack_18d8 = auVar13;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar14, *piVar91 == 2)) {
        (&DAT_101856480)[(long)*param_1 * 0x103c8] = uVar72 != 0;
        _auStack_18d8 = auVar15;
      }
      break;
    case 0x10:
      uVar49 = FUN_100a10e24(param_2,&UNK_100b4f9c8,&UNK_100b4f9cc);
      auStack_18d8._0_4_ = uVar49;
      uStack_648 = CONCAT44(uStack_648._4_4_,1);
      uStack_1038 = uStack_1038 & 0xffffffff00000000;
      uVar49 = FUN_100a10e24(param_2);
      auVar12._8_8_ = puStack_18d0;
      auVar12._0_8_ = auStack_18d8;
      if ((*param_3 < uVar84) && (_auStack_18d8 = auVar12, *piVar91 == 2)) {
        FUN_100a4fcd0(&DAT_1018562ac + lVar55 * 0x40f2,auStack_18d8,uVar49);
      }
      break;
    case 0x11:
      FUN_1008eec66(auStack_10d0,&DAT_101846f80 + lVar55 * 0x40f2);
      FUN_100ab16ee(auStack_18d8);
      if (iStack_10bc < iStack_18c4) {
code_r0x000100a4a7b3:
        FUN_100ab16ee(&uStack_648);
        if (iStack_634 <= iStack_10bc) {
          if (iStack_634 < 1) {
            puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
          }
          else {
            puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
            lVar67 = 0;
            do {
              if (*(char *)(lStack_10c8 + lVar67) != puVar60[lVar67]) goto code_r0x000100a4b11a;
              lVar67 = lVar67 + 1;
            } while (lVar67 < iStack_634);
          }
code_r0x000100a4c37c:
          if (puVar60 != auStack_630) {
            _free(puVar60);
          }
          goto code_r0x000100a4c391;
        }
code_r0x000100a4b11a:
        FUN_100ab16ee(&uStack_1038);
        if (iStack_1024 <= iStack_10bc) {
          if (iStack_1024 < 1) {
            puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
          }
          else {
            puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
            lVar67 = 0;
            do {
              if (*(char *)(lStack_10c8 + lVar67) != puVar60[lVar67]) goto code_r0x000100a4b169;
              lVar67 = lVar67 + 1;
            } while (lVar67 < iStack_1024);
          }
          if (puVar60 != auStack_1020) {
            _free(puVar60);
          }
          puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
          goto code_r0x000100a4c37c;
        }
code_r0x000100a4b169:
        FUN_100ab16ee(aiStack_6e0);
        if (iStack_10bc < iStack_6cc) {
code_r0x000100a4b1b4:
          bVar3 = false;
        }
        else {
          bVar3 = true;
          if (0 < iStack_6cc) {
            lVar67 = 0;
            do {
              if (*(char *)(lStack_10c8 + lVar67) != puStack_6d8[lVar67]) goto code_r0x000100a4b1b4;
              lVar67 = lVar67 + 1;
            } while (lVar67 < iStack_6cc);
          }
        }
        if (puStack_6d8 != auStack_6c8) {
          _free(puStack_6d8);
        }
        puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
        if (puVar60 != auStack_1020) {
          _free(puVar60);
        }
        puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
        if (puVar60 != auStack_630) {
          _free(puVar60);
        }
        if (puStack_18d0 != auStack_18c0) {
          _free(puStack_18d0);
        }
        bVar4 = true;
        if (!bVar3) {
          FUN_100ab16ee(auStack_18d8);
          if (iStack_10bc < iStack_18c4) {
code_r0x000100a4bbbc:
            bVar3 = false;
          }
          else {
            bVar3 = true;
            if (0 < iStack_18c4) {
              lVar67 = 0;
              do {
                if (*(char *)(lStack_10c8 + lVar67) != puStack_18d0[lVar67])
                goto code_r0x000100a4bbbc;
                lVar67 = lVar67 + 1;
              } while (lVar67 < iStack_18c4);
            }
          }
          if (puStack_18d0 != auStack_18c0) {
            _free(puStack_18d0);
          }
          if (bVar3) {
            FUN_100ab16ee(auStack_18d8);
            if (iStack_10bc < iStack_18c4) {
code_r0x000100a4d362:
              FUN_100ab16ee(&uStack_648);
              if (iStack_10bc < iStack_634) {
code_r0x000100a4d4fa:
                FUN_100ab16ee(&uStack_1038);
                if (iStack_10bc < iStack_1024) {
code_r0x000100a4d99e:
                  FUN_100ab16ee(aiStack_6e0);
                  if (iStack_10bc < iStack_6cc) {
code_r0x000100a4da17:
                    FUN_100ab16ee(&uStack_778);
                    if (iStack_10bc < iStack_764) {
code_r0x000100a4daec:
                      FUN_100ab16ee(auStack_818);
                      if (iStack_10bc < iStack_804) {
code_r0x000100a4db6c:
                        FUN_100ab16ee(afStack_8b8);
                        if (iStack_10bc < iStack_8a4) {
code_r0x000100a4dbe4:
                          FUN_100ab16ee(&uStack_950);
                          if (iStack_10bc < iStack_93c) {
code_r0x000100a4dc9c:
                            FUN_100ab16ee(&uStack_9e8);
                            if (iStack_10bc < iStack_9d4) {
code_r0x000100a4e961:
                              FUN_100ab16ee(&uStack_a80);
                              if (iStack_10bc < iStack_a6c) {
code_r0x000100a4e9b3:
                                FUN_100ab16ee(auStack_b18);
                                if (iStack_10bc < iStack_b04) {
code_r0x000100a4ea05:
                                  FUN_100ab16ee(auStack_bb0);
                                  if (iStack_10bc < iStack_b9c) {
code_r0x000100a4ea57:
                                    FUN_100ab16ee(&uStack_c48);
                                    if (iStack_10bc < iStack_c34) {
code_r0x000100a4eaa9:
                                      FUN_100ab16ee(auStack_ce0);
                                      if (iStack_10bc < iStack_ccc) {
code_r0x000100a4eafb:
                                        FUN_100ab16ee(aiStack_d78);
                                        if (iStack_10bc < iStack_d64) {
code_r0x000100a4eb4a:
                                          FUN_100ab16ee(aiStack_e10);
                                          if (iStack_10bc < iStack_dfc) {
code_r0x000100a4eb95:
                                            bVar3 = false;
                                          }
                                          else {
                                            bVar3 = true;
                                            if (0 < iStack_dfc) {
                                              lVar67 = 0;
                                              do {
                                                if (*(char *)(lStack_10c8 + lVar67) !=
                                                    puStack_e08[lVar67]) goto code_r0x000100a4eb95;
                                                lVar67 = lVar67 + 1;
                                              } while (lVar67 < iStack_dfc);
                                            }
                                          }
                                          if (puStack_e08 != auStack_df8) {
                                            _free(puStack_e08);
                                          }
                                        }
                                        else {
                                          bVar3 = true;
                                          if (0 < iStack_d64) {
                                            lVar67 = 0;
                                            do {
                                              if (*(char *)(lStack_10c8 + lVar67) !=
                                                  puStack_d70[lVar67]) goto code_r0x000100a4eb4a;
                                              lVar67 = lVar67 + 1;
                                            } while (lVar67 < iStack_d64);
                                          }
                                        }
                                        if (puStack_d70 != auStack_d60) {
                                          _free(puStack_d70);
                                        }
                                      }
                                      else {
                                        bVar3 = true;
                                        if (0 < iStack_ccc) {
                                          lVar67 = 0;
                                          do {
                                            if (*(char *)(lStack_10c8 + lVar67) !=
                                                puStack_cd8[lVar67]) goto code_r0x000100a4eafb;
                                            lVar67 = lVar67 + 1;
                                          } while (lVar67 < iStack_ccc);
                                        }
                                      }
                                      if (puStack_cd8 != auStack_cc8) {
                                        _free(puStack_cd8);
                                      }
                                    }
                                    else {
                                      bVar3 = true;
                                      if (0 < iStack_c34) {
                                        lVar67 = 0;
                                        do {
                                          if (*(char *)(lStack_10c8 + lVar67) != puStack_c40[lVar67]
                                             ) goto code_r0x000100a4eaa9;
                                          lVar67 = lVar67 + 1;
                                        } while (lVar67 < iStack_c34);
                                      }
                                    }
                                    if (puStack_c40 != auStack_c30) {
                                      _free(puStack_c40);
                                    }
                                  }
                                  else {
                                    bVar3 = true;
                                    if (0 < iStack_b9c) {
                                      lVar67 = 0;
                                      do {
                                        if (*(char *)(lStack_10c8 + lVar67) != puStack_ba8[lVar67])
                                        goto code_r0x000100a4ea57;
                                        lVar67 = lVar67 + 1;
                                      } while (lVar67 < iStack_b9c);
                                    }
                                  }
                                  if (puStack_ba8 != auStack_b98) {
                                    _free(puStack_ba8);
                                  }
                                }
                                else {
                                  bVar3 = true;
                                  if (0 < iStack_b04) {
                                    lVar67 = 0;
                                    do {
                                      if (*(char *)(lStack_10c8 + lVar67) != puStack_b10[lVar67])
                                      goto code_r0x000100a4ea05;
                                      lVar67 = lVar67 + 1;
                                    } while (lVar67 < iStack_b04);
                                  }
                                }
                                if (puStack_b10 != auStack_b00) {
                                  _free(puStack_b10);
                                }
                              }
                              else {
                                bVar3 = true;
                                if (0 < iStack_a6c) {
                                  lVar67 = 0;
                                  do {
                                    if (*(char *)(lStack_10c8 + lVar67) != puStack_a78[lVar67])
                                    goto code_r0x000100a4e9b3;
                                    lVar67 = lVar67 + 1;
                                  } while (lVar67 < iStack_a6c);
                                }
                              }
                              if (puStack_a78 != auStack_a68) {
                                _free(puStack_a78);
                              }
                            }
                            else {
                              bVar3 = true;
                              if (0 < iStack_9d4) {
                                lVar67 = 0;
                                do {
                                  if (*(char *)(lStack_10c8 + lVar67) != puStack_9e0[lVar67])
                                  goto code_r0x000100a4e961;
                                  lVar67 = lVar67 + 1;
                                } while (lVar67 < iStack_9d4);
                              }
                            }
                            if (puStack_9e0 != auStack_9d0) {
                              _free(puStack_9e0);
                            }
                          }
                          else {
                            bVar3 = true;
                            if (0 < iStack_93c) {
                              lVar67 = 0;
                              do {
                                if (*(char *)(lStack_10c8 + lVar67) != puStack_948[lVar67])
                                goto code_r0x000100a4dc9c;
                                lVar67 = lVar67 + 1;
                              } while (lVar67 < iStack_93c);
                            }
                          }
                          if (puStack_948 != auStack_938) {
                            _free(puStack_948);
                          }
                        }
                        else {
                          bVar3 = true;
                          if (0 < iStack_8a4) {
                            lVar67 = 0;
                            do {
                              if (*(char *)(lStack_10c8 + lVar67) != puStack_8b0[lVar67])
                              goto code_r0x000100a4dbe4;
                              lVar67 = lVar67 + 1;
                            } while (lVar67 < iStack_8a4);
                          }
                        }
                        if (puStack_8b0 != auStack_8a0) {
                          _free(puStack_8b0);
                        }
                      }
                      else {
                        bVar3 = true;
                        if (0 < iStack_804) {
                          lVar67 = 0;
                          do {
                            if (*(char *)(lStack_10c8 + lVar67) != puStack_810[lVar67])
                            goto code_r0x000100a4db6c;
                            lVar67 = lVar67 + 1;
                          } while (lVar67 < iStack_804);
                        }
                      }
                      if (puStack_810 != auStack_800) {
                        _free(puStack_810);
                      }
                      if (puStack_770 != auStack_760) {
                        _free(puStack_770);
                      }
                      if (puStack_6d8 != auStack_6c8) {
                        _free(puStack_6d8);
                      }
                      puVar60 = (undefined1 *)
                                CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
                      if (puVar60 != auStack_1020) {
                        _free(puVar60);
                      }
                      puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
                      if (puVar60 != auStack_630) {
                        _free(puVar60);
                      }
                      if (puStack_18d0 != auStack_18c0) {
                        _free(puStack_18d0);
                      }
                      if (bVar3) goto code_r0x000100a4c3a3;
                      goto code_r0x000100a4ecf6;
                    }
                    if (0 < iStack_764) {
                      lVar67 = 0;
                      do {
                        if (*(char *)(lStack_10c8 + lVar67) != puStack_770[lVar67])
                        goto code_r0x000100a4daec;
                        lVar67 = lVar67 + 1;
                      } while (lVar67 < iStack_764);
                    }
                    if (puStack_770 != auStack_760) {
                      _free(puStack_770);
                    }
                    if (puStack_6d8 != auStack_6c8) goto code_r0x000100a4dc54;
                  }
                  else {
                    if (0 < iStack_6cc) {
                      lVar67 = 0;
                      do {
                        if (*(char *)(lStack_10c8 + lVar67) != puStack_6d8[lVar67])
                        goto code_r0x000100a4da17;
                        lVar67 = lVar67 + 1;
                      } while (lVar67 < iStack_6cc);
                    }
                    if (puStack_6d8 != auStack_6c8) {
code_r0x000100a4dc54:
                      _free(puStack_6d8);
                    }
                  }
                  puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
                  if (puVar60 != auStack_1020) {
code_r0x000100a4dc6c:
                    _free(puVar60);
                  }
                }
                else {
                  if (iStack_1024 < 1) {
                    puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
                  }
                  else {
                    puVar60 = (undefined1 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
                    lVar67 = 0;
                    do {
                      if (*(char *)(lStack_10c8 + lVar67) != puVar60[lVar67])
                      goto code_r0x000100a4d99e;
                      lVar67 = lVar67 + 1;
                    } while (lVar67 < iStack_1024);
                  }
                  if (puVar60 != auStack_1020) goto code_r0x000100a4dc6c;
                }
                puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
                if (puVar60 != auStack_630) {
code_r0x000100a4dc7d:
                  _free(puVar60);
                }
              }
              else {
                if (iStack_634 < 1) {
                  puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
                }
                else {
                  puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
                  lVar67 = 0;
                  do {
                    if (*(char *)(lStack_10c8 + lVar67) != puVar60[lVar67])
                    goto code_r0x000100a4d4fa;
                    lVar67 = lVar67 + 1;
                  } while (lVar67 < iStack_634);
                }
                if (puVar60 != auStack_630) goto code_r0x000100a4dc7d;
              }
            }
            else if (0 < iStack_18c4) {
              lVar67 = 0;
              do {
                if (*(char *)(lStack_10c8 + lVar67) != puStack_18d0[lVar67])
                goto code_r0x000100a4d362;
                lVar67 = lVar67 + 1;
              } while (lVar67 < iStack_18c4);
            }
            if (puStack_18d0 != auStack_18c0) {
              _free(puStack_18d0);
            }
          }
          else {
code_r0x000100a4ecf6:
            bVar4 = false;
          }
        }
      }
      else {
        if (0 < iStack_18c4) {
          lVar67 = 0;
          do {
            if (*(char *)(lStack_10c8 + lVar67) != puStack_18d0[lVar67]) goto code_r0x000100a4a7b3;
            lVar67 = lVar67 + 1;
          } while (lVar67 < iStack_18c4);
        }
code_r0x000100a4c391:
        if (puStack_18d0 != auStack_18c0) {
          _free(puStack_18d0);
        }
        bVar4 = true;
      }
code_r0x000100a4c3a3:
      uVar69 = param_2[0x17f];
      uVar72 = uVar69 + 0x20;
      uVar83 = 0;
      if ((int)uVar72 <= param_2[0x17e]) {
        uVar85 = 0x20 - (uVar69 & 0x1f);
        uVar66 = 0x20;
        if (uVar85 < 0x20) {
          uVar66 = (ulong)uVar85;
        }
        sVar61 = (sbyte)(uVar69 & 0x1f);
        uVar83 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)((int)uVar69 >> 5) * 4)) >> sVar61;
        if (uVar85 < 0x20) {
          uVar83 = uVar83 & ~((&DAT_101464cac)[0x20 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x20 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)((int)uVar69 >> 5) * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar72;
        uVar69 = uVar72;
      }
      auStack_18d8 = (undefined1  [8])0x0;
      iVar86 = 0;
      if ((int)(uVar69 + 0x40) <= param_2[0x17e]) {
        lVar67 = *(long *)(param_2 + 0x17c);
        uVar72 = 0;
        do {
          uVar85 = 8 - (uVar69 & 7);
          if ((int)(0x40U - iVar86) <= (int)uVar85) {
            uVar85 = 0x40U - iVar86;
          }
          uVar65 = 8 - (uVar72 & 7);
          if ((int)uVar85 <= (int)uVar65) {
            uVar65 = uVar85;
          }
          sVar61 = (sbyte)(uVar72 & 7);
          sVar63 = (sbyte)(uVar69 & 7);
          uVar76 = (uint)(byte)auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] &
                   ~((&DAT_101464cac)[uVar65] << sVar61);
          uVar85 = (((&DAT_101464cac)[uVar65] << sVar63 &
                    (uint)*(byte *)(lVar67 + ((int)uVar69 >> 3))) >> sVar63) << sVar61;
          auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] = (byte)uVar76 | (byte)uVar85;
          iVar86 = iVar86 + uVar65;
          uVar69 = uVar69 + uVar65;
          uVar72 = uVar65 + uVar72;
          *puVar2 = uVar69;
        } while (iVar86 < 0x40);
        if (((int)uVar72 < 0x40) && ((uVar76 | uVar85 & 0xff) >> ((char)uVar72 + 7U & 7) != 0)) {
          do {
            uVar69 = 8 - (uVar72 & 7);
            if ((int)(0x40 - uVar72) <= (int)uVar69) {
              uVar69 = 0x40 - uVar72;
            }
            auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] =
                 auStack_18c0[(long)((int)uVar72 >> 3) + -0x18] |
                 (byte)((&DAT_101464cac)[uVar69] << (sbyte)(uVar72 & 7));
            uVar72 = uVar69 + uVar72;
          } while ((int)uVar72 < 0x40);
        }
      }
      auVar44 = auStack_18d8;
      uStack_950 = (ulong)auStack_18d8;
      FUN_100a10f42(param_2,&uStack_778,0x32);
      FUN_100ab16ee(aiStack_6e0,&uStack_778);
      if (0 < iStack_6cc) {
        lVar67 = 0;
        do {
          if ((byte)(puStack_6d8[lVar67] + 0xbf) < 0x1a) {
            puStack_6d8[lVar67] = puStack_6d8[lVar67] + ' ';
          }
          lVar67 = lVar67 + 1;
        } while (lVar67 < iStack_6cc);
      }
      FUN_100a10f42(param_2,auStack_818,0x32);
      iVar86 = param_2[0x17f];
      if (iVar86 < param_2[0x17e]) {
        bVar62 = (byte)iVar86 & 0x1f;
        uStack_194c = (DAT_101464cb0 << bVar62 &
                      *(uint *)(*(long *)(param_2 + 0x17c) + (long)(iVar86 >> 5) * 4)) >> bVar62;
        param_2[0x17f] = iVar86 + 1;
      }
      else {
        uStack_194c = 0;
      }
      plStack_1908 = (long *)(param_2 + 0x17c);
      auStack_ce0[0] = FUN_100a10e24(param_2,&UNK_100b4f9dc,&UNK_100b4f9e0);
      iVar86 = param_2[0x17e];
      uVar72 = param_2[0x17f];
      lVar67 = 0;
      do {
        auStack_18d8 = (undefined1  [8])0x0;
        if ((int)(uVar72 + 0x40) <= iVar86) {
          lVar87 = *plStack_1908;
          iVar81 = 0;
          uVar69 = 0;
          do {
            uVar85 = 8 - (uVar72 & 7);
            if ((int)(0x40U - iVar81) <= (int)uVar85) {
              uVar85 = 0x40U - iVar81;
            }
            uVar65 = 8 - (uVar69 & 7);
            if ((int)uVar85 <= (int)uVar65) {
              uVar65 = uVar85;
            }
            sVar61 = (sbyte)(uVar69 & 7);
            sVar63 = (sbyte)(uVar72 & 7);
            uVar85 = (uint)(byte)auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] &
                     ~((&DAT_101464cac)[uVar65] << sVar61);
            uVar76 = (((&DAT_101464cac)[uVar65] << sVar63 &
                      (uint)*(byte *)(lVar87 + ((int)uVar72 >> 3))) >> sVar63) << sVar61;
            auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] = (byte)uVar85 | (byte)uVar76;
            iVar81 = iVar81 + uVar65;
            uVar72 = uVar72 + uVar65;
            uVar69 = uVar65 + uVar69;
            *puVar2 = uVar72;
          } while (iVar81 < 0x40);
          if (((int)uVar69 < 0) && ((uVar85 | uVar76 & 0xff) >> ((char)uVar69 + 7U & 7) != 0)) {
            do {
              uVar85 = 8 - (uVar69 & 7);
              if ((int)-uVar69 < (int)uVar85) {
                uVar85 = -uVar69;
              }
              auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] =
                   auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] |
                   (byte)((&DAT_101464cac)[uVar85] << (sbyte)(uVar69 & 7));
              uVar69 = uVar85 + uVar69;
            } while ((int)uVar69 < 0);
          }
        }
        *(undefined1 (*) [8])(afStack_8b8 + lVar67 * 2) = auStack_18d8;
        lVar67 = lVar67 + 1;
      } while (lVar67 != 4);
      uVar69 = uVar72 + 2;
      uVar85 = 0;
      if (iVar86 < (int)uVar69) {
        uVar76 = 0;
        uVar69 = uVar72;
      }
      else {
        uVar65 = 0x20 - (uVar72 & 0x1f);
        uVar66 = 2;
        if (uVar65 < 2) {
          uVar66 = (ulong)uVar65;
        }
        sVar61 = (sbyte)(uVar72 & 0x1f);
        uVar76 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*plStack_1908 + (long)((int)uVar72 >> 5) * 4)) >> sVar61;
        if (uVar65 < 2) {
          uVar76 = uVar76 & ~((&DAT_101464cac)[2 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[2 - (int)uVar66] &
                   *(uint *)(*plStack_1908 + 4 + (long)((int)uVar72 >> 5) * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar69;
      }
      uVar72 = uVar69;
      if ((int)uVar69 < iVar86) {
        uVar72 = uVar69 + 1;
        bVar62 = (byte)uVar69 & 0x1f;
        uVar85 = (DAT_101464cb0 << bVar62 & *(uint *)(*plStack_1908 + (long)((int)uVar69 >> 5) * 4))
                 >> bVar62;
        *puVar2 = uVar72;
      }
      auStack_18d8 = (undefined1  [8])0x0;
      if ((int)(uVar72 + 0x40) <= iVar86) {
        lVar67 = *plStack_1908;
        iVar81 = 0;
        uVar69 = 0;
        do {
          uVar65 = 8 - (uVar72 & 7);
          if ((int)(0x40U - iVar81) <= (int)uVar65) {
            uVar65 = 0x40U - iVar81;
          }
          uVar73 = 8 - (uVar69 & 7);
          if ((int)uVar65 <= (int)uVar73) {
            uVar73 = uVar65;
          }
          sVar61 = (sbyte)(uVar69 & 7);
          sVar63 = (sbyte)(uVar72 & 7);
          uVar65 = (uint)(byte)auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] &
                   ~((&DAT_101464cac)[uVar73] << sVar61);
          uVar77 = (((&DAT_101464cac)[uVar73] << sVar63 &
                    (uint)*(byte *)(lVar67 + ((int)uVar72 >> 3))) >> sVar63) << sVar61;
          auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] = (byte)uVar65 | (byte)uVar77;
          iVar81 = iVar81 + uVar73;
          uVar72 = uVar72 + uVar73;
          uVar69 = uVar73 + uVar69;
          *puVar2 = uVar72;
        } while (iVar81 < 0x40);
        if (((int)uVar69 < 0) && ((uVar65 | uVar77 & 0xff) >> ((char)uVar69 + 7U & 7) != 0)) {
          do {
            uVar65 = 8 - (uVar69 & 7);
            if ((int)-uVar69 < (int)uVar65) {
              uVar65 = -uVar69;
            }
            auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] =
                 auStack_18c0[(long)((int)uVar69 >> 3) + -0x18] |
                 (byte)((&DAT_101464cac)[uVar65] << (sbyte)(uVar69 & 7));
            uVar69 = uVar65 + uVar69;
          } while ((int)uVar69 < 0);
        }
      }
      auVar45 = auStack_18d8;
      uVar69 = uVar72 + 0xb;
      if (iVar86 < (int)uVar69) {
        uVar66 = 0;
      }
      else {
        lVar67 = *plStack_1908;
        uVar65 = 0x20 - (uVar72 & 0x1f);
        uVar66 = 0xb;
        if (uVar65 < 0xb) {
          uVar66 = (ulong)uVar65;
        }
        sVar61 = (sbyte)(uVar72 & 0x1f);
        uVar73 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(lVar67 + (long)((int)uVar72 >> 5) * 4)) >> sVar61;
        if (uVar65 < 0xb) {
          uVar73 = uVar73 & ~((&DAT_101464cac)[0xb - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0xb - (int)uVar66] &
                   *(uint *)(lVar67 + 4 + (long)((int)uVar72 >> 5) * 4)) << ((byte)uVar66 & 0x1f);
        }
        uVar66 = (ulong)uVar73;
        *puVar2 = uVar69;
        if (0 < (int)uVar73) {
          pbVar70 = auStack_18d8;
          do {
            uVar72 = uVar69 + 8;
            bVar62 = 0;
            if (iVar86 < (int)uVar72) {
              uVar72 = uVar69;
            }
            else {
              uVar65 = 0x20 - (uVar69 & 0x1f);
              uVar74 = 8;
              if (uVar65 < 8) {
                uVar74 = (ulong)uVar65;
              }
              sVar61 = (sbyte)(uVar69 & 0x1f);
              bVar62 = (byte)(((&DAT_101464cac)[uVar74] << sVar61 &
                              *(uint *)(lVar67 + (long)((int)uVar69 >> 5) * 4)) >> sVar61);
              if (uVar65 < 8) {
                bVar62 = bVar62 & ~(byte)((&DAT_101464cac)[8 - (int)uVar74] << ((byte)uVar74 & 0x1f)
                                         ) |
                         (byte)(((&DAT_101464cac)[8 - (int)uVar74] &
                                *(uint *)(lVar67 + 4 + (long)((int)uVar69 >> 5) * 4)) <<
                               ((byte)uVar74 & 0x1f));
              }
              *puVar2 = uVar72;
            }
            *pbVar70 = bVar62;
            pbVar70 = pbVar70 + 1;
            uVar66 = uVar66 - 1;
            uVar69 = uVar72;
          } while (uVar66 != 0);
          uVar66 = (ulong)uVar73;
        }
      }
      puStack_1930 = auStack_18d8;
      if (*param_3 < uVar84) {
        bVar3 = false;
        aiStack_d78[0] = 0;
        aiStack_e10[0] = 0;
        if (DAT_10145c240 - _DAT_10145c238 != 0) {
          uVar74 = 0;
          do {
            if (((ulong)(auVar44._0_4_ & 0xffffff) == (long)*(int *)(_DAT_10145c238 + uVar74 * 4))
               && ((float)DAT_101843d90 / 100000.0 < *(float *)(_DAT_10145c250 + uVar74 * 4))) {
              bVar3 = true;
              goto code_r0x000100a4cbb4;
            }
            uVar74 = uVar74 + 1;
          } while (uVar74 < (ulong)(DAT_10145c240 - _DAT_10145c238 >> 2));
          bVar3 = false;
        }
code_r0x000100a4cbb4:
        cVar47 = FUN_100ab4040(aiStack_6e0);
        if ((cVar47 == '\0') || (bVar3 || iStack_6cc == 0)) {
          aiStack_e10[0] = 0xb;
code_r0x000100a4cbe9:
          iVar86 = aiStack_d78[0];
          if (0 < aiStack_d78[0]) goto code_r0x000100a4cbf9;
code_r0x000100a4d7a0:
          if (iVar86 != 0) goto code_r0x000100a4d8cd;
        }
        else {
          if (!bVar4) {
            uVar74 = 0xffffffffffffffff;
            do {
              uVar72 = *(uint *)(uVar74 * 4 + 0x10145c26c);
              if ((0 < (int)uVar72) && (uVar83 == uVar72)) {
                if (0 < (long)auVar44) goto code_r0x000100a4d439;
                break;
              }
              uVar74 = uVar74 + 1;
            } while (uVar74 < 9);
            aiStack_e10[0] = 5;
            goto code_r0x000100a4cbe9;
          }
code_r0x000100a4d439:
          if (_DAT_1028221dc < 1) {
code_r0x000100a4d46b:
            if (0 < _DAT_102822274) {
              pcVar78 = &DAT_102822268;
              if (_DAT_102822268 != (char *)0x0) {
                pcVar78 = _DAT_102822268;
              }
              iVar86 = _strcmp(pcVar78,(char *)auStack_818);
              if (iVar86 == 0) {
                aiStack_d78[0] = 2;
                goto code_r0x000100a4cbf9;
              }
            }
            iVar86 = _DAT_10282230c;
            if (_DAT_10282230c != 0) {
              pcVar78 = &DAT_102822300;
              if (_DAT_102822300 != (char *)0x0) {
                pcVar78 = _DAT_102822300;
              }
              iVar81 = _strcmp(pcVar78,(char *)auStack_818);
              if (iVar81 != 0) {
                if (iVar86 < 1) {
                  aiStack_e10[0] = 2;
                }
                else {
                  aiStack_e10[0] = 4;
                }
                goto code_r0x000100a4cbe9;
              }
            }
            aiStack_d78[0] = 1;
          }
          else {
            pcVar78 = &DAT_1028221d0;
            if (_DAT_1028221d0 != (char *)0x0) {
              pcVar78 = _DAT_1028221d0;
            }
            iVar86 = _strcmp(pcVar78,(char *)auStack_818);
            if (iVar86 != 0) goto code_r0x000100a4d46b;
            aiStack_d78[0] = 3;
          }
code_r0x000100a4cbf9:
          iVar86 = aiStack_d78[0];
          uVar74 = 0xffffffffffffffff;
          puVar71 = &DAT_101856178;
          do {
            if ((puVar71[-0x3c94] == 2) &&
               (cVar47 = FUN_100ab18fe(puVar71,aiStack_6e0), cVar47 != '\0')) {
              aiStack_d78[0] = 0;
              aiStack_e10[0] = 7;
              goto code_r0x000100a4d7a9;
            }
            uVar74 = uVar74 + 1;
            puVar71 = puVar71 + 0x40f2;
          } while (uVar74 < 0xf9);
          if (iVar86 < 1) goto code_r0x000100a4d7a0;
          FUN_100ab16ee(&uStack_648,&uStack_778);
          uStack_1038 = CONCAT44(uStack_1038._4_4_,uStack_194c);
          cVar47 = FUN_100a22dfc(auVar45,puStack_1930,uVar66,param_1,aiStack_d78,&uStack_950,
                                 &uStack_648,&uStack_1038,auStack_ce0,afStack_8b8,uVar76,uVar85);
          puVar60 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,uStack_640));
          if (puVar60 != auStack_630) {
            _free(puVar60);
          }
          if (cVar47 != '\0') {
            uStack_102c = 0;
            uStack_e18 = 0xbff0000000000000;
            uStack_e1c = 0;
            uStack_e24 = 0;
            uStack_e2c = 0;
            uStack_1038 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            lVar67 = *(long *)(DAT_1018450c0 + 0x14208);
            lVar87 = (long)DAT_102822078;
            uVar66 = FUN_1008ee140(lVar67 + lVar87 * 0x5328);
            uStack_9e8 = uVar66;
            lVar59 = FUN_1008ee1fa((long)DAT_102822078 * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208)
                                  );
            uStack_1030 = 0x3f;
            puStack_58 = &uStack_640;
            uStack_648 = 0x2ee000000000;
            pvStack_60 = (void *)0x0;
            piStack_48 = (int *)0x0;
            uStack_50 = (undefined *)0x0;
            auStack_b18[0] = 1;
            auStack_bb0[0] = 1;
            uStack_c48 = 0;
            uStack_a80 = lVar59;
            FUN_1008dac90(&uStack_648);
            FUN_1008e7a92(&uStack_648,param_1,&DAT_10145c120,&DAT_100b4d918);
            FUN_1008e7a92(&uStack_648,aiStack_d78,&UNK_100b4da54,&UNK_100b4da58);
            auStack_b18[0] = 0x10;
            auStack_bb0[0] = 0;
            uStack_c48._0_2_ = (short)DAT_102822078;
            FUN_1008da49c(&uStack_648);
            auStack_b18[0] = 0x20;
            auStack_bb0[0] = 0;
            FUN_1008dac90(&uStack_648,&DAT_10282207c);
            uStack_c48 = CONCAT22(uStack_c48._2_2_,(short)DAT_102822088);
            auStack_b18[0] = 0x10;
            auStack_bb0[0] = 0;
            FUN_1008da49c(&uStack_648);
            auStack_b18[0] = DAT_101846ee4;
            FUN_1008dac90(&uStack_648,auStack_b18,&DAT_10145c128,&DAT_100b4d92c);
            auStack_b18[0] = DAT_101846ef8;
            FUN_1008dac90(&uStack_648,auStack_b18,&DAT_10145c128,&DAT_100b4d92c);
            auStack_b18[0] = 0x20;
            auStack_bb0[0] = 0;
            FUN_1008e7a92(&uStack_648,&DAT_10185647c + lVar55 * 0x40f2);
            auStack_b18[0] = (int)uStack_50 + 0x40;
            FUN_1008da5c4();
            if (((ulong)uStack_50 & 0x700000000) == 0) {
              *(ulong *)((long)puStack_58 + (long)((int)uStack_50._4_4_ >> 3)) = uVar66;
              uStack_50 = (undefined *)CONCAT44(uStack_50._4_4_ + 0x40,(int)uStack_50);
            }
            else {
              uVar84 = 0x40;
              uVar69 = 0;
              uVar72 = uStack_50._4_4_;
              do {
                uVar85 = 8 - (uVar72 & 7);
                uVar83 = uVar84;
                if ((int)uVar85 < (int)uVar84) {
                  uVar83 = uVar85;
                }
                uVar85 = 8 - (uVar69 & 7);
                if (uVar83 <= uVar85) {
                  uVar85 = uVar83;
                }
                sVar61 = (sbyte)(uVar69 & 7);
                sVar63 = (sbyte)(uVar72 & 7);
                *(byte *)((long)puStack_58 + (long)((int)uVar72 >> 3)) =
                     *(byte *)((long)puStack_58 + (long)((int)uVar72 >> 3)) &
                     ~(byte)((&DAT_101464cac)[uVar85] << sVar63) |
                     (byte)((((&DAT_101464cac)[uVar85] << sVar61 &
                             (uint)(byte)auStack_a68[(long)((int)uVar69 >> 3) + 0x80]) >> sVar61) <<
                           sVar63);
                uVar84 = uVar84 - uVar85;
                uVar72 = uStack_50._4_4_ + uVar85;
                uStack_50 = (undefined *)CONCAT44(uVar72,(int)uStack_50);
                uVar69 = uVar69 + uVar85;
              } while (0 < (int)uVar84);
            }
            auStack_b18[0] = (int)uStack_50 + 0x80;
            uStack_50._0_4_ = (int)uStack_50 + 0x40;
            FUN_1008da5c4();
            if ((uStack_50._4_4_ & 7) == 0) {
              *(long *)((long)puStack_58 + (long)((int)uStack_50._4_4_ >> 3)) = lVar59;
              uStack_50._4_4_ = uStack_50._4_4_ + 0x40;
            }
            else {
              uVar69 = 0x40;
              uVar72 = 0;
              do {
                uVar83 = 8 - (uStack_50._4_4_ & 7);
                uVar84 = uVar69;
                if ((int)uVar83 < (int)uVar69) {
                  uVar84 = uVar83;
                }
                uVar83 = 8 - (uVar72 & 7);
                if (uVar84 <= uVar83) {
                  uVar83 = uVar84;
                }
                sVar61 = (sbyte)(uVar72 & 7);
                sVar63 = (sbyte)(uStack_50._4_4_ & 7);
                *(byte *)((long)puStack_58 + (long)((int)uStack_50._4_4_ >> 3)) =
                     *(byte *)((long)puStack_58 + (long)((int)uStack_50._4_4_ >> 3)) &
                     ~(byte)((&DAT_101464cac)[uVar83] << sVar63) |
                     (byte)((((&DAT_101464cac)[uVar83] << sVar61 &
                             (uint)(byte)auStack_b00[(long)((int)uVar72 >> 3) + 0x80]) >> sVar61) <<
                           sVar63);
                uVar69 = uVar69 - uVar83;
                uStack_50._4_4_ = uStack_50._4_4_ + uVar83;
                uVar72 = uVar72 + uVar83;
              } while (0 < (int)uVar69);
            }
            uStack_50 = (undefined *)CONCAT44(uStack_50._4_4_,(int)uStack_50 + 0x40);
            FUN_1008e772c(&uStack_648,lVar67 + 0x28 + lVar87 * 0x5328,0x32);
            FUN_1008e772c(&uStack_648,&DAT_101846e28,400);
            FUN_10091a282(&uStack_1038,&uStack_648);
            if (pvStack_60 != (void *)0x0) {
              operator_delete(pvStack_60);
              pvStack_60 = (void *)0x0;
            }
            FUN_1008e748c(piVar91,&uStack_1038);
            fVar88 = (float)DAT_10145c228;
            if (aiStack_d78[0] == 3) {
              dVar90 = (double)FUN_100906ccc(5);
              dVar92 = 10.0;
            }
            else {
              dVar90 = (double)FUN_100906ccc(5);
              dVar92 = 40.0;
            }
            fVar89 = (float)(dVar90 + -300.0 + dVar92);
            if (fVar89 <= fVar88) {
              fVar88 = fVar89;
            }
            DAT_10145c228 = (double)fVar88;
            iVar86 = aiStack_d78[0];
            goto code_r0x000100a4d7a0;
          }
          aiStack_e10[0] = 2;
          if (aiStack_d78[0] < 2) {
            aiStack_e10[0] = 3 - (uint)(DAT_101846ecc == DAT_101846ed0);
          }
          aiStack_d78[0] = 0;
        }
code_r0x000100a4d7a9:
        uStack_102c = 0;
        uStack_e18 = 0xbff0000000000000;
        uStack_e1c = 0;
        uStack_e24 = 0;
        uStack_e2c = 0;
        uStack_1038 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_1030 = 0x3f;
        puStack_58 = &uStack_640;
        uStack_648 = 0x2ee000000000;
        pvStack_60 = (void *)0x0;
        piStack_48 = (int *)0x0;
        uStack_50 = (undefined *)0x0;
        uStack_9e8 = uStack_9e8 & 0xffffffff00000000;
        uStack_a80._0_4_ = 1;
        auStack_b18[0] = 0;
        FUN_1008dac90(&uStack_648);
        uStack_9e8 = CONCAT44(uStack_9e8._4_4_,0x20);
        uStack_a80 = (ulong)uStack_a80._4_4_ << 0x20;
        FUN_1008e7a92(&uStack_648,aiStack_e10);
        FUN_10091a282(&uStack_1038,&uStack_648);
        if (pvStack_60 != (void *)0x0) {
          operator_delete(pvStack_60);
          pvStack_60 = (void *)0x0;
        }
        FUN_1008e748c(piVar91,&uStack_1038);
        FUN_100a2305a(param_1);
      }
code_r0x000100a4d8cd:
      if (puStack_6d8 != auStack_6c8) {
        _free(puStack_6d8);
      }
      puVar60 = auStack_10b8;
code_r0x000100a4d8e9:
      puVar79 = *(undefined1 **)(puVar60 + -0x10);
code_r0x000100a4d8ed:
      if (puVar79 != puVar60) {
        _free(puVar79);
      }
      break;
    case 0x12:
      if (iVar86 < (int)(uVar83 + 0x10)) {
        uVar69 = 0;
      }
      else {
        uVar72 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 0x10;
        if (uVar72 < 0x10) {
          uVar66 = (ulong)uVar72;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar69 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar72 < 0x10) {
          uVar69 = uVar69 & ~((&DAT_101464cac)[0x10 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x10 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 0x10;
      }
      _auStack_18d8 = auVar10;
      if (((uVar69 & 0xffff) < 0xfa) && (_auStack_18d8 = auVar11, *param_3 < uVar84)) {
        (&DAT_101846f78)[lVar55 * 0x81e4] = (short)uVar69;
        (&DAT_101856338)[lVar55 * 0x2079] = (&DAT_101856330)[lVar55 * 0x2079];
        uStack_63c = 0;
        uStack_428 = 0xbff0000000000000;
        uStack_434 = 0;
        uStack_43c = 0;
        uStack_648 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_640 = 0x35;
        uStack_42c = 2;
        ppuStack_12e8 = &puStack_18d0;
        auStack_18d8 = (undefined1  [8])0x2ee000000000;
        pvStack_12f0 = (void *)0x0;
        uStack_12d8 = 0;
        uStack_12e0 = 0;
        FUN_1008e772c(auStack_18d8,&DAT_102822130,0x32);
        uStack_1038._0_4_ = DAT_1012c2694;
        aiStack_6e0[0] = 0xe;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        uStack_1038._0_4_ = DAT_102822d28;
        aiStack_6e0[0] = 0xe;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        FUN_1008e772c(auStack_18d8,&DAT_103839528,0x32);
        uStack_1038._0_4_ = 0x10;
        aiStack_6e0[0] = 0;
        uStack_778._0_2_ = (short)DAT_102822078;
        FUN_1008da49c(auStack_18d8);
        FUN_1008eb6ae(DAT_1018450c0,0x25,DAT_102822078,0);
        FUN_1008e772c(auStack_18d8,&DAT_10145fb38,0x32);
        uStack_778 = CONCAT22(uStack_778._2_2_,(short)DAT_102822088);
        uStack_1038._0_4_ = 0x10;
        aiStack_6e0[0] = 0;
        FUN_1008da49c(auStack_18d8);
        FUN_1008eb6ae(DAT_1018450c0,0x26,DAT_102822088,0);
        FUN_1008e772c(auStack_18d8,&DAT_10145fb38,0x32);
        FUN_1008e7a92(auStack_18d8,&DAT_101846ec4,&DAT_10145c120,&DAT_100b4d918);
        FUN_1008e7a92(auStack_18d8,&DAT_101846ed0,&DAT_10145c120,&DAT_100b4d918);
        if (_DAT_10282230c < 1) {
          uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
          aiStack_6e0[0] = 1;
          uStack_778 = 0;
          FUN_1008dac90(auStack_18d8);
        }
        else {
          uStack_1038 = CONCAT44(uStack_1038._4_4_,1);
          aiStack_6e0[0] = 1;
          uStack_778 = 0;
          FUN_1008dac90(auStack_18d8);
        }
        uStack_1038 = uStack_1038 & 0xffffffff00000000;
        aiStack_6e0[0] = 1;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        iVar86 = 0;
        do {
          DAT_10145d678 = 0;
          FUN_1008eb6ae(DAT_1018450c0,0x28,DAT_102822088,iVar86);
          if (DAT_10145d678 == 0) {
            uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
            aiStack_6e0[0] = 1;
            uStack_778 = 0;
            FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
          }
          else {
            uStack_1038._0_4_ = 1;
            aiStack_6e0[0] = 1;
            uStack_778 = 0;
            FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
            uStack_1038 = CONCAT44(uStack_1038._4_4_,(undefined4)DAT_10145d738);
            aiStack_6e0[0] = 0x20;
            uStack_778 = 0;
            FUN_1008e7a92(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
          }
          iVar86 = iVar86 + 1;
        } while (DAT_10145d678 != 0);
        dVar90 = (double)FUN_100906ccc(5);
        if ((*(double *)(param_2 + 0x180) <= 0.0) ||
           (dVar90 = dVar90 - *(double *)(param_2 + 0x180), dVar90 <= 0.0)) {
          uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
          FUN_1008eb74c(auStack_18d8,&uStack_1038,&UNK_100b4d91c,&UNK_100b4d920,&UNK_100b4d924);
        }
        else {
          fVar88 = (float)dVar90;
          if (1.0 <= fVar88) {
            fVar88 = 1.0;
          }
          uStack_1038 = CONCAT44(uStack_1038._4_4_,fVar88);
          FUN_1008eb74c(auStack_18d8,&uStack_1038,&UNK_100b4d91c,&UNK_100b4d920,&UNK_100b4d924);
        }
        uStack_1038 = 0;
        aiStack_6e0[0] = (int)uStack_12e0 + 0x40;
        FUN_1008da5c4();
        if ((uStack_12e0 & 0x700000000) == 0) {
          *(undefined8 *)((long)ppuStack_12e8 + (long)((int)uStack_12e0._4_4_ >> 3)) = 0;
          uStack_12e0 = CONCAT44(uStack_12e0._4_4_ + 0x40,(int)uStack_12e0);
        }
        else {
          uVar84 = 0x40;
          uVar69 = 0;
          uVar72 = uStack_12e0._4_4_;
          do {
            uVar85 = 8 - (uVar72 & 7);
            uVar83 = uVar84;
            if ((int)uVar85 < (int)uVar84) {
              uVar83 = uVar85;
            }
            uVar85 = 8 - (uVar69 & 7);
            if (uVar83 <= uVar85) {
              uVar85 = uVar83;
            }
            sVar61 = (sbyte)(uVar69 & 7);
            sVar63 = (sbyte)(uVar72 & 7);
            *(byte *)((long)ppuStack_12e8 + (long)((int)uVar72 >> 3)) =
                 *(byte *)((long)ppuStack_12e8 + (long)((int)uVar72 >> 3)) &
                 ~(byte)((&DAT_101464cac)[uVar85] << sVar63) |
                 (byte)((((&DAT_101464cac)[uVar85] << sVar61 &
                         (uint)(byte)auStack_10b8[(long)((int)uVar69 >> 3) + 0x80]) >> sVar61) <<
                       sVar63);
            uVar84 = uVar84 - uVar85;
            uVar72 = uStack_12e0._4_4_ + uVar85;
            uStack_12e0 = CONCAT44(uVar72,(int)uStack_12e0);
            uVar69 = uVar69 + uVar85;
          } while (0 < (int)uVar84);
        }
        uStack_12e0 = CONCAT44(uStack_12e0._4_4_,(int)uStack_12e0 + 0x40);
code_r0x000100a4d326:
        FUN_10091a282(&uStack_648,auStack_18d8);
        if (pvStack_12f0 != (void *)0x0) {
          operator_delete(pvStack_12f0);
          pvStack_12f0 = (void *)0x0;
        }
        FUN_100a4efb8(piVar91,&uStack_648);
      }
      break;
    case 0x13:
      _auStack_18d8 = auVar8;
      if (*param_3 < uVar84) {
        if (DAT_102822418 == _DAT_102822420) {
          if (*(int **)PTR____stack_chk_guard_100c10798 == local_38) {
            lVar55 = (long)DAT_102822418 - (long)DAT_102822410 >> 2;
            uVar66 = lVar55 + 1;
            if (uVar66 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              uStack_50 = &UNK_1008e57cf;
              std::__vector_base_common<true>::__throw_length_error();
            }
            if ((ulong)((long)_DAT_102822420 - (long)DAT_102822410 >> 2) < 0x1fffffffffffffff) {
              uVar74 = (long)_DAT_102822420 - (long)DAT_102822410 >> 1;
              if (uVar74 < uVar66) {
                uVar74 = uVar66;
              }
            }
            else {
              uVar74 = 0x3fffffffffffffff;
            }
            uStack_50 = (undefined *)0x1008e5723;
            FUN_1008e57d0(&piStack_48,uVar74,lVar55,&DAT_102822420);
            *local_38 = *param_1;
            piVar91 = local_38 + 1;
            sVar58 = (long)DAT_102822418 - (long)DAT_102822410;
            piStack_40 = (int *)((long)piStack_40 - sVar58);
            if (0 < (long)sVar58) {
              uStack_50 = (undefined *)0x1008e5759;
              local_38 = piVar91;
              _memcpy(piStack_40,DAT_102822410,sVar58);
              piVar91 = local_38;
            }
            local_38 = DAT_102822418;
            if (DAT_102822418 != DAT_102822410) {
              local_38 = (int *)((~((long)DAT_102822418 + (-4 - (long)DAT_102822410)) &
                                 0xfffffffffffffffcU) + (long)DAT_102822418);
            }
            pvVar46 = piStack_40;
            DAT_102822418 = piVar91;
            _DAT_102822420 = (int *)unaff_RBX;
            if (DAT_102822410 != (int *)0x0) {
              uStack_50 = (undefined *)0x1008e57bc;
              piStack_48 = DAT_102822410;
              DAT_102822410 = piStack_40;
              piStack_40 = piStack_48;
              operator_delete(piStack_48);
              pvVar46 = DAT_102822410;
            }
            DAT_102822410 = pvVar46;
            return;
          }
          goto LAB_100a4ed05;
        }
        *DAT_102822418 = *param_1;
        DAT_102822418 = DAT_102822418 + 1;
        _auStack_18d8 = auVar9;
      }
      break;
    case 0x14:
      if (iVar86 < (int)(uVar83 + 0x10)) {
        uVar69 = 0;
      }
      else {
        uVar72 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 0x10;
        if (uVar72 < 0x10) {
          uVar66 = (ulong)uVar72;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar69 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar72 < 0x10) {
          uVar69 = uVar69 & ~((&DAT_101464cac)[0x10 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x10 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 0x10;
      }
      _auStack_18d8 = auVar6;
      if (((uVar69 & 0xffff) < 0xfa) && (_auStack_18d8 = auVar7, *param_3 < uVar84)) {
        (&DAT_101846f78)[lVar55 * 0x81e4] = (short)uVar69;
        (&DAT_101856338)[lVar55 * 0x2079] = (&DAT_101856330)[lVar55 * 0x2079];
        uStack_63c = 0;
        uStack_428 = 0xbff0000000000000;
        uStack_434 = 0;
        uStack_43c = 0;
        uStack_648 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        uStack_640 = 0x38;
        uStack_42c = 2;
        ppuStack_12e8 = &puStack_18d0;
        auStack_18d8 = (undefined1  [8])0x2ee000000000;
        pvStack_12f0 = (void *)0x0;
        uStack_12d8 = 0;
        uStack_12e0 = 0;
        FUN_1008e772c(auStack_18d8,&DAT_102822130,0x32);
        uStack_1038._0_4_ = DAT_1012c2694;
        aiStack_6e0[0] = 0xe;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        uStack_1038._0_4_ = DAT_102822d28;
        aiStack_6e0[0] = 0xe;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        FUN_1008e772c(auStack_18d8,&DAT_103839528,0x32);
        uStack_1038._0_4_ = 0x10;
        aiStack_6e0[0] = 0;
        uStack_778._0_2_ = (short)DAT_102822078;
        FUN_1008da49c(auStack_18d8);
        FUN_1008eb6ae(DAT_1018450c0,0x25,DAT_102822078,0);
        FUN_1008e772c(auStack_18d8,&DAT_10145fb38,0x32);
        uStack_778 = CONCAT22(uStack_778._2_2_,(short)DAT_102822088);
        uStack_1038._0_4_ = 0x10;
        aiStack_6e0[0] = 0;
        FUN_1008da49c(auStack_18d8);
        FUN_1008eb6ae(DAT_1018450c0,0x26,DAT_102822088,0);
        FUN_1008e772c(auStack_18d8,&DAT_10145fb38,0x32);
        FUN_1008e7a92(auStack_18d8,&DAT_101846ec4,&DAT_10145c120,&DAT_100b4d918);
        FUN_1008e7a92(auStack_18d8,&DAT_101846ed0,&DAT_10145c120,&DAT_100b4d918);
        if (_DAT_10282230c < 1) {
          uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
          aiStack_6e0[0] = 1;
          uStack_778 = 0;
          FUN_1008dac90(auStack_18d8);
        }
        else {
          uStack_1038 = CONCAT44(uStack_1038._4_4_,1);
          aiStack_6e0[0] = 1;
          uStack_778 = 0;
          FUN_1008dac90(auStack_18d8);
        }
        uStack_1038 = uStack_1038 & 0xffffffff00000000;
        aiStack_6e0[0] = 1;
        uStack_778 = 0;
        FUN_1008dac90(auStack_18d8);
        iVar86 = 0;
        do {
          DAT_10145d678 = 0;
          FUN_1008eb6ae(DAT_1018450c0,0x28,DAT_102822088,iVar86);
          if (DAT_10145d678 == 0) {
            uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
            aiStack_6e0[0] = 1;
            uStack_778 = 0;
            FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
          }
          else {
            uStack_1038._0_4_ = 1;
            aiStack_6e0[0] = 1;
            uStack_778 = 0;
            FUN_1008dac90(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
            uStack_1038 = CONCAT44(uStack_1038._4_4_,(undefined4)DAT_10145d738);
            aiStack_6e0[0] = 0x20;
            uStack_778 = 0;
            FUN_1008e7a92(auStack_18d8,&uStack_1038,aiStack_6e0,&uStack_778);
          }
          iVar86 = iVar86 + 1;
        } while (DAT_10145d678 != 0);
        dVar90 = (double)FUN_100906ccc(5);
        if ((*(double *)(param_2 + 0x180) <= 0.0) ||
           (dVar90 = dVar90 - *(double *)(param_2 + 0x180), dVar90 <= 0.0)) {
          uStack_1038 = (ulong)uStack_1038._4_4_ << 0x20;
          FUN_1008eb74c(auStack_18d8,&uStack_1038,&UNK_100b4d91c,&UNK_100b4d920,&UNK_100b4d924);
        }
        else {
          fVar88 = (float)dVar90;
          if (1.0 <= fVar88) {
            fVar88 = 1.0;
          }
          uStack_1038 = CONCAT44(uStack_1038._4_4_,fVar88);
          FUN_1008eb74c(auStack_18d8,&uStack_1038,&UNK_100b4d91c,&UNK_100b4d920,&UNK_100b4d924);
        }
        goto code_r0x000100a4d326;
      }
      break;
    case 0x15:
      if (iVar86 < (int)(uVar83 + 0x10)) {
        uVar69 = 0;
      }
      else {
        uVar72 = 0x20 - (uVar83 & 0x1f);
        uVar66 = 0x10;
        if (uVar72 < 0x10) {
          uVar66 = (ulong)uVar72;
        }
        sVar61 = (sbyte)(uVar83 & 0x1f);
        uVar69 = ((&DAT_101464cac)[uVar66] << sVar61 &
                 *(uint *)(*(long *)(param_2 + 0x17c) + (long)iVar81 * 4)) >> sVar61;
        if (uVar72 < 0x10) {
          uVar69 = uVar69 & ~((&DAT_101464cac)[0x10 - (int)uVar66] << ((byte)uVar66 & 0x1f)) |
                   ((&DAT_101464cac)[0x10 - (int)uVar66] &
                   *(uint *)(*(long *)(param_2 + 0x17c) + 4 + (long)iVar81 * 4)) <<
                   ((byte)uVar66 & 0x1f);
        }
        *puVar2 = uVar83 + 0x10;
      }
      auStack_18d8._0_4_ = 0x10;
      uStack_648 = CONCAT44(uStack_648._4_4_,0xffffffff);
      sVar48 = FUN_100a088da(param_2);
      auVar5._8_8_ = puStack_18d0;
      auVar5._0_8_ = auStack_18d8;
      iVar86 = (int)sVar48;
      aiStack_6e0[0] = iVar86;
      if (*param_3 < uVar84) {
        _auStack_18d8 = auVar5;
        if ((int)(uVar69 & 0xffff) < *(int *)(DAT_1018450c0 + 0x14210)) {
          if (sVar48 < 0) {
            FUN_1008ee230(&uStack_1038,
                          (ulong)(uVar69 & 0xffff) * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
            puVar64 = (undefined2 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
            if (puVar64 == (undefined2 *)0x0) {
              puVar64 = &uStack_1030;
            }
            FUN_1008ee48e(&uStack_648,0x1c2,"%s",puVar64);
            puStack_18d0 = (undefined1 *)(ulong)(uint)puStack_18d0;
            uStack_16b8 = 0xbff0000000000000;
            uStack_16bc = 0;
            uStack_16c4 = 0;
            uStack_16cc = 0;
            auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            uStack_778 = iStack_1024 + 1;
            FUN_1008ee544(auStack_18d8,aiStack_6e0,&uStack_648);
            FUN_1008e748c(piVar91,auStack_18d8);
          }
          else {
            FUN_1009b88e2(&uStack_1038);
            puVar64 = (undefined2 *)CONCAT44(uStack_102c,CONCAT22(uStack_102e,uStack_1030));
            if (puVar64 == (undefined2 *)0x0) {
              puVar64 = &uStack_1030;
            }
            uVar56 = FUN_1009b8990(DAT_1018450c0,puVar64);
            pFVar57 = (FILE *)FUN_100923954(uVar56,"rb");
            if (pFVar57 == (FILE *)0x0) {
              puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
              uStack_16b8 = 0xbff0000000000000;
              uStack_16bc = 0;
              uStack_16c4 = 0;
              uStack_16cc = 0;
              auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
              DAT_10145c420 = DAT_10145c420 + 1;
              uStack_648 = CONCAT44(uStack_648._4_4_,0xffffffff);
              FUN_1008ee544(auStack_18d8,aiStack_6e0,0);
              FUN_1008e748c(piVar91,auStack_18d8);
            }
            else {
              iVar86 = _fseek(pFVar57,(long)(iVar86 * 0x1c2),0);
              if (iVar86 < 0) {
                puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                uStack_16b8 = 0xbff0000000000000;
                uStack_16bc = 0;
                uStack_16c4 = 0;
                uStack_16cc = 0;
                auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                DAT_10145c420 = DAT_10145c420 + 1;
                uStack_648 = CONCAT44(uStack_648._4_4_,0xffffffff);
                FUN_1008ee544(auStack_18d8,aiStack_6e0,0);
                FUN_1008e748c(piVar91,auStack_18d8);
              }
              else {
                sVar58 = _fread(&uStack_648,1,0x1c2,pFVar57);
                uStack_778 = (int)sVar58;
                if (uStack_778 < 1) {
                  puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                  uStack_16b8 = 0xbff0000000000000;
                  uStack_16bc = 0;
                  uStack_16c4 = 0;
                  uStack_16cc = 0;
                  auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  auStack_818[0] = 0xffffffff;
                  FUN_1008ee544(auStack_18d8,aiStack_6e0,0);
                  FUN_1008e748c(piVar91,auStack_18d8);
                }
                else {
                  puStack_18d0 = (undefined1 *)((ulong)puStack_18d0 & 0xffffffff);
                  uStack_16b8 = 0xbff0000000000000;
                  uStack_16bc = 0;
                  uStack_16c4 = 0;
                  uStack_16cc = 0;
                  auStack_18d8 = (undefined1  [8])(ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  FUN_1008ee544(auStack_18d8,aiStack_6e0,&uStack_648,&uStack_778);
                  FUN_1008e748c(piVar91,auStack_18d8);
                }
              }
              _fclose(pFVar57);
            }
          }
          puVar60 = auStack_1020;
          goto code_r0x000100a4d8e9;
        }
      }
    }
  }
  auVar41 = _auStack_18d8;
  if (*(int **)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100a4ed05:
  _auStack_18d8 = auVar41;
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

