// Client_network::network_client_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, bool const&)  macOS 0x100a08abe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a08abe(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint *param_9,uint *param_10,uint *param_11,uint *param_12)

{
  byte *pbVar1;
  float *pfVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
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
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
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
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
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
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 *puVar142;
  char cVar143;
  short sVar144;
  undefined2 uVar145;
  undefined4 uVar146;
  undefined4 uVar147;
  undefined4 uVar148;
  undefined4 uVar149;
  undefined4 uVar150;
  int iVar151;
  long lVar152;
  long lVar153;
  long lVar154;
  undefined8 uVar155;
  void *pvVar156;
  int *piVar157;
  ulong *puVar158;
  sbyte sVar159;
  byte bVar160;
  sbyte sVar161;
  undefined4 *puVar162;
  long lVar163;
  undefined1 *puVar164;
  ulong uVar165;
  undefined8 *puVar166;
  undefined8 *puVar167;
  size_t sVar168;
  undefined8 extraout_RDX;
  uint uVar169;
  undefined8 unaff_RBX;
  uint *puVar170;
  undefined1 *puVar171;
  uint uVar172;
  undefined *puVar173;
  ushort uVar174;
  uint uVar175;
  uint uVar176;
  ulong uVar177;
  undefined4 *puVar178;
  ulong *puVar179;
  uint uVar180;
  undefined8 *puVar181;
  uint uVar182;
  int iVar183;
  uint uVar184;
  uint uVar185;
  uint uVar186;
  ulong uVar187;
  bool bVar188;
  undefined8 uVar189;
  uint *puVar190;
  double dVar191;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar192 [16];
  float fVar193;
  float fVar194;
  undefined4 uVar195;
  float fVar196;
  undefined4 uVar197;
  float fVar198;
  undefined4 uVar199;
  undefined4 uVar200;
  undefined4 uVar201;
  undefined1 auVar202 [16];
  two_doubles tVar203;
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [12];
  undefined1 uVar207;
  ulong in_stack_fffffffffffff338;
  ulong in_stack_fffffffffffff340;
  float fStack_c58;
  undefined4 uStack_c54;
  undefined4 uStack_c48;
  int iStack_c44;
  undefined8 uStack_c40;
  undefined8 uStack_c38;
  undefined4 *puStack_c30;
  undefined4 *puStack_c28;
  undefined8 uStack_c18;
  uint uStack_c04;
  uint uStack_c00;
  uint uStack_bfc;
  uint *local_bf8;
  uint uStack_bdc;
  uint uStack_bd8;
  uint uStack_bd4;
  int *piStack_bd0;
  undefined8 local_bc8;
  uint *local_bb8;
  undefined1 local_ba8 [16];
  undefined8 *local_b90;
  undefined8 uStack_b88;
  undefined1 *puStack_b80;
  undefined1 auStack_b70 [136];
  undefined1 auStack_ae8 [16];
  undefined8 uStack_ad8;
  ulong auStack_ad0 [55];
  undefined8 uStack_918;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  ulong auStack_8c0 [12];
  undefined *puStack_860;
  float fStack_854;
  ulong uStack_850;
  undefined2 uStack_848;
  undefined4 uStack_844;
  undefined1 auStack_838 [4];
  undefined1 auStack_834 [4];
  undefined8 uStack_830;
  undefined1 auStack_828 [16];
  ulong uStack_818;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  uint *puStack_808;
  uint *puStack_800;
  uint uStack_7ac;
  undefined8 uStack_7a0;
  ulong uStack_798;
  undefined8 uStack_790;
  undefined4 auStack_788 [2];
  undefined1 *puStack_780;
  undefined8 uStack_778;
  undefined1 auStack_770 [128];
  undefined4 auStack_6f0 [2];
  undefined1 *puStack_6e8;
  undefined8 uStack_6e0;
  undefined1 auStack_6d8 [128];
  undefined4 auStack_658 [2];
  uint *puStack_650;
  undefined4 uStack_648;
  undefined4 uStack_644;
  uint auStack_640 [6];
  ulong uStack_628;
  uint auStack_620 [24];
  undefined4 auStack_5c0 [2];
  undefined1 *puStack_5b8;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined1 auStack_5a8 [128];
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  void *pvStack_510;
  void *pvStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_70;
  undefined4 uStack_5c;
  long lStack_58;
  uint *puStack_50;
  uint *puStack_48;
  uint *puStack_40;
  undefined8 local_38;
  
  auVar93._8_8_ = auStack_828._8_8_;
  auVar93._0_8_ = auStack_828._0_8_;
  auVar92._8_8_ = auStack_828._8_8_;
  auVar92._0_8_ = auStack_828._0_8_;
  auVar91._8_8_ = auStack_828._8_8_;
  auVar91._0_8_ = auStack_828._0_8_;
  auVar90._8_8_ = auStack_828._8_8_;
  auVar90._0_8_ = auStack_828._0_8_;
  auVar89._8_8_ = auStack_828._8_8_;
  auVar89._0_8_ = auStack_828._0_8_;
  auVar88._8_8_ = auStack_828._8_8_;
  auVar88._0_8_ = auStack_828._0_8_;
  auVar87._8_8_ = auStack_828._8_8_;
  auVar87._0_8_ = auStack_828._0_8_;
  auVar86._8_8_ = auStack_828._8_8_;
  auVar86._0_8_ = auStack_828._0_8_;
  auVar85._8_8_ = auStack_828._8_8_;
  auVar85._0_8_ = auStack_828._0_8_;
  auVar59._8_8_ = auStack_828._8_8_;
  auVar59._0_8_ = auStack_828._0_8_;
  auVar58._8_8_ = auStack_828._8_8_;
  auVar58._0_8_ = auStack_828._0_8_;
  auVar55._8_8_ = auStack_828._8_8_;
  auVar55._0_8_ = auStack_828._0_8_;
  auVar54._8_8_ = auStack_828._8_8_;
  auVar54._0_8_ = auStack_828._0_8_;
  auVar52._8_8_ = auStack_828._8_8_;
  auVar52._0_8_ = auStack_828._0_8_;
  auVar41._8_8_ = auStack_828._8_8_;
  auVar41._0_8_ = auStack_828._0_8_;
  auVar40._8_8_ = auStack_828._8_8_;
  auVar40._0_8_ = auStack_828._0_8_;
  auVar39._8_8_ = auStack_828._8_8_;
  auVar39._0_8_ = auStack_828._0_8_;
  auVar38._8_8_ = auStack_828._8_8_;
  auVar38._0_8_ = auStack_828._0_8_;
  auVar204._8_8_ = auStack_828._8_8_;
  auVar204._0_8_ = auStack_828._0_8_;
  auVar202._8_8_ = auStack_828._8_8_;
  auVar202._0_8_ = auStack_828._0_8_;
  auVar205._8_8_ = auStack_828._8_8_;
  auVar205._0_8_ = auStack_828._0_8_;
  uVar201 = (undefined4)((ulong)param_7 >> 0x20);
  uVar200 = (undefined4)param_7;
  uVar199 = (undefined4)((ulong)param_6 >> 0x20);
  uVar197 = (undefined4)param_6;
  uVar149 = (undefined4)((ulong)param_5 >> 0x20);
  uVar195 = (undefined4)param_5;
  uVar150 = (undefined4)((ulong)param_4 >> 0x20);
  uVar146 = (undefined4)param_4;
  uVar147 = (undefined4)(in_stack_fffffffffffff338 >> 0x20);
  uVar148 = (undefined4)(in_stack_fffffffffffff340 >> 0x20);
  local_38 = *(uint **)PTR____stack_chk_guard_100c10798;
  puVar170 = param_10 + 0x17f;
  uVar169 = param_10[0x17e];
  uVar176 = param_10[0x17f];
  uVar180 = uVar176 + 6;
  uVar184 = 0;
  local_ba8._0_8_ = param_10;
  local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar169);
  if ((int)uVar169 < (int)uVar180) {
    uVar185 = 0;
    uVar180 = uVar176;
  }
  else {
    uVar182 = 0x20 - (uVar176 & 0x1f);
    uVar177 = 6;
    if (uVar182 < 6) {
      uVar177 = (ulong)uVar182;
    }
    sVar159 = (sbyte)(uVar176 & 0x1f);
    uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
              *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar176 >> 5) * 4)) >> sVar159;
    if (uVar182 < 6) {
      uVar185 = uVar185 & ~((&DAT_101464cac)[6 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                ((&DAT_101464cac)[6 - (int)uVar177] &
                *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar176 >> 5) * 4)) <<
                ((byte)uVar177 & 0x1f);
    }
    *puVar170 = uVar180;
  }
  uVar176 = *param_12;
  uVar182 = uVar176 + uVar180;
  if ((int)uVar182 <= (int)uVar169) {
    uVar175 = 0x20 - (uVar180 & 0x1f);
    if ((int)uVar176 <= (int)uVar175) {
      uVar175 = uVar176;
    }
    sVar159 = (sbyte)(uVar180 & 0x1f);
    uVar184 = ((&DAT_101464cac)[uVar175] << sVar159 &
              *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159;
    if (uVar175 < uVar176) {
      uVar184 = uVar184 & ~((&DAT_101464cac)[uVar176 - uVar175] << ((byte)uVar175 & 0x1f)) |
                ((&DAT_101464cac)[uVar176 - uVar175] &
                *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                ((byte)uVar175 & 0x1f);
    }
    if (((int)uVar176 < 0) && (uVar184 >> ((byte)uVar176 - 1 & 0x1f) != 0)) {
      uVar184 = uVar184 | (&DAT_101464cac)[-(long)(int)uVar176] << ((byte)uVar176 & 0x1f);
    }
    *puVar170 = uVar182;
    uVar180 = uVar182;
  }
  puVar166 = DAT_1018450c8;
  uVar176 = *param_10 - uVar184;
  local_bf8 = param_9;
  local_bc8 = puVar170;
  local_bb8 = param_11;
  if (*param_10 < uVar184) goto LAB_100a08c67;
  uVar185 = uVar185 & 0xffff;
  auVar205 = auVar202;
  if (0x3f < uVar185) goto LAB_100a08c67;
  iVar183 = (int)uVar180 >> 5;
  auVar206 = _auStack_834;
  bVar160 = (byte)uVar180;
  _auStack_834 = auVar206;
  switch(uVar185) {
  case 0:
    uVar182 = uVar180 + 0x10;
    uVar184 = 0;
    if ((int)uVar182 <= (int)uVar169) {
      uVar185 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 0x10;
      if (uVar185 < 0x10) {
        uVar177 = (ulong)uVar185;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar185 < 0x10) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x10 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar182;
      uVar180 = uVar182;
    }
    uStack_bd8 = uVar184 & 0xffff;
    uStack_c18 = (undefined8 *)(CONCAT44(uStack_c18._4_4_,uVar184) & 0xffffffff0000ffff);
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uStack_830;
    _auStack_838 = auVar13 << 0x40;
    if ((int)(uVar180 + 0x40) <= (int)uVar169) {
      local_bf8 = *(uint **)(param_10 + 0x17c);
      iVar183 = 0;
      uVar184 = 0;
      do {
        uVar182 = 8 - (uVar180 & 7);
        if ((int)(0x40U - iVar183) <= (int)uVar182) {
          uVar182 = 0x40U - iVar183;
        }
        uVar185 = 8 - (uVar184 & 7);
        if ((int)uVar182 <= (int)uVar185) {
          uVar185 = uVar182;
        }
        sVar159 = (sbyte)(uVar184 & 7);
        sVar161 = (sbyte)(uVar180 & 7);
        uVar182 = (uint)(byte)auStack_838[(int)uVar184 >> 3] &
                  ~((&DAT_101464cac)[uVar185] << sVar159);
        uVar175 = (((&DAT_101464cac)[uVar185] << sVar161 &
                   (uint)*(byte *)((long)local_bf8 + (long)((int)uVar180 >> 3))) >> sVar161) <<
                  sVar159;
        auStack_838[(int)uVar184 >> 3] = (byte)uVar182 | (byte)uVar175;
        iVar183 = iVar183 + uVar185;
        uVar180 = uVar180 + uVar185;
        uVar184 = uVar185 + uVar184;
        *puVar170 = uVar180;
      } while (iVar183 < 0x40);
      if (((int)uVar184 < 0) && ((uVar182 | uVar175 & 0xff) >> ((char)uVar184 + 7U & 7) != 0)) {
        do {
          uVar182 = 8 - (uVar184 & 7);
          if ((int)-uVar184 < (int)uVar182) {
            uVar182 = -uVar184;
          }
          auStack_838[(int)uVar184 >> 3] =
               auStack_838[(int)uVar184 >> 3] |
               (byte)((&DAT_101464cac)[uVar182] << (sbyte)(uVar184 & 7));
          uVar184 = uVar182 + uVar184;
        } while ((int)uVar184 < 0);
      }
    }
    uStack_918 = (ulong)_auStack_838;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uStack_830;
    _auStack_838 = auVar16 << 0x40;
    if ((int)(uVar180 + 0x40) <= (int)uVar169) {
      local_bf8 = *(uint **)(param_10 + 0x17c);
      iVar183 = 0;
      uVar184 = 0;
      do {
        uVar182 = 8 - (uVar180 & 7);
        if ((int)(0x40U - iVar183) <= (int)uVar182) {
          uVar182 = 0x40U - iVar183;
        }
        uVar185 = 8 - (uVar184 & 7);
        if ((int)uVar182 <= (int)uVar185) {
          uVar185 = uVar182;
        }
        sVar159 = (sbyte)(uVar184 & 7);
        sVar161 = (sbyte)(uVar180 & 7);
        uVar182 = (uint)(byte)auStack_838[(int)uVar184 >> 3] &
                  ~((&DAT_101464cac)[uVar185] << sVar159);
        uVar175 = (((&DAT_101464cac)[uVar185] << sVar161 &
                   (uint)*(byte *)((long)local_bf8 + (long)((int)uVar180 >> 3))) >> sVar161) <<
                  sVar159;
        auStack_838[(int)uVar184 >> 3] = (byte)uVar182 | (byte)uVar175;
        iVar183 = iVar183 + uVar185;
        uVar180 = uVar180 + uVar185;
        uVar184 = uVar185 + uVar184;
        *puVar170 = uVar180;
      } while (iVar183 < 0x40);
      if (((int)uVar184 < 0) && ((uVar182 | uVar175 & 0xff) >> ((char)uVar184 + 7U & 7) != 0)) {
        do {
          uVar182 = 8 - (uVar184 & 7);
          if ((int)-uVar184 < (int)uVar182) {
            uVar182 = -uVar184;
          }
          auStack_838[(int)uVar184 >> 3] =
               auStack_838[(int)uVar184 >> 3] |
               (byte)((&DAT_101464cac)[uVar182] << (sbyte)(uVar184 & 7));
          uVar184 = uVar182 + uVar184;
        } while ((int)uVar184 < 0);
      }
    }
    uStack_c38 = _auStack_838;
    uVar184 = uVar180 + 0x20;
    uVar182 = 0;
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    if ((int)uVar169 < (int)uVar184) {
      uVar185 = 0;
      uVar184 = uVar180;
    }
    else {
      uVar176 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 0x20;
      if (uVar176 < 0x20) {
        uVar177 = (ulong)uVar176;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159;
      if (uVar176 < 0x20) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[0x20 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x20 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar184;
    }
    uVar176 = uVar184 + 0x10;
    if ((int)uVar169 < (int)uVar176) {
      uVar176 = uVar184;
    }
    else {
      uVar180 = 0x20 - (uVar184 & 0x1f);
      uVar177 = 0x10;
      if (uVar180 < 0x10) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar184 >> 5) * 4)) >> sVar159;
      if (uVar180 < 0x10) {
        uVar182 = uVar182 & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x10 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar184 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar176;
      uVar182 = uVar182 & 0xffff;
    }
    uVar184 = DAT_10145c128;
    lVar152 = (long)(int)DAT_10145c128;
    uVar180 = DAT_10145c128 + uVar176;
    uVar175 = 0;
    bVar160 = (byte)DAT_10145c128;
    if ((int)uVar169 < (int)uVar180) {
      uVar186 = 0;
      uVar180 = uVar176;
    }
    else {
      uVar172 = 0x20 - (uVar176 & 0x1f);
      if ((int)DAT_10145c128 < (int)uVar172) {
        uVar172 = DAT_10145c128;
      }
      sVar159 = (sbyte)(uVar176 & 0x1f);
      uVar186 = ((&DAT_101464cac)[uVar172] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar176 >> 5) * 4)) >> sVar159;
      if (uVar172 < DAT_10145c128) {
        uVar186 = uVar186 & ~((&DAT_101464cac)[DAT_10145c128 - uVar172] << ((byte)uVar172 & 0x1f)) |
                  ((&DAT_101464cac)[DAT_10145c128 - uVar172] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar176 >> 5) * 4)) <<
                  ((byte)uVar172 & 0x1f);
      }
      if (((int)DAT_10145c128 < 0) && (uVar186 >> (bVar160 - 1 & 0x1f) != 0)) {
        uVar186 = uVar186 | (&DAT_101464cac)[-lVar152] << (bVar160 & 0x1f);
      }
      *puVar170 = uVar180;
    }
    local_bc8._4_4_ = (undefined4)((ulong)puVar170 >> 0x20);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar182);
    if ((int)(uVar184 + uVar180) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      if ((int)uVar184 < (int)uVar169) {
        uVar169 = uVar184;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar175 = ((&DAT_101464cac)[uVar169] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159;
      if (uVar169 < uVar184) {
        uVar175 = uVar175 & ~((&DAT_101464cac)[uVar184 - uVar169] << ((byte)uVar169 & 0x1f)) |
                  ((&DAT_101464cac)[uVar184 - uVar169] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                  ((byte)uVar169 & 0x1f);
      }
      if (((int)uVar184 < 0) && (uVar175 >> (bVar160 - 1 & 0x1f) != 0)) {
        uVar175 = uVar175 | (&DAT_101464cac)[-lVar152] << (bVar160 & 0x1f);
      }
      *puVar170 = uVar184 + uVar180;
    }
    FUN_100a10f42(param_10,&uStack_b88,0x32);
    FUN_100a10f42(param_10,auStack_ae8,400);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      DAT_10282208c = (uint)(float)uStack_c18;
      DAT_102822094 = (uint)local_bc8;
      DAT_102822090 = uVar185;
      DAT_102822098 = uVar186;
      DAT_10282209c = uVar175;
      FUN_100ab186c(&DAT_101846e28,auStack_ae8);
      lVar152 = DAT_1018450c0;
      DAT_1028220a0 = 1;
      FUN_100ab16ee(auStack_838,&uStack_b88);
      uVar169 = FUN_100a1112a(lVar152,&uStack_bd8,auStack_838,&uStack_918,&uStack_c38);
      puVar158 = (ulong *)(auStack_828 + 8);
      if (uStack_830 != puVar158) {
        _free(uStack_830);
      }
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      if ((int)uVar169 < 0) {
        if (uVar169 == 0xffffffff) {
          DAT_10145c208 = 0;
          iRam000000010145c20c = 0;
          FUN_100ab16ee(auStack_838,&uStack_b88);
          FUN_100a114ee(auStack_838);
          if (uStack_830 != puVar158) {
            _free(uStack_830);
          }
          auVar137._8_8_ = auStack_828._8_8_;
          auVar137._0_8_ = auStack_828._0_8_;
          auVar205._8_8_ = auStack_828._8_8_;
          auVar205._0_8_ = auStack_828._0_8_;
          if ((DAT_1018450c8 != (undefined8 *)0x0) &&
             (auVar205 = auVar137, *(char *)((long)DAT_1018450c8 + 0xcd91) != '\0')) {
            FUN_100ab16ee(&uStack_8d8,"ui_downloading_map");
            lVar153 = FUN_100919c3a(&DAT_1014652a0,&uStack_8d8);
            lVar152 = lVar153 + 8;
            if (*(long *)(lVar153 + 8) != 0) {
              lVar152 = *(long *)(lVar153 + 8);
            }
            FUN_1008ee48e(auStack_838,0x400,lVar152,0);
            if (uStack_8d0 != auStack_8c0) {
              _free(uStack_8d0);
            }
            FUN_100ab16ee(&uStack_8d8,auStack_838);
            uStack_c48 = 0xffffffff;
            FUN_100a1fcde(&uStack_8d8,&uStack_c48,0);
LAB_100a107b5:
            auVar205._8_8_ = auStack_828._8_8_;
            auVar205._0_8_ = auStack_828._0_8_;
            puVar158 = uStack_8d0;
            if (uStack_8d0 != auStack_8c0) goto LAB_100a096c1;
          }
        }
        else {
          FUN_100ab16ee(auStack_838,"Unable to load scene objects!");
          uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0xffff0000);
          FUN_100a1fcde(auStack_838,&uStack_8d8,0);
          if (uStack_830 != puVar158) {
            _free(uStack_830);
          }
          FUN_100ab16ee(auStack_838,&uStack_b88);
          uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0xffff0000);
          FUN_100a1fcde(auStack_838,&uStack_8d8,0);
          puVar179 = uStack_830;
LAB_100a0ffda:
          if (puVar179 != puVar158) {
            _free(puVar179);
          }
          auVar205._8_8_ = auStack_828._8_8_;
          auVar205._0_8_ = auStack_828._0_8_;
          DAT_1028220a0 = 0;
          DAT_10145c141 = 0;
          DAT_10145c200 = 8;
          DAT_10145c204 = 0;
        }
      }
      else {
        DAT_10282208c = uVar169;
      }
    }
    break;
  case 1:
    auStack_838 = (undefined1  [4])0x0;
    if ((int)uVar180 < (int)uVar169) {
      uVar180 = uVar180 + 1;
      bVar160 = bVar160 & 0x1f;
      uVar184 = (DAT_101464cb0 << bVar160 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> bVar160;
      param_10[0x17f] = uVar180;
    }
    else {
      uVar184 = 0;
    }
    uVar182 = uVar180 + 2;
    if ((int)uVar169 < (int)uVar182) {
      uVar182 = uVar180;
    }
    else {
      uVar185 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 2;
      if (uVar185 < 2) {
        uVar177 = (ulong)uVar185;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      auStack_838 = (undefined1  [4])
                    (((&DAT_101464cac)[uVar177] << sVar159 &
                     *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >>
                    sVar159);
      if (uVar185 < 2) {
        auStack_838 = (undefined1  [4])
                      ((uint)auStack_838 &
                       ~((&DAT_101464cac)[2 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                      ((&DAT_101464cac)[2 - (int)uVar177] &
                      *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                      ((byte)uVar177 & 0x1f));
      }
      *puVar170 = uVar182;
    }
    _auStack_838 = CONCAT124(auVar206,auStack_838);
    auStack_ae8._0_4_ = 0;
    if ((int)(uVar182 + 3) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar182 & 0x1f);
      uVar177 = 3;
      if (uVar169 < 3) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar182 & 0x1f);
      auStack_ae8._0_4_ =
           ((&DAT_101464cac)[uVar177] << sVar159 &
           *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar182 >> 5) * 4)) >> sVar159;
      if (uVar169 < 3) {
        auStack_ae8._0_4_ =
             auStack_ae8._0_4_ & ~((&DAT_101464cac)[(uint)uVar177 ^ 3] << ((byte)uVar177 & 0x1f)) |
             ((&DAT_101464cac)[(uint)uVar177 ^ 3] &
             *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar182 >> 5) * 4)) <<
             ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar182 + 3;
    }
    auVar205 = auStack_828;
    if (*param_11 < uVar176) {
      FUN_100a521ba(uVar184,auStack_838,auStack_ae8);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 2:
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c124,&UNK_100b4f1e0);
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar146);
    uVar169 = param_10[0x17f];
    uVar180 = 0;
    uVar184 = 0;
    if ((int)(DAT_10145c128 + uVar169) <= (int)param_10[0x17e]) {
      uVar182 = 0x20 - (uVar169 & 0x1f);
      if ((int)DAT_10145c128 <= (int)uVar182) {
        uVar182 = DAT_10145c128;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar182] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar182 < DAT_10145c128) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[DAT_10145c128 - uVar182] << ((byte)uVar182 & 0x1f)) |
                  ((&DAT_101464cac)[DAT_10145c128 - uVar182] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar182 & 0x1f);
      }
      if (((int)DAT_10145c128 < 0) && (uVar184 >> ((byte)DAT_10145c128 - 1 & 0x1f) != 0)) {
        uVar184 = uVar184 | (&DAT_101464cac)[-(long)(int)DAT_10145c128] <<
                            ((byte)DAT_10145c128 & 0x1f);
      }
      *local_bc8 = DAT_10145c128 + uVar169;
    }
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1e4,&UNK_100b4f1e8);
    local_bf8 = (uint *)CONCAT44(local_bf8._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1ec,&UNK_100b4f1f0);
    auVar136._8_8_ = auStack_828._8_8_;
    auVar136._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar182 = param_10[0x17e];
    uVar185 = param_10[0x17f];
    uVar169 = uVar185 + 0xd;
    if ((int)uVar182 < (int)uVar169) {
      uVar169 = uVar185;
    }
    else {
      uVar175 = 0x20 - (uVar185 & 0x1f);
      uVar177 = 0xd;
      if (uVar175 < 0xd) {
        uVar177 = (ulong)uVar175;
      }
      sVar159 = (sbyte)(uVar185 & 0x1f);
      uVar180 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar185 >> 5) * 4)) >> sVar159;
      if (uVar175 < 0xd) {
        uVar180 = uVar180 & ~((&DAT_101464cac)[0xd - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xd - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar185 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      param_10 = (uint *)local_ba8._0_8_;
    }
    uVar185 = 0;
    if ((int)(uVar169 + 0xd) <= (int)uVar182) {
      uVar182 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0xd;
      if (uVar182 < 0xd) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar182 < 0xd) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[0xd - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xd - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 0xd;
    }
    if (*local_bb8 < uVar176) {
      lVar152 = (long)(int)(uint)local_b90;
      (&DAT_101846ee4)[lVar152 * 5] = uVar184;
      *(undefined4 *)((long)&DAT_101846ed4 + lVar152 * 0x14) = local_bf8._0_4_;
      *(undefined4 *)((long)&DAT_101846ed4 + lVar152 * 0x14 + 4) = uVar146;
      *(uint *)((long)&DAT_101846edc + lVar152 * 0x14) = uVar180;
      *(uint *)((long)&DAT_101846edc + lVar152 * 0x14 + 4) = uVar185;
      auVar205 = auVar136;
    }
    break;
  case 3:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    FUN_100a10f42(param_10,auStack_838,0x100);
    uVar169 = param_10[0x17f];
    if ((int)uVar169 < (int)param_10[0x17e]) {
      bVar160 = (byte)uVar169 & 0x1f;
      uStack_bdc = (DAT_101464cb0 << bVar160 &
                   *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >>
                   bVar160;
      param_10[0x17f] = uVar169 + 1;
    }
    else {
      uStack_bdc = 0;
    }
    local_bf8 = param_10 + 0x17c;
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uStack_bd4 = FUN_100a10e24(param_10,&UNK_100b4f1f4,&UNK_100b4f1f8);
    uVar169 = param_10[0x17e];
    uVar176 = param_10[0x17f];
    puVar166 = (undefined8 *)0x0;
    uStack_c18 = (undefined8 *)CONCAT44(uStack_c18._4_4_,uVar169);
    do {
      uStack_8d8 = 0;
      if ((int)(uVar176 + 0x40) <= (int)uVar169) {
        lVar152 = *(long *)local_bf8;
        iVar151 = 0;
        uVar180 = 0;
        do {
          uVar184 = 8 - (uVar176 & 7);
          if ((int)(0x40U - iVar151) <= (int)uVar184) {
            uVar184 = 0x40U - iVar151;
          }
          uVar182 = 8 - (uVar180 & 7);
          if ((int)uVar184 <= (int)uVar182) {
            uVar182 = uVar184;
          }
          sVar159 = (sbyte)(uVar180 & 7);
          sVar161 = (sbyte)(uVar176 & 7);
          uVar184 = (uint)*(byte *)((long)auStack_8c0 + (long)((int)uVar180 >> 3) + -0x18) &
                    ~((&DAT_101464cac)[uVar182] << sVar159);
          uVar185 = (((&DAT_101464cac)[uVar182] << sVar161 &
                     (uint)*(byte *)(lVar152 + ((int)uVar176 >> 3))) >> sVar161) << sVar159;
          *(byte *)((long)auStack_8c0 + (long)((int)uVar180 >> 3) + -0x18) =
               (byte)uVar184 | (byte)uVar185;
          iVar151 = iVar151 + uVar182;
          uVar176 = uVar176 + uVar182;
          uVar180 = uVar182 + uVar180;
          *local_bc8 = uVar176;
        } while (iVar151 < 0x40);
        param_10 = (uint *)local_ba8._0_8_;
        local_b90 = puVar166;
        if (((int)uVar180 < 0) && ((uVar184 | uVar185 & 0xff) >> ((char)uVar180 + 7U & 7) != 0)) {
          do {
            uVar184 = 8 - (uVar180 & 7);
            if ((int)-uVar180 < (int)uVar184) {
              uVar184 = -uVar180;
            }
            *(byte *)((long)auStack_8c0 + (long)((int)uVar180 >> 3) + -0x18) =
                 *(byte *)((long)auStack_8c0 + (long)((int)uVar180 >> 3) + -0x18) |
                 (byte)((&DAT_101464cac)[uVar184] << (sbyte)(uVar180 & 7));
            uVar180 = uVar184 + uVar180;
          } while ((int)uVar180 < 0);
        }
      }
      auStack_ad0[(long)puVar166 + -3] = uStack_8d8;
      puVar166 = (undefined8 *)((long)puVar166 + 1);
    } while (puVar166 != (undefined8 *)0x4);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c124,&UNK_100b4f1e0);
    uVar150 = FUN_100a10e24(param_10,&DAT_10145c12c,&UNK_100b4f1fc);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      lVar152 = (long)iVar183;
      lVar153 = lVar152 * 0x103c8;
      FUN_100909e4c(&DAT_101846f28 + lVar152 * 0x40f2);
      FUN_100909fc8(&DAT_101846f28 + lVar152 * 0x40f2,2);
      FUN_100ab186c(&DAT_1018560e0 + lVar152 * 0x40f2,auStack_838);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      (&DAT_101856210)[lVar152 * 0x40f2] = uStack_bdc;
      *(uint *)(&DAT_101856214 + lVar153) = uStack_bd4;
      (&DAT_1018562b4)[lVar152 * 0x40f2] = uVar146;
      (&DAT_1018562b8)[lVar152 * 0x40f2] = uVar150;
      (&DAT_1018562c0)[lVar152 * 0x40f2] = 1;
      *(ulong *)(lVar153 + 0x101856230) = auStack_ad0[0];
      *(undefined8 *)(lVar153 + 0x101856228) = uStack_ad8;
      *(undefined8 *)(&DAT_101856220 + lVar153) = auStack_ae8._8_8_;
      *(undefined8 *)(&DAT_101856218 + lVar153) = auStack_ae8._0_8_;
    }
    break;
  case 4:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    uVar145 = FUN_100a10e24(param_10,&UNK_100b4f200,&UNK_100b4f204);
    auVar135._8_8_ = auStack_828._8_8_;
    auVar135._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    uVar174 = 0;
    if ((int)(uVar169 + 0xd) <= (int)param_10[0x17e]) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0xd;
      if (uVar180 < 0xd) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar174 = (ushort)(((&DAT_101464cac)[uVar177] << sVar159 &
                         *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >>
                        sVar159);
      if (uVar180 < 0xd) {
        uVar174 = uVar174 & ~(ushort)((&DAT_101464cac)[0xd - (int)uVar177] << ((byte)uVar177 & 0x1f)
                                     ) |
                  (ushort)(((&DAT_101464cac)[0xd - (int)uVar177] &
                           *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4
                                    )) << ((byte)uVar177 & 0x1f));
      }
      *local_bc8 = uVar169 + 0xd;
    }
    if (*local_bb8 < uVar176) {
      *(undefined2 *)(&DAT_10185643a + (long)iVar183 * 0x103c8) = uVar145;
      *(ushort *)(&DAT_10185643c + (long)iVar183 * 0x103c8) = uVar174;
      auVar205 = auVar135;
    }
    break;
  case 5:
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uStack_c18 = DAT_1018450c8;
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,*local_bb8);
    lVar152 = 0;
    _auStack_838 = ZEXT812(0x3f800000);
    auStack_828._0_8_ = 0x3f80000000000000;
    auStack_828._8_8_ = auStack_828._8_8_ & 0xffffffff00000000;
    uStack_818 = 0;
    uStack_810 = 0x3f800000;
    puStack_808 = (uint *)0x0;
    puStack_800 = (uint *)CONCAT44(puStack_800._4_4_,0x47c35000);
    uStack_bdc = FUN_100a10e24(param_10,&DAT_10145c120,&DAT_100b4f8a0);
    iStack_c44 = FUN_100a10e24(param_10,&DAT_10145c12c,&DAT_100b4f8a4);
    uStack_bd4 = FUN_100a10e24(param_10,&DAT_10145c124,&DAT_100b4f8a8);
    uVar150 = FUN_100a10e24(param_10,&DAT_10145c120,&DAT_100b4f8a0);
    uStack_918 = CONCAT44(uStack_918._4_4_,uVar150);
    auStack_ae8._0_4_ = 0x20;
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0x80000000);
    uStack_c04 = FUN_100a10e24(param_10);
    do {
      uVar150 = FUN_100a10e24(param_10,&DAT_10145c130,&DAT_100b4f894);
      uVar195 = (undefined4)(in_stack_fffffffffffff338 >> 0x20);
      *(undefined4 *)(auStack_b70 + lVar152 * 4 + 0x88) = uVar150;
      lVar152 = lVar152 + 1;
    } while (lVar152 != 10);
    uVar150 = FUN_100a10e24(param_10,&DAT_10145c130,&DAT_100b4f894);
    FUN_1008db690(&uStack_8d8,uVar150);
    uStack_bfc = FUN_100a10e24(param_10,&DAT_100b4f88c,&DAT_100b4f890);
    uStack_c00 = FUN_100a10e24(param_10,&DAT_100b4f88c,&DAT_100b4f890);
    auVar205 = FUN_1008efab6(param_10,&DAT_100b4f868,&DAT_100b4f86c,&DAT_100b4f870);
    local_bb8 = auVar205._8_8_;
    uVar169 = param_10[0x17f];
    uVar177 = (ulong)local_bf8 >> 0x20;
    local_bf8 = (uint *)((ulong)local_bf8 & 0xffffffff00000000);
    if ((int)(uVar169 + 10) <= (int)param_10[0x17e]) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar165 = 10;
      if (uVar180 < 10) {
        uVar165 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar165] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar180 < 10) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[10 - (int)uVar165] << ((byte)uVar165 & 0x1f)) |
                  ((&DAT_101464cac)[10 - (int)uVar165] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar165 & 0x1f);
      }
      *local_bc8 = uVar169 + 10;
      local_bf8 = (uint *)CONCAT44((int)uVar177,(float)uVar184 * 0.01 + -4.0);
    }
    local_bc8 = auVar205._0_8_;
    uVar150 = FUN_100a10e24(param_10,&DAT_100b4f8b8,&DAT_100b4f8bc);
    uStack_c40 = CONCAT44(uStack_c40._4_4_,uVar150);
    uVar150 = FUN_100a10e24(param_10,&DAT_100b4f8b8,&DAT_100b4f8bc);
    uVar149 = FUN_100a10e24(param_10,&DAT_100b4f8b8,&DAT_100b4f8bc);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    if ((int)uVar169 < (int)param_10[0x17e]) {
      bVar160 = (byte)uVar169 & 0x1f;
      cVar143 = (char)((DAT_101464cb0 << bVar160 &
                       *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >>
                      bVar160);
      param_10[0x17f] = uVar169 + 1;
    }
    else {
      cVar143 = '\0';
    }
    puStack_808 = local_bc8;
    puStack_800 = local_bb8;
    if ((uint)local_b90 < uVar176) {
      uVar155 = ___sincosf_stret();
      puVar166 = uStack_c18;
      fVar198 = (float)((ulong)uVar155 >> 0x20);
      fVar193 = (float)uVar155;
      fVar194 = fVar193 * 0.0;
      uStack_830._4_4_ = fVar198 * 0.0;
      auStack_834 = (undefined1  [4])(fVar193 + uStack_830._4_4_);
      auStack_838 = (undefined1  [4])(fVar198 + fVar194);
      uStack_830._0_4_ = (uint)(uStack_830._4_4_ + fVar194);
      auStack_828._0_8_ = CONCAT44(fVar198 - fVar194,uStack_830._4_4_ - fVar193);
      auStack_828._8_8_ = CONCAT44(uStack_830._4_4_,uStack_830._4_4_ - fVar194);
      if ((int)uStack_bdc < 0) {
        uVar177 = (ulong)iStack_c44;
      }
      else {
        uVar177 = (ulong)((&DAT_101856210)[(long)(int)uStack_bdc * 0x40f2] + 1);
      }
      uStack_c38 = (undefined4 *)
                   (CONCAT44(uStack_c38._4_4_,
                             *(undefined4 *)
                              (*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + uVar177 * 0x1070)) &
                   0xffffffff0000000f);
      uVar169 = FUN_100944fa4(uStack_c18,auStack_838,0xffffffff,iStack_c44,0xffffffff,0xffffffff,
                              CONCAT44(uVar195,uStack_bd4),&uStack_918,uStack_c04,&uStack_c38,0x1ff,
                              0,10,auStack_ae8,uStack_bdc,uVar146,&uStack_b88,&uStack_8d8,uStack_c00
                             );
      lVar152 = *(long *)(puVar166[5] + (ulong)(uVar169 >> 4) * 8);
      lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
      *(undefined4 *)(lVar152 + 0x68 + lVar153) = (undefined4)uStack_c40;
      *(undefined4 *)(lVar152 + 0x6c + lVar153) = uVar150;
      *(undefined4 *)(lVar152 + 0x70 + lVar153) = uVar149;
      if (cVar143 != '\0') {
        *(undefined4 *)(lVar152 + 0x34 + lVar153) = 5;
        *(undefined4 *)(lVar152 + 0x9364 + lVar153) = 4;
        *(undefined8 *)(lVar152 + 0x92d8 + lVar153) =
             (&DAT_101843d90)[*(int *)(lVar152 + 0x92d0 + lVar153)];
        FUN_100a479f6(*puVar166,*(undefined4 *)(*(long *)(lVar152 + 0xa38 + lVar153) + 0x10));
        FUN_100aa87e0(lVar152 + lVar153);
      }
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      *(uint *)(lVar152 + 0x120 + lVar153) = uStack_bfc;
    }
    break;
  case 6:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    local_bf8 = (uint *)CONCAT44(local_bf8._4_4_,uVar146);
    local_b90 = DAT_1018450c8;
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,*local_bb8);
    _auStack_838 = FUN_1008efab6(param_10,&DAT_100b4f868,&DAT_100b4f86c,&DAT_100b4f870);
    auStack_ae8 = FUN_1008efab6(param_10,&DAT_100b4f874,&DAT_100b4f878,&DAT_100b4f87c);
    uVar169 = param_10[0x17f];
    fVar193 = 0.0;
    if ((int)(uVar169 + 0xc) <= (int)param_10[0x17e]) {
      uVar176 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0xc;
      if (uVar176 < 0xc) {
        uVar177 = (ulong)uVar176;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar180 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar176 < 0xc) {
        uVar180 = uVar180 & ~((&DAT_101464cac)[0xc - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xc - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar169 + 0xc;
      fVar193 = (float)uVar180 * 0.05 + 0.0;
    }
    fVar198 = fVar193 * auStack_ae8._0_4_;
    fVar194 = fVar193 * auStack_ae8._4_4_;
    fVar193 = auStack_ae8._8_4_ * fVar193;
    fVar196 = SQRT(fVar193 * fVar193 + fVar194 * fVar194 + fVar198 * fVar198);
    local_bb8 = (uint *)CONCAT44(local_bb8._4_4_,fVar196);
    if (fVar196 <= 1e-10) {
      uStack_8d8 = 0x3f80000000000000;
      fVar193 = 0.0;
    }
    else {
      fVar196 = 1.0 / fVar196;
      uStack_8d8 = CONCAT44(fVar194 * fVar196,fVar198 * fVar196);
      fVar193 = fVar193 * fVar196;
    }
    uStack_8d0 = (ulong *)CONCAT44(auStack_ae8._12_4_,fVar193);
    uVar146 = FUN_100a10e24(param_10,&DAT_100b4f88c,&DAT_100b4f890);
    uStack_c18 = (undefined8 *)CONCAT44(uStack_c18._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c130,&DAT_100b4f894);
    uStack_b88 = CONCAT44(uStack_b88._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&DAT_100b4f898,&DAT_100b4f89c);
    uStack_b88 = CONCAT44(uVar146,(int)uStack_b88);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c130,&DAT_100b4f894);
    uStack_918 = CONCAT44(uStack_918._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&DAT_100b4f898,&DAT_100b4f89c);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uStack_918 = CONCAT44(uVar146,(undefined4)uStack_918);
    bVar188 = (uint)local_bc8 < (uint)piStack_bd0;
    if (bVar188) {
      FUN_100a36262(local_b90,0,auStack_838,&uStack_8d8,auStack_ae8,&uStack_b88,&uStack_918,
                    CONCAT44(uVar148,(float)uStack_c18),local_bf8._0_4_);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 7:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar147 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    uVar148 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar169 = param_10[0x17f];
    local_b90 = (undefined8 *)0xffffffff;
    if ((int)uVar169 < (int)param_10[0x17e]) {
      uVar176 = uVar169 + 1;
      lVar152 = *(long *)(param_10 + 0x17c);
      bVar160 = (byte)uVar169 & 0x1f;
      uVar184 = DAT_101464cb0 << bVar160;
      uVar180 = *(uint *)(lVar152 + (long)((int)uVar169 >> 5) * 4);
      param_10[0x17f] = uVar176;
      if ((uVar184 & uVar180) >> bVar160 == 1) {
        local_b90 = (undefined8 *)0x0;
        if ((int)(uVar169 + 0xf) <= (int)param_10[0x17e]) {
          uVar180 = 0x20 - (uVar176 & 0x1f);
          uVar177 = 0xe;
          if (uVar180 < 0xe) {
            uVar177 = (ulong)uVar180;
          }
          sVar159 = (sbyte)(uVar176 & 0x1f);
          uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                    *(uint *)(lVar152 + (long)((int)uVar176 >> 5) * 4)) >> sVar159;
          if (uVar180 < 0xe) {
            uVar184 = uVar184 & ~((&DAT_101464cac)[0xe - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                      ((&DAT_101464cac)[0xe - (int)uVar177] &
                      *(uint *)(lVar152 + 4 + (long)((int)uVar176 >> 5) * 4)) <<
                      ((byte)uVar177 & 0x1f);
          }
          local_b90 = (undefined8 *)(ulong)uVar184;
          *puVar170 = uVar169 + 0xf;
        }
      }
    }
    puVar166 = DAT_1018450c8;
    uVar169 = *local_bb8;
    local_bb8 = (uint *)CONCAT44(local_bb8._4_4_,uVar147);
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,uVar147);
    uStack_b88 = CONCAT44(uStack_b88._4_4_,uVar148);
    lVar152 = local_ba8._0_8_;
    uVar147 = FUN_100a10e24(local_ba8._0_8_,&DAT_100b4f844,&DAT_100b4f848);
    local_bf8 = (uint *)CONCAT44(local_bf8._4_4_,uVar147);
    uStack_918 = CONCAT44(uStack_918._4_4_,uVar147);
    uVar147 = FUN_100a10e24(lVar152,&DAT_10145c134,&DAT_100b4f84c);
    uStack_c18 = (undefined8 *)CONCAT44(uStack_c18._4_4_,uVar147);
    uStack_c38 = (undefined4 *)CONCAT44(uStack_c38._4_4_,uVar147);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = 0x80000000;
    uStack_bd8 = FUN_100a10e24(lVar152);
    uVar176 = *(uint *)(lVar152 + 0x5fc);
    uVar180 = 0;
    if ((int)(uVar176 + 0x20) <= *(int *)(lVar152 + 0x5f8)) {
      uVar184 = 0x20 - (uVar176 & 0x1f);
      uVar177 = 0x20;
      if (uVar184 < 0x20) {
        uVar177 = (ulong)uVar184;
      }
      sVar159 = (sbyte)(uVar176 & 0x1f);
      uVar180 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(lVar152 + 0x5f0) + (long)((int)uVar176 >> 5) * 4)) >> sVar159;
      if (uVar184 < 0x20) {
        uVar180 = uVar180 & ~((&DAT_101464cac)[0x20 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x20 - (int)uVar177] &
                  *(uint *)(*(long *)(lVar152 + 0x5f0) + 4 + (long)((int)uVar176 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar176 + 0x20;
      lVar152 = local_ba8._0_8_;
    }
    FUN_100a115be(auStack_ae8,lVar152,&DAT_100b4f850,&DAT_100b4f854,&DAT_100b4f858,&DAT_100b4f85c,
                  &DAT_100b4f860,&DAT_100b4f864);
    puVar167 = local_b90;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (uVar169 < (uint)piStack_bd0) {
      uVar177 = (ulong)local_bb8 & 0xffffffff;
      if ((-1 < (int)(uint)local_bb8) && ((int)(uint)local_bb8 < *(int *)((long)puVar166 + 0xd994)))
      {
        lVar152 = *(long *)(puVar166[0x1b36] + (ulong)((uint)local_bb8 >> 4) * 8);
        lVar153 = (ulong)((uint)local_bb8 & 0xf) * 0x2b8;
        if (*(int *)(lVar152 + 8 + lVar153) != 0) {
          uVar165 = (ulong)*(uint *)(lVar152 + 0x1b4 + lVar153);
          uVar187 = (ulong)*(uint *)(lVar152 + 0x1b8 + lVar153);
          uVar207 = (undefined1)*(undefined4 *)(lVar152 + 600 + lVar153);
          uVar155 = 0x800;
          uVar189 = FUN_1008ee48e(auStack_838,0x800,
                                  "Synchronization with server failed: trying to recreate existing object (id: %d, meta_type: %d, sub_kind_id: %d, variation_id: %d) with meta_type: %d, sub_kind_id: %d, variation_id: %d, do_prune: %d"
                                 );
                    /* WARNING: Subroutine does not return */
          FUN_100a66ea3(uVar189,extraout_XMM1_Qa,param_3,CONCAT44(uVar150,uVar146),
                        CONCAT44(uVar149,uVar195),CONCAT44(uVar199,uVar197),
                        CONCAT44(uVar201,uVar200),param_8,auStack_838,uVar155,extraout_RDX,uVar177,
                        uVar165,uVar187,uVar207);
        }
      }
      uVar169 = FUN_100a19588(puVar166,&uStack_918,&uStack_c38,&uStack_bd8,auStack_ae8,&uStack_b88,
                              &uStack_8d8);
      auVar134._8_8_ = auStack_828._8_8_;
      auVar134._0_8_ = auStack_828._0_8_;
      auVar133._8_8_ = auStack_828._8_8_;
      auVar133._0_8_ = auStack_828._0_8_;
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      auVar132._8_8_ = auStack_828._8_8_;
      auVar132._0_8_ = auStack_828._0_8_;
      auVar131._8_8_ = auStack_828._8_8_;
      auVar131._0_8_ = auStack_828._0_8_;
      auVar130._8_8_ = auStack_828._8_8_;
      auVar130._0_8_ = auStack_828._0_8_;
      auVar129._8_8_ = auStack_828._8_8_;
      auVar129._0_8_ = auStack_828._0_8_;
      auVar128._8_8_ = auStack_828._8_8_;
      auVar128._0_8_ = auStack_828._0_8_;
      auVar127._8_8_ = auStack_828._8_8_;
      auVar127._0_8_ = auStack_828._0_8_;
      lVar154 = (ulong)(uVar169 & 0xf) * 0x2b8;
      lVar152 = puVar166[0x1b36];
      lVar153 = *(long *)(lVar152 + (ulong)(uVar169 >> 4) * 8);
      *(bool *)(lVar153 + 0x280 + lVar154) = uVar180 != 0;
      uVar169 = (uint)puVar167;
      if (uVar169 == 0xffffffff) {
        lVar152 = *(long *)(lVar153 + 0x268 + lVar154);
        if (lVar152 != 0) {
          auVar205 = auVar133;
          if (*(long *)(lVar152 + 0x1a8) != 0) {
            *(undefined8 *)(lVar152 + 0x1a8) = 0;
            auVar205 = auVar134;
          }
        }
      }
      else {
        auVar205 = auVar127;
        if (-1 < (int)uVar169) {
          auVar205 = auVar128;
          if ((int)uVar169 < *(int *)((long)puVar166 + 0xd994)) {
            lVar152 = *(long *)(lVar152 + ((ulong)puVar167 >> 4 & 0xfffffff) * 8);
            lVar163 = (ulong)(uVar169 & 0xf) * 0x2b8;
            auVar205 = auVar129;
            if (*(int *)(lVar152 + 8 + lVar163) != 0) {
              lVar152 = *(long *)(lVar152 + 0x268 + lVar163);
              auVar205 = auVar130;
              if (*(long **)(lVar152 + 0x140) != *(long **)(lVar152 + 0x138)) {
                auVar205 = auVar131;
                if ((*(byte *)(**(long **)(lVar152 + 0x138) + 0xe) & 4) != 0) {
                  *(long *)(*(long *)(lVar153 + 0x268 + lVar154) + 0x1a8) = lVar152;
                  auVar205 = auVar132;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 8:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    puVar166 = DAT_1018450c8;
    auVar126._8_8_ = auStack_828._8_8_;
    auVar126._0_8_ = auStack_828._0_8_;
    auVar125._8_8_ = auStack_828._8_8_;
    auVar125._0_8_ = auStack_828._0_8_;
    auVar124._8_8_ = auStack_828._8_8_;
    auVar124._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar124;
      if (-1 < (int)uVar169) {
        auVar205 = auVar125;
        if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 100)) {
          uVar177 = (ulong)(uVar169 >> 4);
          lVar152 = *(long *)(DAT_1018450c8[0x10] + uVar177 * 8);
          lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
          auVar205 = auVar126;
          if (*(int *)(lVar152 + 8 + lVar153) != 0) {
            if (*(int *)(lVar152 + 0x20 + lVar153) != 2) {
              puVar178 = (undefined4 *)(lVar152 + 0x20 + lVar153);
              *puVar178 = 2;
              *(uint **)(puVar178 + 0x12) = puStack_800;
              *(uint **)(puVar178 + 0x10) = puStack_808;
              *(ulong *)(puVar178 + 0xe) = CONCAT44(uStack_80c,uStack_810);
              *(ulong *)(puVar178 + 0xc) = uStack_818;
              *(undefined8 *)(puVar178 + 10) = auStack_828._8_8_;
              *(undefined8 *)(puVar178 + 8) = auStack_828._0_8_;
              *(ulong **)(puVar178 + 6) = uStack_830;
              *(undefined4 **)(puVar178 + 4) = _auStack_838;
code_r0x000100a0b5ab:
              lVar152 = *(long *)(puVar166[0x10] + uVar177 * 8);
            }
code_r0x000100a0b5b6:
            FUN_100a18f18(lVar152 + lVar153);
            auVar205._8_8_ = auStack_828._8_8_;
            auVar205._0_8_ = auStack_828._0_8_;
          }
        }
      }
    }
    break;
  case 9:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    iVar183 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f250,&UNK_100b4f254);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f258,&UNK_100b4f25c,&UNK_100b4f260,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    puVar166 = DAT_1018450c8;
    auVar123._8_8_ = auStack_828._8_8_;
    auVar123._0_8_ = auStack_828._0_8_;
    auVar122._8_8_ = auStack_828._8_8_;
    auVar122._0_8_ = auStack_828._0_8_;
    auVar121._8_8_ = auStack_828._8_8_;
    auVar121._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar121;
      if (-1 < (int)uVar169) {
        auVar205 = auVar122;
        if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 100)) {
          uVar177 = (ulong)(uVar169 >> 4);
          lVar152 = *(long *)(DAT_1018450c8[0x10] + uVar177 * 8);
          lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
          auVar205 = auVar123;
          if (*(int *)(lVar152 + 8 + lVar153) != 0) {
            piVar157 = (int *)(lVar152 + 0x28 + lVar153);
            if ((piVar157[-2] != 3) || (*piVar157 != iVar183)) {
              puVar178 = (undefined4 *)(lVar152 + 0x20 + lVar153);
              *puVar178 = 3;
              *piVar157 = iVar183;
              puVar178[3] = uVar146;
code_r0x000100a0b553:
              *(uint **)(puVar178 + 0x12) = puStack_800;
              *(uint **)(puVar178 + 0x10) = puStack_808;
              *(ulong *)(puVar178 + 0xe) = CONCAT44(uStack_80c,uStack_810);
              *(ulong *)(puVar178 + 0xc) = uStack_818;
              *(undefined8 *)(puVar178 + 10) = auStack_828._8_8_;
              *(undefined8 *)(puVar178 + 8) = auStack_828._0_8_;
              *(ulong **)(puVar178 + 6) = uStack_830;
              *(undefined4 **)(puVar178 + 4) = _auStack_838;
              goto code_r0x000100a0b5ab;
            }
            goto code_r0x000100a0b5b6;
          }
        }
      }
    }
    break;
  case 10:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    iVar183 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f264,&UNK_100b4f268,&UNK_100b4f26c,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    puVar166 = DAT_1018450c8;
    auVar120._8_8_ = auStack_828._8_8_;
    auVar120._0_8_ = auStack_828._0_8_;
    auVar119._8_8_ = auStack_828._8_8_;
    auVar119._0_8_ = auStack_828._0_8_;
    auVar118._8_8_ = auStack_828._8_8_;
    auVar118._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar118;
      if (-1 < (int)uVar169) {
        auVar205 = auVar119;
        if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 100)) {
          uVar177 = (ulong)(uVar169 >> 4);
          lVar152 = *(long *)(DAT_1018450c8[0x10] + uVar177 * 8);
          lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
          auVar205 = auVar120;
          if (*(int *)(lVar152 + 8 + lVar153) != 0) {
            piVar157 = (int *)(lVar152 + 0x24 + lVar153);
            if ((piVar157[-1] != 4) || (*piVar157 != iVar183)) {
              puVar178 = (undefined4 *)(lVar152 + 0x20 + lVar153);
              *puVar178 = 4;
code_r0x000100a0b550:
              *piVar157 = iVar183;
              goto code_r0x000100a0b553;
            }
            goto code_r0x000100a0b5b6;
          }
        }
      }
    }
    break;
  case 0xb:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    iVar183 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f258,&UNK_100b4f25c,&UNK_100b4f260,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    puVar166 = DAT_1018450c8;
    auVar117._8_8_ = auStack_828._8_8_;
    auVar117._0_8_ = auStack_828._0_8_;
    auVar116._8_8_ = auStack_828._8_8_;
    auVar116._0_8_ = auStack_828._0_8_;
    auVar115._8_8_ = auStack_828._8_8_;
    auVar115._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar115;
      if (-1 < (int)uVar169) {
        auVar205 = auVar116;
        if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 100)) {
          uVar177 = (ulong)(uVar169 >> 4);
          lVar152 = *(long *)(DAT_1018450c8[0x10] + uVar177 * 8);
          lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
          auVar205 = auVar117;
          if (*(int *)(lVar152 + 8 + lVar153) != 0) {
            piVar157 = (int *)(lVar152 + 0x28 + lVar153);
            if ((piVar157[-2] != 5) || (*piVar157 != iVar183)) {
              puVar178 = (undefined4 *)(lVar152 + 0x20 + lVar153);
              *puVar178 = 5;
              goto code_r0x000100a0b550;
            }
            goto code_r0x000100a0b5b6;
          }
        }
      }
    }
    break;
  case 0xc:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f228,&UNK_100b4f22c);
    auVar114._8_8_ = auStack_828._8_8_;
    auVar114._0_8_ = auStack_828._0_8_;
    auVar113._8_8_ = auStack_828._8_8_;
    auVar113._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (uVar176 <= *local_bb8) break;
    auVar205 = auVar113;
    if ((int)uVar169 < 0) break;
    auVar205 = auVar114;
    if (*(int *)((long)DAT_1018450c8 + 100) <= (int)uVar169) break;
    lVar152 = *(long *)(DAT_1018450c8[0x10] + (ulong)(uVar169 >> 4) * 8);
    lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
    auVar205 = auStack_828;
    if (*(int *)(lVar152 + 8 + lVar153) == 0) break;
    *(undefined4 *)(lVar152 + 0x20 + lVar153) = 1;
    if (*(uint **)PTR____stack_chk_guard_100c10798 != local_38) goto LAB_100a10a38;
    lVar152 = lVar152 + lVar153;
    if (*(char *)(lVar152 + 0x1c) != '\0') goto switchD_100a1906d_caseD_1;
    if ((long)*(int *)(lVar152 + 0x2048) < 0) goto switchD_100a1906d_caseD_1;
    piVar157 = (int *)(lVar152 + 0x2050);
    if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar152 + 0x2048) * 0xd28) == '\n') {
      piVar157 = (int *)(lVar152 + 0x2048);
    }
    if (*piVar157 < 0) goto switchD_100a1906d_caseD_1;
    uVar169 = (uint)*(undefined8 *)piVar157;
    if (((int)uVar169 < 0) || (DAT_1028261f0 <= (int)uVar169)) goto switchD_100a1906d_caseD_1;
    lVar153 = (long)*(int *)(DAT_1028261e8 + 0x22c + (long)(int)uVar169 * 0xd28);
    if (lVar153 < 1) goto switchD_100a1906d_caseD_1;
    puVar158 = (ulong *)(DAT_1028261e8 + 0x348 + (long)(int)uVar169 * 0xd28);
    iVar183 = -1;
    lVar154 = 0;
    do {
      if (*puVar158 >> 0x3c == 0) {
        if (iVar183 == -1) {
          iVar183 = (int)lVar154;
        }
        if ((*puVar158 & 1L << ((byte)((ulong)*(undefined8 *)piVar157 >> 0x38) & 0x3f)) != 0) {
          iVar183 = (int)lVar154;
        }
      }
      lVar154 = lVar154 + 1;
      puVar158 = puVar158 + 0x14;
    } while (lVar153 != lVar154);
    if (iVar183 < 0) goto switchD_100a1906d_caseD_1;
    switch(*(undefined4 *)(lVar152 + 0x20)) {
    case 2:
      uStack_70 = 0x100a19077;
      FUN_100a172f0(lVar152);
      lVar153 = *(long *)(lVar152 + 0x2020);
      *(undefined8 *)(lVar153 + 0xa0) = *(undefined8 *)(lVar152 + 0x68);
      *(undefined8 *)(lVar153 + 0x98) = *(undefined8 *)(lVar152 + 0x60);
      *(undefined8 *)(lVar153 + 0x90) = *(undefined8 *)(lVar152 + 0x58);
      *(undefined8 *)(lVar153 + 0x88) = *(undefined8 *)(lVar152 + 0x50);
      *(undefined8 *)(lVar153 + 0x80) = *(undefined8 *)(lVar152 + 0x48);
      *(undefined8 *)(lVar153 + 0x78) = *(undefined8 *)(lVar152 + 0x40);
      uVar155 = *(undefined8 *)(lVar152 + 0x30);
      *(undefined8 *)(lVar153 + 0x70) = *(undefined8 *)(lVar152 + 0x38);
      *(undefined8 *)(lVar153 + 0x68) = uVar155;
      break;
    case 3:
      uVar169 = *(uint *)(lVar152 + 0x28);
      if ((-1 < (int)uVar169) && ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        lVar153 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
        lVar154 = (ulong)(uVar169 & 0xf) * 0x94a0;
        if ((*(int *)(lVar153 + 8 + lVar154) != 0) && (*(long *)(lVar153 + 0xa38 + lVar154) != 0)) {
          uStack_70 = 0x100a19157;
          uVar155 = FUN_100a1742a(lVar152);
          uStack_70 = 0x100a1919b;
          FUN_100a194dc(*(undefined8 *)
                         (*(long *)(*(long *)(DAT_1018450c8[5] +
                                             (ulong)(*(uint *)(lVar152 + 0x28) >> 4) * 8) + 0xa38 +
                                   (ulong)(*(uint *)(lVar152 + 0x28) & 0xf) * 0x94a0) + 0x338),
                        lVar152 + 0x2c,uVar155,lVar152 + 0x30);
          goto switchD_100a1906d_caseD_1;
        }
      }
      goto LAB_100a18f3b;
    case 4:
      lVar153 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(*(uint *)(lVar152 + 0x24) >> 4) * 8);
      lVar154 = (ulong)(*(uint *)(lVar152 + 0x24) & 0xf) * 0x2b8;
      puVar166 = DAT_1018450c8;
      if ((*(long *)(lVar153 + 0x268 + lVar154) != 0) &&
         ((*(byte *)(DAT_1028261f8 + 0x9a + (long)*(int *)(lVar153 + 0x1b8 + lVar154) * 0x118) & 8)
          == 0)) {
        uStack_70 = 0x100a1920e;
        lVar163 = FUN_100a1742a(lVar152);
        *(undefined8 *)(lVar163 + 0x100) = *(undefined8 *)(lVar152 + 0x68);
        *(undefined8 *)(lVar163 + 0xf8) = *(undefined8 *)(lVar152 + 0x60);
        *(undefined8 *)(lVar163 + 0xf0) = *(undefined8 *)(lVar152 + 0x58);
        *(undefined8 *)(lVar163 + 0xe8) = *(undefined8 *)(lVar152 + 0x50);
        *(undefined8 *)(lVar163 + 0xe0) = *(undefined8 *)(lVar152 + 0x48);
        *(undefined8 *)(lVar163 + 0xd8) = *(undefined8 *)(lVar152 + 0x40);
        uVar155 = *(undefined8 *)(lVar152 + 0x30);
        *(undefined8 *)(lVar163 + 0xd0) = *(undefined8 *)(lVar152 + 0x38);
        *(undefined8 *)(lVar163 + 200) = uVar155;
        uStack_70 = 0x100a19280;
        lStack_58 = lVar163;
        FUN_100978644(*(undefined8 *)(lVar153 + 0x268 + lVar154),lVar163);
        puVar166 = DAT_1018450c8;
        puVar178 = (undefined4 *)DAT_1018450c8[0x15];
        if (puVar178 == (undefined4 *)DAT_1018450c8[0x16]) {
          uStack_70 = 0x100a19349;
          FUN_1008e56ae(DAT_1018450c8 + 0x14,(undefined4 *)(lVar152 + 0x24));
          puVar166 = DAT_1018450c8;
        }
        else {
          *puVar178 = *(undefined4 *)(lVar152 + 0x24);
          puVar166[0x15] = puVar178 + 1;
        }
        if ((long *)puVar166[0x18] == (long *)puVar166[0x19]) {
          uStack_70 = 0x100a1937d;
          FUN_10093247a(puVar166 + 0x17,&lStack_58);
          puVar166 = DAT_1018450c8;
        }
        else {
          *(long *)puVar166[0x18] = lVar163;
          puVar166[0x18] = puVar166[0x18] + 8;
        }
      }
      uVar155 = *puVar166;
      goto LAB_100a18f3e;
    case 5:
      lVar153 = *(long *)(DAT_1018450c8[5] + (ulong)(*(uint *)(lVar152 + 0x28) >> 4) * 8);
      lVar154 = (ulong)(*(uint *)(lVar152 + 0x28) & 0xf) * 0x94a0;
      uVar176 = *(uint *)(lVar153 + 0xa04 + lVar154);
      if ((-1 < (int)(uVar176 | uVar169)) &&
         ((*(ulong *)(DAT_1028261e8 + 0xcb8 + (long)(int)uVar169 * 0xd28) & 0xff000) != 0x10000)) {
        uStack_70 = 0x100a19313;
        puVar170 = (uint *)FUN_100a1742a(lVar152);
        local_38 = puVar170;
        if (puVar170 != (uint *)0x0) {
          lVar163 = *(long *)((uint *)(lVar153 + lVar154) + (long)(int)uVar176 * 2 + 0x236);
          if (lVar163 == 0) {
            uStack_70 = 0x100a1939a;
            puStack_48 = (uint *)(lVar153 + lVar154);
            puStack_40 = operator_new(0x1a8);
            uStack_70 = 0x100a193a6;
            FUN_1008dc55a(puStack_40);
            puStack_50 = puStack_48 + (long)(int)uVar176 * 2 + 0x236;
            *(uint **)puStack_50 = puStack_40;
            uStack_70 = 0x100a193c7;
            pvVar156 = operator_new(0x3d0);
            uStack_70 = 0x100a193d2;
            FUN_1008d6e5c(pvVar156);
            puVar190 = puStack_50;
            *(undefined8 *)((long)pvVar156 + 0x150) =
                 *(undefined8 *)(**(long **)(local_38 + 0x12) + 0x150);
            uStack_70 = 0x100a193fc;
            FUN_1008d7332(*(long *)puStack_50,0,pvVar156);
            puVar170 = local_38;
            uStack_5c = 0xc;
            uStack_70 = 0x100a19421;
            FUN_100932426(*(undefined8 *)(*(long *)(lVar153 + 0xa38 + lVar154) + 0x338),&uStack_5c,
                          *(long *)puVar190);
            uStack_70 = 0x100a1942a;
            FUN_100a75ce0(puStack_48);
            lVar163 = *(long *)puVar190;
            if (lVar163 != 0) goto LAB_100a19432;
          }
          else {
LAB_100a19432:
            if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar152 + 0x2048) * 0xd28) == '\b')
            {
              uStack_70 = 0x100a19470;
              FUN_1008dcd7a(**(undefined8 **)(puVar170 + 0x12));
            }
            uStack_70 = 0x100a19496;
            FUN_10092c536(**(undefined8 **)(lVar163 + 0x48),**(undefined8 **)(puVar170 + 0x12),
                          lVar152 + 0x30,0xffffffff,0xffffffff,0);
          }
          uStack_70 = 0x100a1949e;
          FUN_10090b22e(puVar170);
          uStack_70 = 0x100a194a6;
          operator_delete(puVar170);
        }
      }
    case 1:
switchD_100a1906d_caseD_1:
LAB_100a18f3b:
      uVar155 = *DAT_1018450c8;
LAB_100a18f3e:
      uStack_70 = 0x100a18f4e;
      FUN_100a479f6(uVar155,*(undefined4 *)(*(long *)(lVar152 + 0x2020) + 0x10));
      *(undefined8 *)(lVar152 + 0x2020) = 0;
    }
    if (*(char *)(lVar152 + 0x1c) == '\0') {
      if (DAT_101464ca8 == 1) {
        uStack_70 = 0x100a18f88;
        FUN_100a12c7e(DAT_1018450c8 + 0xc,*(undefined4 *)(lVar152 + 0xc));
      }
      else if (*(int *)(lVar152 + 0x206c) < 1) {
        *(undefined4 *)(lVar152 + 0x206c) = 1;
      }
    }
    return;
  case 0xd:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    local_b90 = (undefined8 *)FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auStack_ae8._0_4_ = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar176 = param_10[0x17e];
    uVar180 = param_10[0x17f];
    uVar169 = uVar180 + 5;
    uVar184 = 0;
    if ((int)uVar176 < (int)uVar169) {
      uVar185 = 0;
      uVar169 = uVar180;
    }
    else {
      uVar182 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 5;
      if (uVar182 < 5) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159;
      if (uVar182 < 5) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[5 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[5 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
    }
    uVar180 = uVar169 + 2;
    if ((int)uVar176 < (int)uVar180) {
      uVar180 = uVar169;
    }
    else {
      uVar182 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 2;
      if (uVar182 < 2) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar182 < 2) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[2 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[2 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar180;
    }
    bVar188 = true;
    if ((int)uVar180 < (int)uVar176) {
      bVar160 = (byte)uVar180 & 0x1f;
      uVar176 = DAT_101464cb0 << bVar160;
      uVar169 = *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4);
      param_10[0x17f] = uVar180 + 1;
      bVar188 = (uVar176 & uVar169) >> bVar160 == 0;
    }
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0xffffd8f0);
    uStack_b88 = CONCAT44(uStack_b88._4_4_,0xffffd8f0);
    uStack_918 = CONCAT44(uStack_918._4_4_,0xffffd8f0);
    if (!bVar188) {
      uVar155 = local_ba8._0_8_;
      uVar146 = FUN_100a10e24(local_ba8._0_8_,&UNK_100b4f208,&UNK_100b4f20c);
      uStack_8d8 = CONCAT44(uStack_8d8._4_4_,uVar146);
      uVar146 = FUN_100a10e24(uVar155,&UNK_100b4f208,&UNK_100b4f20c);
      uStack_b88 = CONCAT44(uStack_b88._4_4_,uVar146);
      uVar146 = FUN_100a10e24(uVar155,&UNK_100b4f208,&UNK_100b4f20c);
      uStack_918 = CONCAT44(uStack_918._4_4_,uVar146);
    }
    _auStack_838 = ZEXT812(0);
    uVar155 = local_ba8._0_8_;
    if (uVar184 == 3) {
      uVar146 = FUN_100a10e24(local_ba8._0_8_,&UNK_100b4f220,&UNK_100b4f224);
      uStack_c38 = (undefined4 *)CONCAT44(uStack_c38._4_4_,0xb);
      auVar205 = FUN_1008efab6(uVar155,&uStack_c38,&UNK_100b4f210,&UNK_100b4f214);
      local_bf8 = auVar205._8_8_;
      local_bc8 = auVar205._0_8_;
      uVar150 = FUN_100a10e24(uVar155,&UNK_100b4f218,&UNK_100b4f21c);
      puVar170 = local_bc8;
      puVar190 = local_bf8;
    }
    else {
      uVar146 = 0xffffffff;
      if (uVar184 == 2) {
        uVar150 = FUN_100a10e24(local_ba8._0_8_,&UNK_100b4f218,&UNK_100b4f21c);
        puVar170 = (uint *)0x0;
        puVar190 = (uint *)0x0;
      }
      else {
        if (uVar184 == 1) {
          uStack_c38 = (undefined4 *)CONCAT44(uStack_c38._4_4_,0xb);
          _auStack_838 = FUN_1008efab6(local_ba8._0_8_,&uStack_c38,&UNK_100b4f210,&UNK_100b4f214);
        }
        uVar150 = 0xffffffff;
        puVar170 = (uint *)0x0;
        puVar190 = (uint *)0x0;
      }
    }
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      if ((uVar184 == 3) && (uVar184 = 2, DAT_1014b3810 < DAT_101465184)) {
        lVar152 = *(long *)(DAT_1018450c8[5] + ((ulong)local_b90 >> 4 & 0xfffffff) * 8);
        lVar153 = (ulong)((uint)local_b90 & 0xf) * 0x94a0;
        *(undefined4 *)(lVar152 + 0x91b4 + lVar153) = uVar146;
        *(uint **)(lVar152 + 0x91b8 + lVar153) = puVar170;
        *(uint **)(lVar152 + 0x91c0 + lVar153) = puVar190;
        uVar184 = 3;
      }
      lVar152 = *(long *)(DAT_1018450c8[5] + ((ulong)local_b90 >> 4 & 0xfffffff) * 8);
      lVar153 = (ulong)((uint)local_b90 & 0xf) * 0x94a0;
      *(undefined1 *)(lVar152 + 0x9290 + lVar153) = 0;
      uStack_c38 = (undefined4 *)CONCAT44(uStack_c38._4_4_,uVar185);
      FUN_100aa13d2(lVar152 + lVar153,auStack_ae8,&uStack_c38,&uStack_8d8,&uStack_b88,&uStack_918,
                    CONCAT44(uVar147,uVar184),auStack_838,uVar150);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0xe:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c124,&UNK_100b4f1e0);
    auVar112._8_8_ = auStack_828._8_8_;
    auVar112._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      (&DAT_1018562b4)[(long)iVar183 * 0x40f2] = uVar146;
      auVar205 = auVar112;
    }
    break;
  case 0xf:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c12c,&UNK_100b4f1fc);
    auVar111._8_8_ = auStack_828._8_8_;
    auVar111._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      (&DAT_1018562b8)[(long)iVar183 * 0x40f2] = uVar146;
      auVar205 = auVar111;
    }
    break;
  case 0x10:
    uVar169 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      iVar183 = (&DAT_101846f28)[(long)(int)uVar169 * 0x40f2];
      if (iVar183 == 2) {
        DAT_101846ec8 = DAT_101846ec8 + -1;
        DAT_101846ec4 = DAT_101846ec4 + -1;
      }
      else if (iVar183 == 1) {
        DAT_101846ec8 = DAT_101846ec8 + -1;
      }
      (&DAT_101846f28)[(long)(int)uVar169 * 0x40f2] = 0;
      auStack_838 = (undefined1  [4])0x1;
      auStack_ae8._0_4_ = (uVar169 + 1) * DAT_101465118;
      FUN_1008ef422(auStack_838,auStack_ae8);
      iVar183 = 0;
      do {
        auStack_838 = (undefined1  [4])0x1;
        auStack_ae8._0_4_ = uVar169 * 2 + iVar183;
        FUN_100a5fff0(auStack_838,auStack_ae8);
        puVar166 = DAT_1018450c8;
        auVar110._8_8_ = auStack_828._8_8_;
        auVar110._0_8_ = auStack_828._0_8_;
        auVar109._8_8_ = auStack_828._8_8_;
        auVar109._0_8_ = auStack_828._0_8_;
        auVar108._8_8_ = auStack_828._8_8_;
        auVar108._0_8_ = auStack_828._0_8_;
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        iVar183 = iVar183 + 1;
      } while (iVar183 != 2);
      if (uVar169 == DAT_101846ec0) {
        auVar205 = auVar108;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          lVar152 = (&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x19b0)];
          if (*(char *)(DAT_1018450c8 + 0x19b2) != '\0') {
            auVar205 = auVar109;
            if (0.0 <= (float)(lVar152 - DAT_1018450c8[0x19b1]) / 100000.0) break;
          }
          *(undefined1 *)(DAT_1018450c8 + 0x19b2) = 1;
          puVar166[0x19b1] = lVar152;
          auVar205 = auVar110;
        }
      }
    }
    break;
  case 0x11:
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    auVar107._8_8_ = auStack_828._8_8_;
    auVar107._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar107;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        auStack_838[0] = 1;
        FUN_10094283e(DAT_1018450c8,uVar146);
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
      }
    }
    break;
  case 0x12:
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar106._8_8_ = auStack_828._8_8_;
    auVar106._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar106;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        auStack_838[0] = 1;
        FUN_100a11e32(DAT_1018450c8,uVar146);
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
      }
    }
    break;
  case 0x13:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar105._8_8_ = auStack_828._8_8_;
    auVar105._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar105;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        lVar152 = (ulong)(uVar169 & 0xf) * 0x94a0;
        FUN_100aa7988(*(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8) + lVar152);
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        *(undefined4 *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8) + 0x34 + lVar152) =
             2;
      }
    }
    break;
  case 0x14:
    if (DAT_1014b3710 != 0) {
      auStack_838 = (undefined1  [4])0x1;
      _auStack_838 = CONCAT124(auVar206,auStack_838);
      auStack_ae8._0_8_ = (ulong)(uint)auStack_ae8._4_4_ << 0x20;
      iVar183 = FUN_100a10e24(param_10);
      if (iVar183 != 0) {
        uVar169 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
        uVar146 = FUN_100a10e24(param_10,&DAT_10145c138,&UNK_100b4f270);
        uVar150 = FUN_100a10e24(param_10,&UNK_100b4f274,&UNK_100b4f278);
        auVar103._8_8_ = auStack_828._8_8_;
        auVar103._0_8_ = auStack_828._0_8_;
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        if (*local_bb8 < uVar176) {
          auVar205 = auVar103;
          if (DAT_1018450c8 != (undefined8 *)0x0) {
            FUN_100a21970((ulong)(uVar169 & 0xf) * 0x2b8 +
                          *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar169 >> 4) * 8),0,uVar146,
                          uVar150);
            auVar205._8_8_ = auStack_828._8_8_;
            auVar205._0_8_ = auStack_828._0_8_;
          }
        }
        break;
      }
    }
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c138,&UNK_100b4f270);
    uVar150 = FUN_100a10e24(param_10,&UNK_100b4f274,&UNK_100b4f278);
    auVar202 = FUN_1008efab6(param_10,&UNK_100b4f27c,&UNK_100b4f280,&UNK_100b4f284);
    auVar104._8_8_ = auStack_828._8_8_;
    auVar104._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    fVar193 = 0.0;
    if ((int)(uVar169 + 5) <= (int)param_10[0x17e]) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 5;
      if (uVar180 < 5) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar180 < 5) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[5 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[5 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 5;
      fVar193 = (float)uVar184 * 0.08 + -0.1;
    }
    if (*local_bb8 < uVar176) {
      auVar205 = auVar104;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        _auStack_838 = ZEXT412(0xffffffff) << 0x40;
        uStack_830._4_4_ = (float)uVar150;
        uStack_818 = (ulong)(uint)fVar193;
        auStack_ae8._0_8_ = auStack_ae8._0_8_ & 0xffffffff00000000;
        auStack_828 = auVar202;
        FUN_100a452e4(uVar146);
        auVar205 = auStack_828;
      }
    }
    break;
  default:
    uVar180 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c138,&UNK_100b4f270);
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f274,&UNK_100b4f278);
    auVar202 = FUN_1008efab6(param_10,&UNK_100b4f27c,&UNK_100b4f280,&UNK_100b4f284);
    auVar46._8_8_ = auStack_828._8_8_;
    auVar46._0_8_ = auStack_828._0_8_;
    auVar45._8_8_ = auStack_828._8_8_;
    auVar45._0_8_ = auStack_828._0_8_;
    auVar44._8_8_ = auStack_828._8_8_;
    auVar44._0_8_ = auStack_828._0_8_;
    auVar43._8_8_ = auStack_828._8_8_;
    auVar43._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    fVar193 = 0.0;
    if ((int)(uVar169 + 5) <= (int)param_10[0x17e]) {
      uVar184 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 5;
      if (uVar184 < 5) {
        uVar177 = (ulong)uVar184;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar184 < 5) {
        uVar182 = uVar182 & ~((&DAT_101464cac)[5 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[5 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 5;
      fVar193 = (float)uVar182 * 0.08 + -0.1;
    }
    if (-1 < (int)uVar180) {
      auVar205 = auVar43;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar44;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar45;
          if ((int)uVar180 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8);
            lVar153 = (ulong)(uVar180 & 0xf) * 0x94a0;
            auVar205 = auVar46;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              uStack_830._0_4_ = 0xffffffff;
              uStack_830._4_4_ = (float)uVar146;
              uStack_818 = (ulong)(uint)fVar193;
              lVar154 = lVar152 + 0x9384 + lVar153;
              lVar152 = lVar152 + 0x9380 + lVar153;
              if (uVar185 == 0x34) {
                lVar152 = lVar154;
              }
              _auStack_838 = (undefined4 *)lVar152;
              iVar183 = *(int *)(lVar154 + -0x90b4);
              uVar146 = 0;
              if ((-1 < (long)iVar183) && (iVar183 < *(int *)(DAT_1018450c0 + 0x141b0))) {
                uVar146 = *(undefined4 *)
                           (*(long *)(DAT_1018450c0 + 0x141a8) + 0x284 + (long)iVar183 * 0x1070);
              }
              auStack_ae8._0_4_ = uVar146;
              auStack_828 = auVar202;
              FUN_100a451c0((ulong)local_b90 & 0xffffffff,auStack_838);
              auVar205 = auStack_828;
            }
          }
        }
      }
    }
    break;
  case 0x16:
    auVar206 = FUN_1008efab6(param_10,&UNK_100b4f288,&UNK_100b4f28c,&UNK_100b4f290);
    auVar102._8_8_ = auStack_828._8_8_;
    auVar102._0_8_ = auStack_828._0_8_;
    auVar101._8_8_ = auStack_828._8_8_;
    auVar101._0_8_ = auStack_828._0_8_;
    auVar100._8_8_ = auStack_828._8_8_;
    auVar100._0_8_ = auStack_828._0_8_;
    auVar99._8_8_ = auStack_828._8_8_;
    auVar99._0_8_ = auStack_828._0_8_;
    auVar98._8_8_ = auStack_828._8_8_;
    auVar98._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar98;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        uVar169 = *(uint *)(DAT_1018450c8 + 0x1a);
        auVar205 = auVar99;
        if (-1 < (int)uVar169) {
          auVar205 = auVar100;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar101;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              pbVar1 = (byte *)(lVar152 + 0x134 + lVar153);
              *pbVar1 = *pbVar1 & 0xfe;
              *(long *)(lVar152 + 0x148 + lVar153) =
                   (&DAT_101843d90)[*(int *)(lVar152 + 0x140 + lVar153)] + 60000;
              *(float *)(lVar152 + 0x91e0 + lVar153) =
                   *(float *)(lVar152 + 0x91e0 + lVar153) + auVar206._0_4_;
              *(float *)(lVar152 + 0x91e4 + lVar153) =
                   auVar206._4_4_ + *(float *)(lVar152 + 0x91e4 + lVar153);
              *(float *)(lVar152 + 0x91e8 + lVar153) =
                   auVar206._8_4_ + *(float *)(lVar152 + 0x91e8 + lVar153);
              auVar205 = auVar102;
            }
          }
        }
      }
    }
    break;
  case 0x17:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar97._8_8_ = auStack_828._8_8_;
    auVar97._0_8_ = auStack_828._0_8_;
    auVar96._8_8_ = auStack_828._8_8_;
    auVar96._0_8_ = auStack_828._0_8_;
    auVar95._8_8_ = auStack_828._8_8_;
    auVar95._0_8_ = auStack_828._0_8_;
    auVar94._8_8_ = auStack_828._8_8_;
    auVar94._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (-1 < (int)uVar169) {
      auVar205 = auVar94;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar95;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar96;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar97;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              pfVar2 = (float *)(lVar152 + 0x91e8 + lVar153);
              *(byte *)(pfVar2 + -0x242d) = *(byte *)(pfVar2 + -0x242d) & 0xfe;
              lVar154 = lVar152 + lVar153;
              pfVar2[-2] = pfVar2[-2] + 0.0;
              pfVar2[-1] = pfVar2[-1] + 0.0;
              if (pfVar2[-0x246f] == 0.0) {
                *pfVar2 = *pfVar2 + 4.5;
                auVar19._12_4_ = 0;
                auVar19._0_12_ = _auStack_834;
                _auStack_838 = auVar19 << 0x20;
                auStack_ae8._0_4_ = 3;
                FUN_100a764e6(lVar154);
                pfVar2 = (float *)(lVar152 + 0x4c + lVar153);
                if (*(float *)(DAT_1018450c8 + 0x1af4) < *pfVar2 ||
                    *(float *)(DAT_1018450c8 + 0x1af4) == *pfVar2) {
                  uStack_8d8 = (ulong)uStack_8d8._1_7_ << 8;
                  uVar146 = 0x1d;
                }
                else {
                  uStack_8d8 = (ulong)uStack_8d8._1_7_ << 8;
                  uVar146 = 0x1f;
                }
              }
              else {
                *pfVar2 = *pfVar2 + 6.0;
                auVar12._12_4_ = 0;
                auVar12._0_12_ = _auStack_834;
                _auStack_838 = auVar12 << 0x20;
                auStack_ae8._0_4_ = 0x230;
                FUN_100a764e6(lVar154);
                pfVar2 = (float *)(lVar152 + 0x4c + lVar153);
                if (*(float *)(DAT_1018450c8 + 0x1af4) < *pfVar2 ||
                    *(float *)(DAT_1018450c8 + 0x1af4) == *pfVar2) {
                  uStack_8d8 = (ulong)uStack_8d8._1_7_ << 8;
                  uVar146 = 0x21;
                }
                else {
                  uStack_8d8 = (ulong)uStack_8d8._1_7_ << 8;
                  uVar146 = 0x23;
                }
              }
              auStack_838 = (undefined1  [4])uVar146;
              auStack_ae8._0_4_ = uVar146;
              FUN_100a83840(lVar154);
              auVar205._8_8_ = auStack_828._8_8_;
              auVar205._0_8_ = auStack_828._0_8_;
            }
          }
        }
      }
    }
    break;
  case 0x18:
    if ((int)uVar169 < (int)(uVar180 + 0x14)) {
      uVar155 = 0;
    }
    else {
      lVar152 = *(long *)(param_10 + 0x17c);
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 10;
      if (uVar169 < 10) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 & *(uint *)(lVar152 + (long)iVar183 * 4)) >>
                sVar159;
      if (uVar169 < 10) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[10 - (int)uVar177] & *(uint *)(lVar152 + 4 + (long)iVar183 * 4))
                  << ((byte)uVar177 & 0x1f);
      }
      uVar169 = uVar180 + 10;
      *puVar170 = uVar169;
      uVar182 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 10;
      if (uVar182 < 10) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(lVar152 + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar182 < 10) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[10 - (int)uVar177] &
                  *(uint *)(lVar152 + 4 + (long)((int)uVar169 >> 5) * 4)) << ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 0x14;
      uVar155 = CONCAT44((float)uVar185 * 0.05 + -5.0,(float)uVar184 * 0.05 + -5.0);
    }
    auVar205 = auVar85;
    if (*param_11 < uVar176) {
      auVar205 = auVar86;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        uVar169 = *(uint *)(DAT_1018450c8 + 0x1a);
        auVar205 = auVar87;
        if (-1 < (int)uVar169) {
          auVar205 = auVar88;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar89;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              uVar169 = *(uint *)(lVar152 + 0x120 + lVar153);
              auVar205 = auVar90;
              if (-1 < (int)uVar169) {
                auVar205 = auVar91;
                if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
                  lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
                  lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
                  auVar205 = auVar92;
                  if (*(int *)(lVar152 + 8 + lVar153) != 0) {
                    *(undefined8 *)(lVar152 + 0x2f4 + lVar153) = uVar155;
                    auVar205 = auVar93;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x19:
    uVar180 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar84._8_8_ = auStack_828._8_8_;
    auVar84._0_8_ = auStack_828._0_8_;
    auVar83._8_8_ = auStack_828._8_8_;
    auVar83._0_8_ = auStack_828._0_8_;
    auVar82._8_8_ = auStack_828._8_8_;
    auVar82._0_8_ = auStack_828._0_8_;
    auVar81._8_8_ = auStack_828._8_8_;
    auVar81._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auStack_ae8._0_4_ = uVar180;
    uVar169 = param_10[0x17f];
    uVar184 = 0;
    if ((int)uVar169 < (int)param_10[0x17e]) {
      bVar160 = (byte)uVar169 & 0x1f;
      uVar184 = (DAT_101464cb0 << bVar160 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> bVar160;
      param_10[0x17f] = uVar169 + 1;
    }
    if (-1 < (int)uVar180) {
      auVar205 = auVar81;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar82;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar83;
          if ((int)uVar180 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = (ulong)(uVar180 & 0xf) * 0x94a0;
            auVar205 = auVar84;
            if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 8 + lVar152) != 0
               ) {
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              tVar203 = FUN_100a22b48((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88);
              _auStack_834 = tVar203._4_12_;
              auStack_838 = (undefined1  [4])
                            (tVar203.low._0_4_ +
                            *(float *)(&UNK_100b4d578 + (ulong)(uVar184 != 0) * 4));
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              FUN_100a22a84((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88,
                            (undefined8 *)auStack_838);
              auVar205._8_8_ = auStack_828._8_8_;
              auVar205._0_8_ = auStack_828._0_8_;
              piVar157 = (int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 0x68 +
                                lVar152);
              *piVar157 = *piVar157 + (~-(uint)(uVar184 == 0) | 1);
            }
          }
        }
      }
    }
    break;
  case 0x1a:
    uVar180 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar80._8_8_ = auStack_828._8_8_;
    auVar80._0_8_ = auStack_828._0_8_;
    auVar79._8_8_ = auStack_828._8_8_;
    auVar79._0_8_ = auStack_828._0_8_;
    auVar78._8_8_ = auStack_828._8_8_;
    auVar78._0_8_ = auStack_828._0_8_;
    auVar77._8_8_ = auStack_828._8_8_;
    auVar77._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auStack_ae8._0_4_ = uVar180;
    uVar169 = param_10[0x17f];
    uVar184 = 0;
    if ((int)uVar169 < (int)param_10[0x17e]) {
      bVar160 = (byte)uVar169 & 0x1f;
      uVar184 = (DAT_101464cb0 << bVar160 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> bVar160;
      param_10[0x17f] = uVar169 + 1;
    }
    if (-1 < (int)uVar180) {
      auVar205 = auVar77;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar78;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar79;
          if ((int)uVar180 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = (ulong)(uVar180 & 0xf) * 0x94a0;
            auVar205 = auVar80;
            if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 8 + lVar152) != 0
               ) {
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              tVar203 = FUN_100a22b48((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88);
              uStack_830 = (ulong *)tVar203.high;
              auStack_838 = tVar203.low._0_4_;
              auStack_834 = (undefined1  [4])
                            (tVar203.low._4_4_ +
                            *(float *)(&UNK_100b4d578 + (ulong)(uVar184 != 0) * 4));
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              FUN_100a22a84((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88,
                            (undefined8 *)auStack_838);
              auVar205._8_8_ = auStack_828._8_8_;
              auVar205._0_8_ = auStack_828._0_8_;
              piVar157 = (int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 0x6c +
                                lVar152);
              *piVar157 = *piVar157 + (~-(uint)(uVar184 == 0) | 1);
            }
          }
        }
      }
    }
    break;
  case 0x1b:
    uVar180 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar76._8_8_ = auStack_828._8_8_;
    auVar76._0_8_ = auStack_828._0_8_;
    auVar75._8_8_ = auStack_828._8_8_;
    auVar75._0_8_ = auStack_828._0_8_;
    auVar74._8_8_ = auStack_828._8_8_;
    auVar74._0_8_ = auStack_828._0_8_;
    auVar73._8_8_ = auStack_828._8_8_;
    auVar73._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auStack_ae8._0_4_ = uVar180;
    uVar169 = param_10[0x17f];
    uVar184 = 0;
    if ((int)uVar169 < (int)param_10[0x17e]) {
      bVar160 = (byte)uVar169 & 0x1f;
      uVar184 = (DAT_101464cb0 << bVar160 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> bVar160;
      param_10[0x17f] = uVar169 + 1;
    }
    if (-1 < (int)uVar180) {
      auVar205 = auVar73;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar74;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar75;
          if ((int)uVar180 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = (ulong)(uVar180 & 0xf) * 0x94a0;
            auVar205 = auVar76;
            if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 8 + lVar152) != 0
               ) {
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              tVar203 = FUN_100a22b48((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88);
              uStack_830._4_4_ = tVar203.high._4_4_;
              _auStack_838 = (undefined4 *)tVar203.low;
              uStack_830._0_4_ =
                   (uint)(tVar203.high._0_4_ +
                         *(float *)(&UNK_100b4d578 + (ulong)(uVar184 != 0) * 4));
              uStack_8d8 = uStack_8d8 & 0xffffffff00000000;
              uStack_b88 = uStack_b88 & 0xffffffff00000000;
              FUN_100a22a84((int *)&uStack_8d8,(int *)auStack_ae8,(int *)&uStack_b88,
                            (undefined8 *)auStack_838);
              auVar205._8_8_ = auStack_828._8_8_;
              auVar205._0_8_ = auStack_828._0_8_;
              piVar157 = (int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8) + 0x70 +
                                lVar152);
              *piVar157 = *piVar157 + (~-(uint)(uVar184 == 0) | 1);
            }
          }
        }
      }
    }
    break;
  case 0x1c:
    local_bf8 = (uint *)FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,(int)local_bf8);
    local_b90 = (undefined8 *)FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uStack_b88 = CONCAT44(uStack_b88._4_4_,(int)local_b90);
    auVar202 = FUN_1008efab6(param_10,&UNK_100b4f258,&UNK_100b4f25c,&UNK_100b4f260);
    uStack_c18 = auVar202._0_8_;
    auVar204 = FUN_1008efab6(param_10,&UNK_100b4f258,&UNK_100b4f25c,&UNK_100b4f260);
    auVar69._8_8_ = auStack_828._8_8_;
    auVar69._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auVar204._8_8_ = auVar204._8_8_;
    puVar170 = auVar204._0_8_;
    register0x00001248 = extraout_XMM1_Qb;
    _auStack_838 = ZEXT812(0);
    uVar180 = param_10[0x17e];
    uVar184 = param_10[0x17f];
    uVar169 = uVar184 + 0x10;
    if ((int)uVar169 < (int)uVar180) {
      lVar152 = *(long *)(param_10 + 0x17c);
      uVar182 = 0x20 - (uVar184 & 0x1f);
      uVar177 = 8;
      if (uVar182 < 8) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(lVar152 + (long)((int)uVar184 >> 5) * 4)) >> sVar159;
      if (uVar182 < 8) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[8 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[8 - (int)uVar177] &
                  *(uint *)(lVar152 + 4 + (long)((int)uVar184 >> 5) * 4)) << ((byte)uVar177 & 0x1f);
      }
      uVar182 = uVar184 + 8;
      *local_bc8 = uVar182;
      uVar175 = 0x20 - (uVar182 & 0x1f);
      uVar177 = 8;
      if (uVar175 < 8) {
        uVar177 = (ulong)uVar175;
      }
      sVar159 = (sbyte)(uVar182 & 0x1f);
      uVar172 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(lVar152 + (long)((int)uVar182 >> 5) * 4)) >> sVar159;
      if (uVar175 < 8) {
        uVar172 = uVar172 & ~((&DAT_101464cac)[8 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[8 - (int)uVar177] &
                  *(uint *)(lVar152 + 4 + (long)((int)uVar182 >> 5) * 4)) << ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      auStack_838 = (undefined1  [4])((float)uVar185 * 0.01 + -1.02);
      auStack_834 = (undefined1  [4])((float)uVar172 * 0.01 + -1.02);
      uStack_830 = (ulong *)0xbf828f5c;
      fVar193 = (float)auStack_834 * (float)auStack_834 + (float)auStack_838 * (float)auStack_838;
      if (fVar193 <= 1.0) {
        fVar198 = SQRT(1.0 - fVar193);
      }
      else {
        fVar198 = 0.0;
        if (SQRT(fVar193 + 0.0) <= 1e-10) {
          _auStack_838 = ZEXT816(0x3f80000000000000);
        }
        else {
          fVar198 = 1.0 / SQRT(fVar193 + 0.0);
          auStack_834 = (undefined1  [4])((float)auStack_834 * fVar198);
          auStack_838 = (undefined1  [4])((float)auStack_838 * fVar198);
          uStack_830 = (ulong *)0x0;
          fVar198 = fVar198 * 0.0;
        }
      }
      uStack_830._0_4_ = (uint)fVar198;
      bVar160 = (byte)uVar169 & 0x1f;
      uVar182 = DAT_101464cb0 << bVar160;
      uVar169 = *(uint *)(lVar152 + (long)((int)uVar169 >> 5) * 4);
      uVar184 = uVar184 + 0x11;
      *local_bc8 = uVar184;
      if ((uVar182 & uVar169) >> bVar160 != 0) {
        uStack_830._0_4_ = (uint)-fVar198;
      }
    }
    uVar169 = uVar184 + 0xc;
    fVar193 = 0.0;
    if ((int)uVar180 < (int)uVar169) {
      uVar169 = uVar184;
    }
    else {
      uVar182 = 0x20 - (uVar184 & 0x1f);
      uVar177 = 0xc;
      if (uVar182 < 0xc) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar184 >> 5) * 4)) >>
                sVar159;
      if (uVar182 < 0xc) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[0xc - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xc - (int)uVar177] &
                  *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + 4 + (long)((int)uVar184 >> 5) * 4))
                  << ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      fVar193 = (float)uVar185 * 0.25 + 0.0;
    }
    uStack_918 = CONCAT44(uStack_918._4_4_,fVar193);
    uVar184 = 0;
    if ((int)(uVar169 + 2) <= (int)uVar180) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 2;
      if (uVar180 < 2) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >>
                sVar159;
      if (uVar180 < 2) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[2 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[2 - (int)uVar177] &
                  *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + 4 + (long)((int)uVar169 >> 5) * 4))
                  << ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 2;
    }
    uStack_c38 = (undefined4 *)CONCAT44(uStack_c38._4_4_,uVar184);
    if (*local_bb8 < uVar176) {
      auVar205 = auVar69;
      if (DAT_1018450c8 != (undefined8 *)0x0) {
        uVar169 = (uint)local_bf8;
        if (-1 < (int)uVar169) {
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + ((ulong)local_bf8 >> 4 & 0xfffffff) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              if (*(long *)(lVar152 + 0xa38 + lVar153) != 0) {
                uStack_bd8 = 0xffffffff;
                uVar155 = *(undefined8 *)(lVar152 + 0x44 + lVar153);
                fStack_c58 = auVar202._8_4_;
                uStack_c54 = auVar202._12_4_;
                auStack_ae8._8_8_ =
                     CONCAT44(uStack_c54,fStack_c58 + *(float *)(lVar152 + 0x4c + lVar153));
                auStack_ae8._0_8_ =
                     CONCAT44(uStack_c18._4_4_ + (float)((ulong)uVar155 >> 0x20),
                              (float)uStack_c18 + (float)uVar155);
                local_bc8 = puVar170;
                local_ba8 = register0x00001240;
                FUN_100a394c2(DAT_1018450c8,&uStack_8d8,&uStack_bd8,auStack_ae8,auStack_838,
                              &uStack_918,&uStack_c38);
                unique0x10007a47 = local_ba8;
                puVar170 = local_bc8;
              }
            }
          }
        }
        auVar72._8_8_ = auStack_828._8_8_;
        auVar72._0_8_ = auStack_828._0_8_;
        auVar71._8_8_ = auStack_828._8_8_;
        auVar71._0_8_ = auStack_828._0_8_;
        auVar70._8_8_ = auStack_828._8_8_;
        auVar70._0_8_ = auStack_828._0_8_;
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        if (-1 < (int)(uint)local_b90) {
          auVar205 = auVar70;
          if ((int)(uint)local_b90 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + ((ulong)local_b90 >> 4 & 0xfffffff) * 8);
            lVar153 = (ulong)((uint)local_b90 & 0xf) * 0x94a0;
            auVar205 = auVar71;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              auVar205 = auVar72;
              if (*(long *)(lVar152 + 0xa38 + lVar153) != 0) {
                local_bc8 = (uint *)(lVar152 + lVar153);
                uVar155 = *(undefined8 *)(lVar152 + 0x44 + lVar153);
                auStack_ae8._0_8_ =
                     CONCAT44((float)((ulong)puVar170 >> 0x20) + (float)((ulong)uVar155 >> 0x20),
                              SUB84(puVar170,0) + (float)uVar155);
                auVar192._4_12_ = auVar204._12_12_;
                auVar192._0_4_ = auVar204._8_4_ + *(float *)(lVar152 + 0x4c + lVar153);
                auStack_ae8._8_8_ = auVar192._0_8_;
                uStack_bd8 = 0xffffffff;
                FUN_100a394c2(DAT_1018450c8,&uStack_b88,&uStack_bd8,auStack_ae8,auStack_838,
                              &uStack_918,&uStack_c38);
                *(undefined8 *)(lVar152 + 0x9138 + lVar153) = auStack_ae8._8_8_;
                *(undefined8 *)(lVar152 + 0x9130 + lVar153) = auStack_ae8._0_8_;
                *(ulong **)(lVar152 + 0x9148 + lVar153) = uStack_830;
                *(undefined4 **)(lVar152 + 0x9140 + lVar153) = _auStack_838;
                FUN_100aa3468(local_bc8);
                auVar205._8_8_ = auStack_828._8_8_;
                auVar205._0_8_ = auStack_828._0_8_;
              }
            }
          }
        }
      }
    }
    break;
  case 0x1d:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f208,&UNK_100b4f20c);
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f208,&UNK_100b4f20c);
    local_bf8 = (uint *)CONCAT44(local_bf8._4_4_,uVar146);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f208,&UNK_100b4f20c);
    puVar166 = DAT_1018450c8;
    auVar68._8_8_ = auStack_828._8_8_;
    auVar68._0_8_ = auStack_828._0_8_;
    auVar67._8_8_ = auStack_828._8_8_;
    auVar67._0_8_ = auStack_828._0_8_;
    auVar66._8_8_ = auStack_828._8_8_;
    auVar66._0_8_ = auStack_828._0_8_;
    auVar65._8_8_ = auStack_828._8_8_;
    auVar65._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    local_ba8._0_4_ = uVar146;
    if (-1 < (int)uVar169) {
      auVar205 = auVar65;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar66;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar67;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar68;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              uVar169 = *(uint *)(lVar152 + 0x120 + lVar153);
              if (uVar169 != (uint)local_bc8) {
                if ((-1 < (int)uVar169) && ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc))) {
                  lVar154 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
                  lVar163 = (ulong)(uVar169 & 0xf) * 0x94a0;
                  if (*(int *)(lVar154 + 8 + lVar163) != 0) {
                    *(undefined4 *)(lVar154 + 0x9474 + lVar163) = 0;
                  }
                }
                puVar170 = (uint *)(lVar152 + 0x120 + lVar153);
                if (puVar170[-0x3d] == 0) {
                  piStack_bd0 = (int *)(lVar152 + 0x2c + lVar153);
                  local_bb8 = puVar170;
                  if ((uVar169 == 0xffffffff) && ((uint)local_bc8 != 0xffffffff)) {
                    _DAT_10145d638 = (long)*(int *)(lVar152 + 0xc + lVar153);
                    _DAT_10145d640 = (long)(int)(uint)local_bc8;
                    lVar154 = (long)*(int *)(puVar166 + 0x190b) * 0x208;
                    if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar154)) {
                      piVar157 = (int *)(DAT_103839480 + 0x1f0 + lVar154);
                      lVar154 = 0;
                      lVar163 = 0;
                      do {
                        FUN_1008e41fe(*(long *)(piVar157 + 2) + lVar154,0xffffffc9);
                        lVar163 = lVar163 + 1;
                        lVar154 = lVar154 + 400;
                      } while (lVar163 < *piVar157);
                    }
                  }
                  else if ((uVar169 != 0xffffffff) && ((uint)local_bc8 == 0xffffffff)) {
                    _DAT_10145d638 = (long)*(int *)(lVar152 + 0xc + lVar153);
                    lVar154 = (long)*(int *)(puVar166 + 0x190b) * 0x208;
                    _DAT_10145d640 = (long)(int)uVar169;
                    if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar154)) {
                      piVar157 = (int *)(DAT_103839480 + 0x1f0 + lVar154);
                      lVar163 = 0;
                      lVar154 = 0;
                      do {
                        FUN_1008e41fe(*(long *)(piVar157 + 2) + lVar163,0xffffffc8);
                        lVar154 = lVar154 + 1;
                        lVar163 = lVar163 + 400;
                      } while (lVar154 < *piVar157);
                    }
                  }
                  iVar183 = *piStack_bd0;
                  uVar169 = (uint)local_bc8;
                  *local_bb8 = (uint)local_bc8;
                  puVar166 = DAT_1018450c8;
                  if (iVar183 == 0) {
                    if ((*(int *)(lVar152 + 0xc + lVar153) == *(int *)(DAT_1018450c8 + 0x1a)) ||
                       (*(uint *)(lVar152 + 0x3c + lVar153) == DAT_101846ec0)) {
                      DAT_1018450c8[0xa77a] = 0;
                      puVar166[0xb37b] = 0;
                    }
                    *(undefined8 *)(lVar152 + 0x907c + lVar153) = 0;
                    if (*(int *)(lVar152 + 0x34 + lVar153) == 1) {
                      lVar154 = lVar152 + lVar153;
                      auStack_838 = (undefined1  [4])0x1;
                      auStack_ae8._0_4_ = -0x21;
                      FUN_100a764e6(lVar154);
                      if (uVar169 == 0xffffffff) {
                        auStack_ae8._0_4_ = 0x8d;
                      }
                      else {
                        auStack_ae8._0_4_ = 0x8c;
                      }
                      auVar22._12_4_ = 0;
                      auVar22._0_12_ = _auStack_834;
                      _auStack_838 = auVar22 << 0x20;
                      FUN_100a764e6(lVar154);
                      *(undefined4 *)(lVar152 + 0x9218 + lVar153) = 0;
                      FUN_100a861cc(lVar154);
                    }
                  }
                }
                else {
                  *puVar170 = (uint)local_bc8;
                }
              }
              auVar205._8_8_ = auStack_828._8_8_;
              auVar205._0_8_ = auStack_828._0_8_;
              *(uint *)(lVar152 + 0x68 + lVar153) = (uint)local_b90;
              *(undefined4 *)(lVar152 + 0x6c + lVar153) = local_bf8._0_4_;
              *(undefined4 *)(lVar152 + 0x70 + lVar153) = local_ba8._0_4_;
            }
          }
        }
      }
    }
    break;
  case 0x1e:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar64._8_8_ = auStack_828._8_8_;
    auVar64._0_8_ = auStack_828._0_8_;
    auVar63._8_8_ = auStack_828._8_8_;
    auVar63._0_8_ = auStack_828._0_8_;
    auVar62._8_8_ = auStack_828._8_8_;
    auVar62._0_8_ = auStack_828._0_8_;
    auVar61._8_8_ = auStack_828._8_8_;
    auVar61._0_8_ = auStack_828._0_8_;
    auVar60._8_8_ = auStack_828._8_8_;
    auVar60._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (-1 < (int)uVar169) {
      auVar205 = auVar60;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar61;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar62;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar63;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              *(undefined4 *)(lVar152 + 0x124 + lVar153) = uVar146;
              auVar205 = auVar64;
            }
          }
        }
      }
    }
    break;
  case 0x1f:
    uVar184 = 0;
    if ((int)(uVar180 + 0x11) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 0x11;
      if (uVar169 < 0x11) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 0x11) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[0x11 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x11 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 0x11;
    }
    auVar205 = auVar58;
    if (*param_11 < uVar176) {
      *(uint *)(&DAT_1018562bc + (long)(int)DAT_101846ec0 * 0x103c8) = uVar184;
      auVar205 = auVar59;
    }
    break;
  case 0x20:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,iVar183);
    FUN_100a10f42(param_10,auStack_838,300);
    auVar57._8_8_ = auStack_828._8_8_;
    auVar57._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar57;
      if ((&DAT_101846f28)[(long)iVar183 * 0x40f2] == 2) {
        FUN_100ab16ee(auStack_ae8,auStack_838);
        FUN_100a502a0(&uStack_8d8,auStack_ae8);
code_r0x000100a096ad:
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        puVar158 = (ulong *)auStack_ae8._8_8_;
        if ((ulong *)auStack_ae8._8_8_ != auStack_ad0) {
LAB_100a096c1:
          _free(puVar158);
          auVar205._8_8_ = auStack_828._8_8_;
          auVar205._0_8_ = auStack_828._0_8_;
        }
      }
    }
    break;
  case 0x21:
    iVar183 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,iVar183);
    FUN_100a10f42(param_10,auStack_838,300);
    auVar56._8_8_ = auStack_828._8_8_;
    auVar56._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar56;
      if ((&DAT_101846f28)[(long)iVar183 * 0x40f2] == 2) {
        FUN_100ab16ee(auStack_ae8,auStack_838);
        FUN_100a50700(&uStack_8d8,auStack_ae8);
        goto code_r0x000100a096ad;
      }
    }
    break;
  case 0x22:
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    auVar205 = auVar55;
    if (*param_11 < uVar176) {
      uVar187 = in_stack_fffffffffffff340 & 0xffffffff00000000;
      uVar165 = in_stack_fffffffffffff338 & 0xffffffff00000000;
      uVar177 = 0;
      uVar146 = 0;
code_r0x000100a0c1c8:
      FUN_100a12258(DAT_1018450c0,0x27,0,uVar184,uVar177,uVar146,uVar165,uVar187);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x23:
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    auStack_838 = (undefined1  [4])0x20;
    _auStack_838 = CONCAT124(auVar206,auStack_838);
    auStack_ae8._0_4_ = 0x80000000;
    uVar169 = FUN_100a10e24();
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      uVar187 = in_stack_fffffffffffff340 & 0xffffffff00000000;
      uVar165 = in_stack_fffffffffffff338 & 0xffffffff00000000;
      uVar146 = 0;
      uVar177 = (ulong)uVar169;
      goto code_r0x000100a0c1c8;
    }
    break;
  case 0x24:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar146);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = 0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      uVar187 = in_stack_fffffffffffff340 & 0xffffffff00000000;
      uVar165 = in_stack_fffffffffffff338 & 0xffffffff00000000;
      uVar177 = (ulong)local_bc8 & 0xffffffff;
      goto code_r0x000100a0c1c8;
    }
    break;
  case 0x25:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar146);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar146);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = 0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      uVar165 = CONCAT44(uVar147,uVar146);
      uVar187 = in_stack_fffffffffffff340 & 0xffffffff00000000;
code_r0x000100a0c1b0:
      uVar177 = (ulong)local_bc8 & 0xffffffff;
      uVar146 = (uint)local_b90;
      goto code_r0x000100a0c1c8;
    }
    break;
  case 0x26:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar146);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar146);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = -0x80000000;
    uVar146 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    auStack_838 = (undefined1  [4])0x20;
    auStack_ae8._0_4_ = 0x80000000;
    uVar150 = FUN_100a10e24(param_10,auStack_838,auStack_ae8);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      uVar187 = CONCAT44(uVar148,uVar150);
      uVar165 = CONCAT44(uVar147,uVar146);
      goto code_r0x000100a0c1b0;
    }
    break;
  case 0x27:
    uVar184 = 0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 7) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 7;
    }
    FUN_100a10f42(param_10,auStack_838,300);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      FUN_100ab186c(&DAT_10145fb38,auStack_838);
      uVar187 = in_stack_fffffffffffff340 & 0xffffffff00000000;
      uVar165 = in_stack_fffffffffffff338 & 0xffffffff00000000;
      uVar177 = 0;
      uVar146 = 0;
      goto code_r0x000100a0c1c8;
    }
    break;
  case 0x28:
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    auVar205 = _auStack_838;
    uVar180 = param_10[0x17e];
    uVar184 = param_10[0x17f];
    uVar169 = uVar184 + 5;
    uVar182 = 0;
    if ((int)uVar180 < (int)uVar169) {
      uStack_830._0_4_ = 0;
      uVar169 = uVar184;
    }
    else {
      uVar185 = 0x20 - (uVar184 & 0x1f);
      uVar177 = 5;
      if (uVar185 < 5) {
        uVar177 = (ulong)uVar185;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uStack_830._0_4_ =
           ((&DAT_101464cac)[uVar177] << sVar159 &
           *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar184 >> 5) * 4)) >> sVar159;
      if (uVar185 < 5) {
        uStack_830._0_4_ =
             (uint)uStack_830 & ~((&DAT_101464cac)[5 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
             ((&DAT_101464cac)[5 - (int)uVar177] &
             *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar184 >> 5) * 4)) <<
             ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      param_10 = (uint *)local_ba8._0_8_;
    }
    if ((int)(uVar169 + 5) <= (int)uVar180) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 5;
      if (uVar180 < 5) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar180 < 5) {
        uVar182 = uVar182 & ~((&DAT_101464cac)[5 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[5 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 5;
    }
    uStack_7ac = 0;
    auStack_834 = (undefined1  [4])0xffffffff;
    auStack_838 = (undefined1  [4])uVar146;
    uStack_830._4_4_ = auVar205._12_4_;
    if (uVar182 != 0) {
      do {
        auStack_ae8._0_4_ = 0x20;
        uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0x80000000);
        uVar146 = FUN_100a10e24(param_10,auStack_ae8,&uStack_8d8);
        *(undefined4 *)(auStack_834 + (ulong)uStack_7ac * 4 + 8) = uVar146;
        uStack_7ac = uStack_7ac + 1;
        uVar182 = uVar182 - 1;
      } while (uVar182 != 0);
    }
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      FUN_100aaa0b8(auStack_838);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x29:
    auVar205 = auVar54;
    if (*param_11 < uVar176) {
      puVar170 = *(uint **)PTR____stack_chk_guard_100c10798;
      if (puVar170 == local_38) {
        iVar183 = *(int *)(DAT_1018450c8 + 0xc);
        if (iVar183 < 1) {
          uVar169 = 0;
        }
        else {
          uVar169 = 0;
          do {
            if (*(int *)(*(long *)(DAT_1018450c8[0x10] + (ulong)(uVar169 >> 4) * 8) + 8 +
                        (ulong)(uVar169 & 0xf) * 0x2110) != 0) break;
            uVar169 = uVar169 + 1;
          } while ((int)uVar169 < iVar183);
        }
        local_38 = puVar170;
        if ((int)uVar169 < iVar183) {
          piVar157 = (int *)(DAT_1018450c8 + 0xc);
          do {
            lVar153 = (ulong)(uVar169 & 0xf) * 0x2110;
            lVar152 = *(long *)(*(long *)(puVar166[0x10] + (ulong)(uVar169 >> 4) * 8) + 0x2020 +
                               lVar153);
            if (lVar152 != 0) {
              puStack_40 = (uint *)0x100a1239e;
              FUN_100a479f6(*puVar166,*(undefined4 *)(lVar152 + 0x10));
              *(undefined8 *)
               (*(long *)(puVar166[0x10] + (ulong)(uVar169 >> 4) * 8) + 0x2020 + lVar153) = 0;
            }
            puStack_40 = (uint *)0x100a123bf;
            FUN_100a12c7e(piVar157,uVar169);
            uVar169 = uVar169 + 1;
            iVar183 = *piVar157;
            if ((int)uVar169 < iVar183) {
              do {
                if (*(int *)(*(long *)(puVar166[0x10] + (ulong)(uVar169 >> 4) * 8) + 8 +
                            (ulong)(uVar169 & 0xf) * 0x2110) != 0) break;
                uVar169 = uVar169 + 1;
              } while ((int)uVar169 < iVar183);
            }
          } while ((int)uVar169 < iVar183);
        }
        lVar152 = puVar166[9];
        lVar153 = puVar166[10];
        if (lVar153 != lVar152) {
          uVar177 = 0;
          lVar154 = 0x2020;
          do {
            if (*(long *)(lVar152 + lVar154) != 0) {
              puStack_40 = (uint *)0x100a12423;
              FUN_100a479f6(*puVar166,*(undefined4 *)(*(long *)(lVar152 + lVar154) + 0x10));
              lVar152 = puVar166[9];
              *(undefined8 *)(lVar152 + lVar154) = 0;
              lVar153 = puVar166[10];
            }
            uVar177 = uVar177 + 1;
            lVar154 = lVar154 + 0x2110;
          } while (uVar177 < (ulong)((lVar153 - lVar152 >> 4) * -0x2353b860c950d10f));
        }
        while (lVar153 != lVar152) {
          puVar167 = (undefined8 *)(lVar153 + -0x2110);
          lVar153 = lVar153 + -0x2110;
          puStack_40 = (uint *)0x100a12472;
          (**(code **)*puVar167)(lVar153);
        }
        puVar166[10] = lVar152;
        lVar152 = puVar166[0x15];
        if (lVar152 != puVar166[0x14]) {
          uVar177 = 0;
          lVar152 = puVar166[0x14];
          do {
            uVar169 = *(uint *)(lVar152 + uVar177 * 4);
            puStack_40 = (uint *)0x100a124c8;
            FUN_100a12d1c(*(undefined8 *)
                           (*(long *)(puVar166[0x1b36] + (ulong)(uVar169 >> 4) * 8) + 0x268 +
                           (ulong)(uVar169 & 0xf) * 0x2b8),
                          *(undefined8 *)(puVar166[0x17] + uVar177 * 8));
            uVar177 = uVar177 + 1;
            lVar152 = puVar166[0x14];
          } while (uVar177 < (ulong)(puVar166[0x15] - lVar152 >> 2));
        }
        puVar166[0x18] = puVar166[0x17];
        puVar166[0x15] = lVar152;
        iVar183 = *(int *)(puVar166 + 0x1b32);
        if (iVar183 < 1) {
          uVar169 = 0;
        }
        else {
          uVar169 = 0;
          do {
            if (*(int *)(*(long *)(puVar166[0x1b36] + (ulong)(uVar169 >> 4) * 8) + 8 +
                        (ulong)(uVar169 & 0xf) * 0x2b8) != 0) break;
            uVar169 = uVar169 + 1;
          } while ((int)uVar169 < iVar183);
        }
        if ((int)uVar169 < iVar183) {
          do {
            if (*(char *)(*(long *)(puVar166[0x1b36] + (ulong)(uVar169 >> 4) * 8) + 0x280 +
                         (ulong)(uVar169 & 0xf) * 0x2b8) != '\0') {
              local_38._0_7_ = (uint7)(uint6)local_38;
              puStack_40 = (uint *)0x100a12573;
              FUN_10094283e(puVar166,uVar169,(long)&local_38 + 6);
              iVar183 = *(int *)(puVar166 + 0x1b32);
            }
            uVar169 = uVar169 + 1;
            if ((int)uVar169 < iVar183) {
              do {
                if (*(int *)(*(long *)(puVar166[0x1b36] + (ulong)(uVar169 >> 4) * 8) + 8 +
                            (ulong)(uVar169 & 0xf) * 0x2b8) != 0) break;
                uVar169 = uVar169 + 1;
              } while ((int)uVar169 < iVar183);
            }
          } while ((int)uVar169 < iVar183);
        }
        iVar183 = *(int *)(puVar166 + 1);
        if (iVar183 < 1) {
          uVar169 = 0;
        }
        else {
          uVar169 = 0;
          do {
            if (*(int *)(*(long *)(puVar166[5] + (ulong)(uVar169 >> 4) * 8) + 8 +
                        (ulong)(uVar169 & 0xf) * 0x94a0) != 0) break;
            uVar169 = uVar169 + 1;
          } while ((int)uVar169 < iVar183);
        }
        if ((int)uVar169 < iVar183) {
          do {
            lVar152 = *(long *)(puVar166[5] + (ulong)(uVar169 >> 4) * 8);
            lVar154 = (ulong)(uVar169 & 0xf) * 0x94a0;
            lVar153 = *(long *)(lVar152 + 0xa38 + lVar154);
            if (lVar153 != 0) {
              uVar146 = *(undefined4 *)(lVar153 + 0x10);
              puStack_40 = (uint *)0x100a1261f;
              FUN_100aa87e0(lVar152 + lVar154);
              puStack_40 = (uint *)0x100a1262a;
              FUN_100a479f6(*puVar166,uVar146);
            }
            local_38 = (uint *)((ulong)local_38 & 0xffffffffffffff);
            puStack_40 = (uint *)0x100a1263b;
            FUN_100a11e32(puVar166,uVar169,(long)&local_38 + 7);
            uVar169 = uVar169 + 1;
            iVar183 = *(int *)(puVar166 + 1);
            if ((int)uVar169 < iVar183) {
              do {
                if (*(int *)(*(long *)(puVar166[5] + (ulong)(uVar169 >> 4) * 8) + 8 +
                            (ulong)(uVar169 & 0xf) * 0x94a0) != 0) break;
                uVar169 = uVar169 + 1;
              } while ((int)uVar169 < iVar183);
            }
          } while ((int)uVar169 < iVar183);
        }
        lVar152 = 0xf4e0;
        do {
          if (*(int *)(lVar152 + 0x101837a48) == 2) {
            *(undefined4 *)(lVar152 + 0x101846dcc) = 0xffffffff;
            *(undefined1 *)((long)&DAT_101846dd0 + lVar152) = 0;
          }
          lVar152 = lVar152 + 0x103c8;
        } while (lVar152 != 0xfea630);
        lVar152 = puVar166[0x1b28];
        if (lVar152 != puVar166[0x1b27]) {
          uVar177 = 0;
          lVar152 = puVar166[0x1b27];
          do {
            puStack_40 = (uint *)0x100a126ca;
            FUN_100a479f6(*puVar166,*(undefined4 *)(*(long *)(lVar152 + uVar177 * 8) + 0x10));
            uVar177 = uVar177 + 1;
            lVar152 = puVar166[0x1b27];
          } while (uVar177 < (ulong)(puVar166[0x1b28] - lVar152 >> 3));
        }
        puVar166[0x1b28] = lVar152;
        lVar152 = -0x9c00;
        do {
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7d0) = 0;
          uVar155 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa750);
          uVar189 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa758);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa710) = uVar155;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa718) = uVar189;
          uVar5 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa760);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa720) = uVar5;
          uVar6 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa768);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa728) = uVar6;
          uVar7 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa770);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa730) = uVar7;
          uVar8 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa778);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa738) = uVar8;
          uVar9 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa780);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa740) = uVar9;
          uVar10 = *(undefined8 *)((long)puVar166 + lVar152 + 0xa788);
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa748) = uVar10;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa790) = uVar155;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa798) = uVar189;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7a0) = uVar5;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7a8) = uVar6;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7b0) = uVar7;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7b8) = uVar8;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7c0) = uVar9;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa7c8) = uVar10;
          *(undefined8 *)((long)puVar166 + lVar152 + 0xa800) = 0;
          lVar152 = lVar152 + 0x138;
        } while (lVar152 != 0);
        if (DAT_101464ca8 != 0) {
          puVar166[0x19b4] = (&DAT_101843d90)[*(int *)(puVar166 + 0x19b3)] + 300000;
        }
        puStack_40 = (uint *)0x100a12803;
        FUN_100a47432(*puVar166);
        *(undefined1 *)((long)puVar166 + 0x59cf9) = 1;
        local_38 = (uint *)((ulong)local_38 & 0xffffffff00000000);
        iVar183 = 0;
        do {
          puStack_40 = (uint *)0x100a1282d;
          FUN_10093e38e(puVar166 + (long)iVar183 * 4 + 0x14dd,&local_38);
          iVar151 = (int)local_38;
          iVar183 = (int)local_38 + 1;
          local_38 = (uint *)CONCAT44(local_38._4_4_,iVar183);
        } while (iVar151 < 0xfa);
        return;
      }
      goto LAB_100a10a38;
    }
    break;
  case 0x2a:
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auStack_838 = (undefined1  [4])uVar146;
    if (*local_bb8 < uVar176) {
      FUN_100a50eca(auStack_838);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x2b:
    uVar182 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar180 = param_10[0x17e];
    uVar184 = param_10[0x17f];
    uVar169 = uVar184 + 0x11;
    auStack_ae8._0_4_ = 0.0;
    if ((int)uVar180 < (int)uVar169) {
      uVar169 = uVar184;
    }
    else {
      uVar185 = 0x20 - (uVar184 & 0x1f);
      uVar177 = 0x11;
      if (uVar185 < 0x11) {
        uVar177 = (ulong)uVar185;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uVar175 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar184 >> 5) * 4)) >> sVar159;
      if (uVar185 < 0x11) {
        uVar175 = uVar175 & ~((&DAT_101464cac)[0x11 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x11 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar184 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      auStack_ae8._0_4_ = (float)uVar175 * 0.01 + 0.0;
    }
    if ((int)uVar169 < (int)uVar180) {
      uVar185 = uVar169 + 1;
      lVar152 = *(long *)(param_10 + 0x17c);
      bVar160 = (byte)uVar169 & 0x1f;
      uVar175 = DAT_101464cb0 << bVar160;
      uVar184 = *(uint *)(lVar152 + (long)((int)uVar169 >> 5) * 4);
      param_10[0x17f] = uVar185;
      fVar193 = 0.0;
      if ((0 < (int)((uVar175 & uVar184) >> bVar160)) && ((int)(uVar169 + 0x15) <= (int)uVar180)) {
        uVar180 = 0x20 - (uVar185 & 0x1f);
        uVar177 = 0x14;
        if (uVar180 < 0x14) {
          uVar177 = (ulong)uVar180;
        }
        sVar159 = (sbyte)(uVar185 & 0x1f);
        uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                  *(uint *)(lVar152 + (long)((int)uVar185 >> 5) * 4)) >> sVar159;
        if (uVar180 < 0x14) {
          uVar184 = uVar184 & ~((&DAT_101464cac)[0x14 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                    ((&DAT_101464cac)[0x14 - (int)uVar177] &
                    *(uint *)(lVar152 + 4 + (long)((int)uVar185 >> 5) * 4)) <<
                    ((byte)uVar177 & 0x1f);
        }
        *local_bc8 = uVar169 + 0x15;
        fVar193 = (float)uVar184 * 0.01 + -3000.0;
      }
    }
    else {
      fVar193 = 0.0;
    }
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,fVar193);
    if (*local_bb8 < uVar176) {
      lVar153 = (ulong)(uVar182 & 0xf) * 0x2b8 +
                *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar182 >> 4) * 8);
      puVar166 = &uStack_b88;
      uStack_b88 = uStack_b88 & 0xffffffff00000000;
      puVar171 = auStack_838;
      puVar167 = (undefined8 *)auStack_ae8;
      puVar181 = &uStack_8d8;
code_r0x000100a0dd59:
      FUN_100a1284e(lVar153,puVar171,puVar167,puVar166,puVar181);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x2c:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    local_b90 = (undefined8 *)FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    FUN_100a115be(auStack_ae8,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    uVar184 = uStack_b88._4_4_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar176 = param_10[0x17e];
    uVar180 = param_10[0x17f];
    uVar169 = uVar180 + 0x11;
    fVar193 = 0.0;
    if ((int)uVar176 < (int)uVar169) {
      uVar169 = uVar180;
    }
    else {
      uVar182 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 0x11;
      if (uVar182 < 0x11) {
        uVar177 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159;
      if (uVar182 < 0x11) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[0x11 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x11 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169;
      fVar193 = (float)uVar185 * 0.01 + 0.0;
    }
    uStack_8d8 = CONCAT44(uStack_8d8._4_4_,fVar193);
    if ((int)uVar169 < (int)uVar176) {
      uVar182 = uVar169 + 1;
      lVar152 = *(long *)(param_10 + 0x17c);
      bVar160 = (byte)uVar169 & 0x1f;
      uVar185 = DAT_101464cb0 << bVar160;
      uVar180 = *(uint *)(lVar152 + (long)((int)uVar169 >> 5) * 4);
      param_10[0x17f] = uVar182;
      uStack_b88 = (ulong)uStack_b88._4_4_ << 0x20;
      if ((uVar185 & uVar180) >> bVar160 != 0) {
        fVar193 = 0.0;
        if ((int)(uVar169 + 0x15) <= (int)uVar176) {
          uVar176 = 0x20 - (uVar182 & 0x1f);
          uVar177 = 0x14;
          if (uVar176 < 0x14) {
            uVar177 = (ulong)uVar176;
          }
          sVar159 = (sbyte)(uVar182 & 0x1f);
          uVar180 = ((&DAT_101464cac)[uVar177] << sVar159 &
                    *(uint *)(lVar152 + (long)((int)uVar182 >> 5) * 4)) >> sVar159;
          if (uVar176 < 0x14) {
            uVar180 = uVar180 & ~((&DAT_101464cac)[0x14 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                      ((&DAT_101464cac)[0x14 - (int)uVar177] &
                      *(uint *)(lVar152 + 4 + (long)((int)uVar182 >> 5) * 4)) <<
                      ((byte)uVar177 & 0x1f);
          }
          *local_bc8 = uVar169 + 0x15;
          fVar193 = (float)uVar180 * 0.01 + -3000.0;
        }
        uStack_b88 = CONCAT44(uVar184,fVar193);
      }
    }
    else {
      uStack_b88 = (ulong)uStack_b88._4_4_ << 0x20;
    }
    puVar166 = DAT_1018450c8;
    if (*local_bb8 < (uint)piStack_bd0) {
      uVar177 = (ulong)local_b90 >> 4 & 0xfffffff;
      lVar152 = *(long *)(DAT_1018450c8[0x1b36] + uVar177 * 8);
      lVar153 = (ulong)((uint)local_b90 & 0xf) * 0x2b8;
      *(uint **)(lVar152 + 0x54 + lVar153) = puStack_800;
      *(uint **)(lVar152 + 0x4c + lVar153) = puStack_808;
      *(ulong *)(lVar152 + 0x44 + lVar153) = CONCAT44(uStack_80c,uStack_810);
      *(ulong *)(lVar152 + 0x3c + lVar153) = uStack_818;
      *(undefined8 *)(lVar152 + 0x34 + lVar153) = auStack_828._8_8_;
      *(undefined8 *)(lVar152 + 0x2c + lVar153) = auStack_828._0_8_;
      *(ulong **)(lVar152 + 0x24 + lVar153) = uStack_830;
      *(undefined4 **)(lVar152 + 0x1c + lVar153) = _auStack_838;
      lVar153 = lVar153 + *(long *)(puVar166[0x1b36] + uVar177 * 8);
      puVar166 = &uStack_918;
      uStack_918 = uStack_918 & 0xffffffff00000000;
      puVar171 = auStack_ae8;
      puVar167 = &uStack_8d8;
      puVar181 = &uStack_b88;
      goto code_r0x000100a0dd59;
    }
    break;
  case 0x2d:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    auVar205 = auStack_828;
    if (*local_bb8 < uVar176) {
      lVar152 = (ulong)(uVar169 & 0xf) * 0x2b8 +
                *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar169 >> 4) * 8);
      if (*(uint **)PTR____stack_chk_guard_100c10798 == local_38) {
        FUN_100a21048();
        if (*(char *)(lVar152 + 0x194) == '\0') {
          lVar153 = (&DAT_101843d90)[*(int *)(lVar152 + 0x178)];
        }
        else {
          lVar153 = (&DAT_101843d90)[*(int *)(lVar152 + 0x178)];
          fVar193 = (((float)(lVar153 - *(long *)(lVar152 + 0x180)) / 100000.0) /
                    *(float *)(lVar152 + 0x170)) * *(float *)(lVar152 + 0x18c);
          *(float *)(lVar152 + 0x198) = *(float *)(lVar152 + 0x19c) + fVar193;
          *(float *)(lVar152 + 400) = fVar193 + *(float *)(lVar152 + 400);
        }
        *(undefined8 *)(lVar152 + 0x154) = *(undefined8 *)(lVar152 + 0x54);
        *(undefined8 *)(lVar152 + 0x14c) = *(undefined8 *)(lVar152 + 0x4c);
        *(undefined8 *)(lVar152 + 0x144) = *(undefined8 *)(lVar152 + 0x44);
        *(undefined8 *)(lVar152 + 0x13c) = *(undefined8 *)(lVar152 + 0x3c);
        *(undefined8 *)(lVar152 + 0x134) = *(undefined8 *)(lVar152 + 0x34);
        *(undefined8 *)(lVar152 + 300) = *(undefined8 *)(lVar152 + 0x2c);
        *(undefined8 *)(lVar152 + 0x124) = *(undefined8 *)(lVar152 + 0x24);
        *(undefined8 *)(lVar152 + 0x11c) = *(undefined8 *)(lVar152 + 0x1c);
        *(undefined8 *)(lVar152 + 0xdc) = *(undefined8 *)(lVar152 + 0x1c);
        *(undefined8 *)(lVar152 + 0xe4) = *(undefined8 *)(lVar152 + 0x24);
        *(undefined8 *)(lVar152 + 0xec) = *(undefined8 *)(lVar152 + 0x2c);
        *(undefined8 *)(lVar152 + 0xf4) = *(undefined8 *)(lVar152 + 0x34);
        *(undefined8 *)(lVar152 + 0xfc) = *(undefined8 *)(lVar152 + 0x3c);
        *(undefined8 *)(lVar152 + 0x104) = *(undefined8 *)(lVar152 + 0x44);
        *(undefined8 *)(lVar152 + 0x10c) = *(undefined8 *)(lVar152 + 0x4c);
        *(undefined8 *)(lVar152 + 0x114) = *(undefined8 *)(lVar152 + 0x54);
        *(undefined4 *)(lVar152 + 0x16c) = 0xffffffff;
        *(long *)(lVar152 + 0x180) = lVar153;
        *(undefined4 *)(lVar152 + 0x188) = 0;
        return;
      }
      goto LAB_100a10a38;
    }
    break;
  case 0x2e:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      FUN_100a21bea((ulong)(uVar169 & 0xf) * 0x2b8 +
                    *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar169 >> 4) * 8),auStack_838);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x2f:
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    iVar183 = 0;
    if ((int)(uVar169 + 0x11) <= (int)param_10[0x17e]) {
      uVar180 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0x11;
      if (uVar180 < 0x11) {
        uVar177 = (ulong)uVar180;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar180 < 0x11) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[0x11 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x11 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 0x11;
      iVar183 = (int)((float)uVar184 * 0.01 + 0.0);
    }
    if (*local_bb8 < uVar176) {
      FUN_100a3a050(DAT_1018450c8,uVar146,auStack_838,iVar183);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x30:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f230,&UNK_100b4f234);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    local_bc8 = (uint *)CONCAT44(local_bc8._4_4_,uVar146);
    FUN_100a115be(auStack_838,param_10,&UNK_100b4f238,&UNK_100b4f23c,&UNK_100b4f240,&UNK_100b4f244,
                  &UNK_100b4f248,&UNK_100b4f24c);
    auStack_ae8._0_4_ = 0xe;
    uStack_8d8._0_4_ = -1000;
    iVar183 = FUN_100a10e24(param_10,auStack_ae8,&uStack_8d8);
    auStack_ae8._0_4_ = 1;
    uStack_8d8 = (ulong)uStack_8d8._4_4_ << 0x20;
    FUN_100a10e24(param_10,auStack_ae8,&uStack_8d8);
    lVar152 = DAT_1028261f8;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < (uint)piStack_bd0) {
      lVar153 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar169 >> 4) * 8);
      _DAT_10145d638 = (long)(int)uVar169;
      lVar154 = (ulong)(uVar169 & 0xf) * 0x2b8;
      iVar151 = *(int *)(lVar153 + 0x1b8 + lVar154);
      local_ba8._0_8_ = lVar153;
      *(float *)(lVar153 + 0x274 + lVar154) = (float)iVar183;
      _DAT_10145d640 = 0;
      _DAT_10145db78 = _auStack_838;
      _DAT_10145db80 = uStack_830;
      _DAT_10145db88 = (ulong *)auStack_828._0_8_;
      _DAT_10145db90 = auStack_828._8_8_;
      _DAT_10145db98 = uStack_818;
      _DAT_10145dba0 = CONCAT44(uStack_80c,uStack_810);
      _DAT_10145dba8 = puStack_808;
      _DAT_10145dbb0 = puStack_800;
      _DAT_10145dbe8 = (float)(int)(uint)local_bc8;
      *(uint *)(DAT_1018450c0 + 0x197cc) = uVar169;
      lVar153 = (long)iVar151 * 0x118;
      if (0 < *(int *)(lVar152 + 0x100 + lVar153)) {
        piVar157 = (int *)(lVar152 + 0x100 + lVar153);
        lVar152 = 0;
        lVar153 = 0;
        do {
          FUN_100ae6ea2(*(long *)(piVar157 + 2) + lVar152,0xffffffd6);
          lVar153 = lVar153 + 1;
          lVar152 = lVar152 + 0xc0;
        } while (lVar153 < *piVar157);
      }
      auVar53._8_8_ = auStack_828._8_8_;
      auVar53._0_8_ = auStack_828._0_8_;
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      if (iVar183 < 1) {
        lVar152 = *(long *)(local_ba8._0_8_ + 0x268 + lVar154);
        auVar205 = auVar53;
        if (*(long *)(lVar152 + 0x140) != *(long *)(lVar152 + 0x138)) {
          lVar153 = local_ba8._0_8_ + 0x268;
          uVar177 = 0;
          do {
            plVar3 = *(long **)(*(long *)(lVar152 + 0x138) + uVar177 * 8);
            auStack_ae8._0_4_ = 2;
            uStack_8d8 = CONCAT71(uStack_8d8._1_7_,1);
            (**(code **)(*plVar3 + 0x88))(plVar3,auStack_ae8,&uStack_8d8);
            auVar205._8_8_ = auStack_828._8_8_;
            auVar205._0_8_ = auStack_828._0_8_;
            uVar177 = uVar177 + 1;
            lVar152 = *(long *)(lVar153 + lVar154);
          } while (uVar177 < (ulong)(*(long *)(lVar152 + 0x140) - *(long *)(lVar152 + 0x138) >> 3));
        }
      }
    }
    break;
  case 0x31:
    auVar205 = auVar52;
    if (*param_11 < uVar176) {
      _auStack_838 = ZEXT816(0x1ffffffff) << 0x40;
      auStack_828._0_8_ = 0;
      auStack_828._8_8_ = 0;
      uStack_818 = 0x3f800000;
      auStack_ae8._0_8_ = (ulong)(uint)auStack_ae8._4_4_ << 0x20;
      auVar205 = ZEXT816(0);
      if (DAT_101465228 == 0) {
        FUN_100a451c0(uRam000000010282641c,auStack_838,auStack_ae8);
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
      }
    }
    break;
  case 0x32:
    uVar146 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    auStack_838 = (undefined1  [4])uVar146;
    auStack_ae8._0_4_ = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      FUN_100a44df0(DAT_1018450c8,auStack_838,auStack_ae8);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x33:
    uVar180 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auStack_838 = (undefined1  [4])0x2;
    auStack_ae8._0_8_ = auStack_ae8._0_8_ & 0xffffffff00000000;
    uVar146 = FUN_100a10e24(param_10);
    auVar141._8_8_ = auStack_828._8_8_;
    auVar141._0_8_ = auStack_828._0_8_;
    auVar140._8_8_ = auStack_828._8_8_;
    auVar140._0_8_ = auStack_828._0_8_;
    auVar139._8_8_ = auStack_828._8_8_;
    auVar139._0_8_ = auStack_828._0_8_;
    auVar138._8_8_ = auStack_828._8_8_;
    auVar138._0_8_ = auStack_828._0_8_;
    auVar51._8_8_ = auStack_828._8_8_;
    auVar51._0_8_ = auStack_828._0_8_;
    auVar50._8_8_ = auStack_828._8_8_;
    auVar50._0_8_ = auStack_828._0_8_;
    auVar49._8_8_ = auStack_828._8_8_;
    auVar49._0_8_ = auStack_828._0_8_;
    auVar48._8_8_ = auStack_828._8_8_;
    auVar48._0_8_ = auStack_828._0_8_;
    auVar47._8_8_ = auStack_828._8_8_;
    auVar47._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    uVar169 = param_10[0x17f];
    fVar193 = 0.0;
    if ((int)(uVar169 + 10) <= (int)param_10[0x17e]) {
      uVar184 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 10;
      if (uVar184 < 10) {
        uVar177 = (ulong)uVar184;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar184 < 10) {
        uVar182 = uVar182 & ~((&DAT_101464cac)[10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[10 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *local_bc8 = uVar169 + 10;
      fVar193 = (float)uVar182 * 0.01 + 0.0;
    }
    if (-1 < (int)uVar180) {
      auVar205 = auVar47;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar48;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar49;
          if ((int)uVar180 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar180 >> 4) * 8);
            lVar153 = (ulong)(uVar180 & 0xf) * 0x94a0;
            auVar205 = auVar50;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              auVar205 = auVar51;
              switch(uVar146) {
              case 0:
                *(float *)(lVar152 + 0x91d0 + lVar153) = fVar193;
                auVar205 = auVar141;
                break;
              case 1:
                *(float *)(lVar152 + 0x91d4 + lVar153) = fVar193;
                auVar205 = auVar140;
                break;
              case 2:
                *(float *)(lVar152 + 0x91d8 + lVar153) = fVar193;
                auVar205 = auVar139;
                break;
              case 3:
                *(float *)(lVar152 + 0x91dc + lVar153) = fVar193;
                auVar205 = auVar138;
              }
            }
          }
        }
      }
    }
    break;
  case 0x35:
  case 0x38:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    FUN_100a10f42(param_10,auStack_ae8,0x32);
    uVar176 = param_10[0x17f];
    uVar169 = uVar176 + 0xe;
    uVar180 = 0;
    if ((int)param_10[0x17e] < (int)uVar169) {
      uVar182 = 0;
      uVar169 = uVar176;
    }
    else {
      uVar184 = 0x20 - (uVar176 & 0x1f);
      uVar177 = 0xe;
      if (uVar184 < 0xe) {
        uVar177 = (ulong)uVar184;
      }
      sVar159 = (sbyte)(uVar176 & 0x1f);
      uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar176 >> 5) * 4)) >> sVar159;
      if (uVar184 < 0xe) {
        uVar182 = uVar182 & ~((&DAT_101464cac)[0xe - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xe - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar176 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar169;
    }
    lVar152 = local_ba8._0_8_;
    if ((int)(uVar169 + 0xe) <= (int)param_10[0x17e]) {
      uVar176 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0xe;
      if (uVar176 < 0xe) {
        uVar177 = (ulong)uVar176;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar180 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >>
                sVar159;
      if (uVar176 < 0xe) {
        uVar180 = uVar180 & ~((&DAT_101464cac)[0xe - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0xe - (int)uVar177] &
                  *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + 4 + (long)((int)uVar169 >> 5) * 4))
                  << ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar169 + 0xe;
    }
    FUN_100a10f42(local_ba8._0_8_,&uStack_8d8,0x32);
    uVar169 = *(uint *)(lVar152 + 0x5fc);
    uStack_bdc = 0;
    if ((int)(uVar169 + 0x10) <= *(int *)(lVar152 + 0x5f8)) {
      uVar176 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0x10;
      if (uVar176 < 0x10) {
        uVar177 = (ulong)uVar176;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uStack_bdc = ((&DAT_101464cac)[uVar177] << sVar159 &
                   *(uint *)(*(long *)(lVar152 + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >> sVar159
      ;
      if (uVar176 < 0x10) {
        uStack_bdc = uStack_bdc & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f))
                     | ((&DAT_101464cac)[0x10 - (int)uVar177] &
                       *(uint *)(*(long *)(lVar152 + 0x5f0) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                       ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar169 + 0x10;
      lVar152 = local_ba8._0_8_;
    }
    local_b90 = (undefined8 *)((ulong)local_b90 & 0xffffffff00000000);
    FUN_100a10f42(lVar152,&uStack_b88,0x32);
    uVar169 = *(uint *)(lVar152 + 0x5fc);
    if ((int)(uVar169 + 0x10) <= *(int *)(lVar152 + 0x5f8)) {
      uVar176 = 0x20 - (uVar169 & 0x1f);
      uVar177 = 0x10;
      if (uVar176 < 0x10) {
        uVar177 = (ulong)uVar176;
      }
      sVar159 = (sbyte)(uVar169 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(lVar152 + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >> sVar159;
      if (uVar176 < 0x10) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[0x10 - (int)uVar177] &
                  *(uint *)(*(long *)(lVar152 + 0x5f0) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar184);
      *puVar170 = uVar169 + 0x10;
      lVar152 = local_ba8._0_8_;
    }
    uStack_c18 = (undefined8 *)CONCAT44(uStack_c18._4_4_,uVar182);
    FUN_100a10f42(lVar152,&uStack_918,0x32);
    uStack_bd4 = FUN_100a10e24(lVar152,&DAT_10145c120,&UNK_100b4f1d4);
    uStack_bfc = FUN_100a10e24(lVar152,&DAT_10145c120,&UNK_100b4f1d4);
    iVar183 = *(int *)(lVar152 + 0x5f8);
    uVar169 = *(uint *)(lVar152 + 0x5fc);
    uStack_c04 = 0;
    if ((int)uVar169 < iVar183) {
      bVar160 = (byte)uVar169 & 0x1f;
      uStack_c00 = (DAT_101464cb0 << bVar160 &
                   *(uint *)(*(long *)(lVar152 + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >> bVar160
      ;
      *(uint *)(lVar152 + 0x5fc) = uVar169 + 1;
      uVar169 = uVar169 + 1;
    }
    else {
      uStack_c00 = 0;
    }
    uVar176 = uVar169;
    if ((int)uVar169 < iVar183) {
      uVar176 = uVar169 + 1;
      bVar160 = (byte)uVar169 & 0x1f;
      uStack_c04 = (DAT_101464cb0 << bVar160 &
                   *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar169 >> 5) * 4)) >>
                   bVar160;
      *(uint *)(local_ba8._0_8_ + 0x5fc) = uVar176;
    }
    uStack_c38 = (undefined4 *)0x0;
    puStack_c30 = (undefined4 *)0x0;
    puStack_c28 = (undefined4 *)0x0;
    if ((int)uVar176 < iVar183) {
      bVar160 = (byte)uVar176 & 0x1f;
      uVar184 = DAT_101464cb0 << bVar160;
      uVar169 = *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar176 >> 5) * 4);
      *(uint *)(local_ba8._0_8_ + 0x5fc) = uVar176 + 1;
      uVar176 = uVar176 + 1;
      if ((uVar184 & uVar169) >> bVar160 != 0) {
        do {
          uStack_bd8 = 0x20;
          uStack_c48 = 0x80000000;
          uVar146 = FUN_100a10e24(local_ba8._0_8_,&uStack_bd8,&uStack_c48);
          auStack_838 = (undefined1  [4])uVar146;
          if (puStack_c30 == puStack_c28) {
            FUN_1008e56ae(&uStack_c38,auStack_838);
          }
          else {
            *puStack_c30 = uVar146;
            puStack_c30 = puStack_c30 + 1;
          }
          iVar183 = *(int *)(local_ba8._0_8_ + 0x5f8);
          uVar169 = *(uint *)(local_ba8._0_8_ + 0x5fc);
          if (iVar183 <= (int)uVar169) {
            uVar176 = uVar169;
            break;
          }
          uVar176 = uVar169 + 1;
          bVar160 = (byte)uVar169 & 0x1f;
          uVar184 = DAT_101464cb0 << bVar160;
          uVar169 = *(uint *)(*(long *)(local_ba8._0_8_ + 0x5f0) + (long)((int)uVar169 >> 5) * 4);
          *(uint *)(local_ba8._0_8_ + 0x5fc) = uVar176;
        } while ((uVar184 & uVar169) >> bVar160 != 0);
      }
    }
    uVar169 = uVar176 + 10;
    if ((int)uVar169 <= iVar183) {
      *local_bc8 = uVar169;
      uVar176 = uVar169;
    }
    if (uVar185 == 0x35) {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uStack_830;
      _auStack_838 = auVar14 << 0x40;
      if ((int)(uVar176 + 0x40) <= iVar183) {
        lVar152 = *(long *)(local_ba8._0_8_ + 0x5f0);
        iVar183 = 0;
        uVar169 = 0;
        do {
          uVar184 = 8 - (uVar176 & 7);
          if ((int)(0x40U - iVar183) <= (int)uVar184) {
            uVar184 = 0x40U - iVar183;
          }
          uVar182 = 8 - (uVar169 & 7);
          if ((int)uVar184 <= (int)uVar182) {
            uVar182 = uVar184;
          }
          sVar159 = (sbyte)(uVar169 & 7);
          sVar161 = (sbyte)(uVar176 & 7);
          uVar184 = (uint)(byte)auStack_838[(int)uVar169 >> 3] &
                    ~((&DAT_101464cac)[uVar182] << sVar159);
          uVar185 = (((&DAT_101464cac)[uVar182] << sVar161 &
                     (uint)*(byte *)(lVar152 + ((int)uVar176 >> 3))) >> sVar161) << sVar159;
          auStack_838[(int)uVar169 >> 3] = (byte)uVar184 | (byte)uVar185;
          iVar183 = iVar183 + uVar182;
          uVar176 = uVar176 + uVar182;
          uVar169 = uVar182 + uVar169;
          *local_bc8 = uVar176;
        } while (iVar183 < 0x40);
        if (((int)uVar169 < 0) && ((uVar184 | uVar185 & 0xff) >> ((char)uVar169 + 7U & 7) != 0)) {
          do {
            uVar176 = 8 - (uVar169 & 7);
            if ((int)-uVar169 < (int)uVar176) {
              uVar176 = -uVar169;
            }
            auStack_838[(int)uVar169 >> 3] =
                 auStack_838[(int)uVar169 >> 3] |
                 (byte)((&DAT_101464cac)[uVar176] << (sbyte)(uVar169 & 7));
            uVar169 = uVar176 + uVar169;
          } while ((int)uVar169 < 0);
        }
      }
      uStack_c40 = _auStack_838;
    }
    else {
      uStack_c40 = 0;
    }
    if ((*local_bb8 < (uint)piStack_bd0) && (DAT_101846e24 != '\0')) {
      local_bb8 = (uint *)(long)(int)*local_bf8;
      if (DAT_101846e10 != DAT_101846e08) {
        local_bc8 = &DAT_101846f80 + (long)local_bb8 * 0x40f2;
        lVar152 = 0;
        uVar177 = 0;
        do {
          puVar178 = DAT_101846e08;
          FUN_1008eec66(auStack_838,local_bc8);
          cVar143 = FUN_100ab18fe((long)puVar178 + lVar152,auStack_838);
          if (cVar143 == '\0') {
            if (uStack_830 != (ulong *)(auStack_828 + 8)) {
              _free(uStack_830);
            }
          }
          else {
            uVar169 = *(uint *)((long)puVar178 + lVar152 + 0x9c);
            uVar176 = local_bc8[1];
            if (uStack_830 != (ulong *)(auStack_828 + 8)) {
              _free(uStack_830);
            }
            if (uVar169 == (ushort)uVar176) goto code_r0x000100a0fa4d;
          }
          uVar177 = uVar177 + 1;
          lVar152 = lVar152 + 0x348;
        } while (uVar177 < (ulong)(((long)DAT_101846e10 - (long)DAT_101846e08 >> 3) *
                                  -0x7027027027027027));
      }
      puVar178 = DAT_101846e10;
      uStack_830 = (ulong *)(auStack_828 + 8);
      auStack_828._0_8_ = (ulong *)0x80;
      auStack_828._8_8_ = auStack_828._8_8_ & 0xffffffffffffff00;
      auVar15._12_4_ = 0;
      auVar15._0_12_ = _auStack_834;
      _auStack_838 = auVar15 << 0x20;
      uStack_778 = 0x80;
      auStack_770[0] = 0;
      auStack_788[0] = 0;
      puStack_6e8 = auStack_6d8;
      uStack_6e0 = 0x80;
      auStack_6d8[0] = 0;
      auStack_6f0[0] = 0;
      puStack_650 = auStack_640;
      uStack_648 = 0x80;
      uStack_644 = 0;
      auStack_640[0] = auStack_640[0] & 0xffffff00;
      auStack_658[0] = 0;
      puStack_5b8 = auStack_5a8;
      uStack_5b0 = 0x80;
      uStack_5ac = 0;
      auStack_5a8[0] = 0;
      auStack_5c0[0] = 0;
      uStack_500 = 0;
      pvStack_508 = (void *)0x0;
      pvStack_510 = (void *)0x0;
      uStack_790 = 0;
      uStack_7a0 = 0xffffffff00000000;
      uStack_798 = 0xffffffffffffffff;
      uStack_4f8 = 0;
      uStack_518 = 0;
      uStack_520 = 0;
      uStack_528 = 0;
      puStack_780 = auStack_770;
      if (DAT_101846e10 < _DAT_101846e18) {
        FUN_100ab1754(DAT_101846e10,(long)auStack_838);
        *(ulong *)(puVar178 + 0x2a) = uStack_790;
        *(ulong *)(puVar178 + 0x28) = uStack_798;
        *(undefined8 *)(puVar178 + 0x26) = uStack_7a0;
        FUN_100ab1754(puVar178 + 0x2c,(long)auStack_788);
        FUN_100ab1754(puVar178 + 0x52,(long)auStack_6f0);
        FUN_100ab1754(puVar178 + 0x78,(long)auStack_658);
        FUN_100ab1754(puVar178 + 0x9e,(long)auStack_5c0);
        *(undefined8 *)(puVar178 + 200) = uStack_518;
        *(undefined8 *)(puVar178 + 0xc6) = uStack_520;
        *(undefined8 *)(puVar178 + 0xc4) = uStack_528;
        *(undefined8 *)(puVar178 + 0xce) = 0;
        *(undefined8 *)(puVar178 + 0xcc) = 0;
        *(undefined8 *)(puVar178 + 0xca) = 0;
        *(void **)(puVar178 + 0xca) = pvStack_510;
        *(void **)(puVar178 + 0xcc) = pvStack_508;
        *(undefined8 *)(puVar178 + 0xce) = uStack_500;
        uStack_500 = 0;
        pvStack_508 = (void *)0x0;
        pvStack_510 = (void *)0x0;
        *(undefined8 *)(puVar178 + 0xd0) = uStack_4f8;
        DAT_101846e10 = DAT_101846e10 + 0xd2;
      }
      else {
        FUN_1008ea9e4(&DAT_101846e08,auStack_838);
        if (pvStack_510 != (void *)0x0) {
          pvStack_508 = pvStack_510;
          operator_delete(pvStack_510);
        }
      }
      if (puStack_5b8 != auStack_5a8) {
        _free(puStack_5b8);
      }
      if (puStack_650 != auStack_640) {
        _free(puStack_650);
      }
      if (puStack_6e8 != auStack_6d8) {
        _free(puStack_6e8);
      }
      if (puStack_780 != auStack_770) {
        _free(puStack_780);
      }
      if (uStack_830 != (ulong *)(auStack_828 + 8)) {
        _free(uStack_830);
      }
      puVar170 = local_bb8;
      puVar178 = DAT_101846e10;
      FUN_1008eec66(auStack_838,&DAT_101846f80 + (long)local_bb8 * 0x40f2);
      FUN_100ab1816(puVar178 + -0xd2,auStack_838);
      if (uStack_830 != (ulong *)(auStack_828 + 8)) {
        _free(uStack_830);
      }
      uVar184 = uStack_bd4;
      uVar176 = uStack_bdc;
      uVar169 = uStack_bfc;
      uVar174 = (ushort)local_b90;
      puVar178[-0xab] = (uint)(ushort)(&DAT_101846f84)[(long)puVar170 * 0x81e4];
      if ((int)(&DAT_101856444)[(long)puVar170 * 0x40f2] < 1) {
        if ((int)(float)uStack_c18 < 0x461) {
          dVar191 = 0.0;
        }
        else {
          dVar191 = 0.20000000298023224;
        }
        iVar151 = (int)(((*(double *)(local_ba8._0_8_ + 0x600) -
                         (double)(&DAT_101856450)[(long)puVar170 * 0x2079]) - dVar191) * 1000.0);
        iVar183 = 0;
        if (-1 < iVar151) {
          iVar183 = iVar151;
        }
      }
      else {
        iVar183 = (int)(&DAT_101856440)[(long)puVar170 * 0x40f2] /
                  (int)(&DAT_101856444)[(long)puVar170 * 0x40f2];
      }
      puVar178[-0xac] = iVar183;
      FUN_100ab186c(puVar178 + -0xa6,auStack_ae8);
      puVar178[-10] = (float)uStack_c18;
      puVar178[-9] = uVar180;
      FUN_100ab186c(puVar178 + -0x80,&uStack_8d8);
      puVar178[-0xaa] = uVar176 & 0xffff;
      *(undefined8 *)(puVar178 + -0xa8) = uStack_c40;
      FUN_100ab186c(puVar178 + -0x5a,&uStack_b88);
      puVar178[-0xa9] = (uint)uVar174;
      FUN_100ab186c(puVar178 + -0x34,&uStack_918);
      puVar178[-0xe] = uVar184;
      puVar178[-0xd] = uVar169;
      puVar178[-0xc] = uStack_c00;
      puVar178[-0xb] = uStack_c04;
      if (puStack_c30 != uStack_c38) {
        lVar152 = 0;
        uVar177 = 0;
        puVar162 = uStack_c38;
        do {
          puVar4 = *(undefined4 **)(puVar178 + -6);
          if (puVar4 == *(undefined4 **)(puVar178 + -4)) {
            FUN_1008e56ae(puVar178 + -8);
            puVar162 = uStack_c38;
          }
          else {
            *puVar4 = *(undefined4 *)((long)puVar162 + lVar152);
            *(undefined4 **)(puVar178 + -6) = puVar4 + 1;
          }
          uVar177 = uVar177 + 1;
          lVar152 = lVar152 + 4;
        } while (uVar177 < (ulong)((long)puStack_c30 - (long)puVar162 >> 2));
      }
      if (0 < DAT_10145c208) {
        DAT_10145c208 = DAT_10145c208 + -1;
      }
      uVar177 = ((long)DAT_101846df8 - DAT_101846df0 >> 3) * -0x7027027027027027;
      uVar165 = ((long)DAT_101846e10 - (long)DAT_101846e08 >> 3) * -0x7027027027027027;
      if ((uVar177 < uVar165) && (uVar177 = (ulong)(int)uVar177, uVar177 < uVar165)) {
        lVar152 = uVar177 * 0x348;
        while( true ) {
          puVar178 = DAT_101846df8;
          puStack_780 = auStack_770;
          uStack_830 = (ulong *)(auStack_828 + 8);
          auStack_828._0_8_ = (ulong *)0x80;
          auStack_828._8_8_ = auStack_828._8_8_ & 0xffffffffffffff00;
          auVar18._12_4_ = 0;
          auVar18._0_12_ = _auStack_834;
          _auStack_838 = auVar18 << 0x20;
          uStack_778 = 0x80;
          auStack_770[0] = 0;
          auStack_788[0] = 0;
          puStack_6e8 = auStack_6d8;
          uStack_6e0 = 0x80;
          auStack_6d8[0] = 0;
          auStack_6f0[0] = 0;
          puStack_650 = auStack_640;
          uStack_648 = 0x80;
          uStack_644 = 0;
          auStack_640[0] = auStack_640[0] & 0xffffff00;
          auStack_658[0] = 0;
          puStack_5b8 = auStack_5a8;
          uStack_5b0 = 0x80;
          uStack_5ac = 0;
          auStack_5a8[0] = 0;
          auStack_5c0[0] = 0;
          uStack_500 = 0;
          pvStack_508 = (void *)0x0;
          pvStack_510 = (void *)0x0;
          uStack_790 = 0;
          uStack_7a0 = 0xffffffff00000000;
          uStack_798 = 0xffffffffffffffff;
          uStack_4f8 = 0;
          uStack_520 = 0;
          uStack_528 = 0;
          uStack_518 = 0;
          if (DAT_101846df8 < DAT_101846e00) {
            FUN_100ab1754(DAT_101846df8,(long)auStack_838);
            *(ulong *)(puVar178 + 0x2a) = uStack_790;
            *(ulong *)(puVar178 + 0x28) = uStack_798;
            *(undefined8 *)(puVar178 + 0x26) = uStack_7a0;
            FUN_100ab1754(puVar178 + 0x2c,(long)auStack_788);
            FUN_100ab1754(puVar178 + 0x52,(long)auStack_6f0);
            FUN_100ab1754(puVar178 + 0x78,(long)auStack_658);
            FUN_100ab1754(puVar178 + 0x9e,(long)auStack_5c0);
            *(undefined8 *)(puVar178 + 200) = uStack_518;
            *(undefined8 *)(puVar178 + 0xc6) = uStack_520;
            *(undefined8 *)(puVar178 + 0xc4) = uStack_528;
            *(undefined8 *)(puVar178 + 0xce) = 0;
            *(undefined8 *)(puVar178 + 0xcc) = 0;
            *(undefined8 *)(puVar178 + 0xca) = 0;
            *(void **)(puVar178 + 0xca) = pvStack_510;
            *(void **)(puVar178 + 0xcc) = pvStack_508;
            *(undefined8 *)(puVar178 + 0xce) = uStack_500;
            uStack_500 = 0;
            pvStack_508 = (void *)0x0;
            pvStack_510 = (void *)0x0;
            *(undefined8 *)(puVar178 + 0xd0) = uStack_4f8;
            DAT_101846df8 = DAT_101846df8 + 0xd2;
          }
          else {
            FUN_1008ea9e4(&DAT_101846df0,auStack_838);
            if (pvStack_510 != (void *)0x0) {
              pvStack_508 = pvStack_510;
              operator_delete(pvStack_510);
            }
          }
          if (puStack_5b8 != auStack_5a8) {
            _free(puStack_5b8);
          }
          if (puStack_650 != auStack_640) {
            _free(puStack_650);
          }
          if (puStack_6e8 != auStack_6d8) {
            _free(puStack_6e8);
          }
          if (puStack_780 != auStack_770) {
            _free(puStack_780);
          }
          local_ba8._0_8_ = uVar177 + 1;
          if (uStack_830 != (ulong *)(auStack_828 + 8)) {
            _free(uStack_830);
          }
          puVar162 = DAT_101846e08;
          puVar178 = DAT_101846df8;
          local_bc8 = DAT_101846df8 + -0xd2;
          puVar170 = (uint *)((long)DAT_101846e08 + lVar152);
          FUN_100ab1816(local_bc8,puVar170);
          *(undefined8 *)(puVar178 + -0xa8) = *(undefined8 *)((long)puVar162 + lVar152 + 0xa8);
          uVar155 = *(undefined8 *)((long)puVar162 + lVar152 + 0x98);
          *(undefined8 *)(puVar178 + -0xaa) = *(undefined8 *)((long)puVar162 + lVar152 + 0xa0);
          *(undefined8 *)(puVar178 + -0xac) = uVar155;
          FUN_100ab1816(puVar178 + -0xa6);
          FUN_100ab1816(puVar178 + -0x80,(long)puVar162 + lVar152 + 0x148);
          FUN_100ab1816(puVar178 + -0x5a,(long)puVar162 + lVar152 + 0x1e0);
          lVar153 = (long)puVar162 + lVar152 + 0x278;
          FUN_100ab1816(puVar178 + -0x34,lVar153);
          *(undefined8 *)(puVar178 + -10) = *(undefined8 *)(lVar153 + 0xa8);
          uVar155 = *(undefined8 *)(lVar153 + 0x98);
          *(undefined8 *)(puVar178 + -0xc) = *(undefined8 *)(lVar153 + 0xa0);
          *(undefined8 *)(puVar178 + -0xe) = uVar155;
          if (puVar170 != local_bc8) {
            FUN_1008eabc2(puVar178 + -8,*(undefined8 *)((long)puVar162 + lVar152 + 0x328),
                          *(undefined8 *)((long)puVar162 + lVar152 + 0x330));
          }
          *(undefined8 *)(puVar178 + -2) = *(undefined8 *)((long)puVar162 + lVar152 + 0x340);
          if ((ulong)(((long)DAT_101846e10 - (long)DAT_101846e08 >> 3) * -0x7027027027027027) <=
              (ulong)local_ba8._0_8_) break;
          lVar152 = lVar152 + 0x348;
          uVar177 = local_ba8._0_8_;
        }
      }
    }
code_r0x000100a0fa4d:
    if (DAT_102822418 == _DAT_102822420) {
      FUN_1008e56ae(&DAT_102822410,local_bf8);
    }
    else {
      *DAT_102822418 = *local_bf8;
      DAT_102822418 = DAT_102822418 + 1;
    }
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (uStack_c38 != (undefined4 *)0x0) {
      puStack_c30 = uStack_c38;
      operator_delete(uStack_c38);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x36:
    uVar145 = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
    auVar42._8_8_ = auStack_828._8_8_;
    auVar42._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      (&DAT_101846f78)[(long)(int)*local_bf8 * 0x81e4] = uVar145;
      auVar205 = auVar42;
    }
    break;
  case 0x37:
    auVar205 = auVar40;
    if (*param_11 < uVar176) {
      if (DAT_102822418 == _DAT_102822420) {
        if (*(uint **)PTR____stack_chk_guard_100c10798 == local_38) {
          lVar152 = (long)DAT_102822418 - (long)DAT_102822410 >> 2;
          uVar177 = lVar152 + 1;
          if (uVar177 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            puStack_50 = (uint *)&UNK_1008e57cf;
            std::__vector_base_common<true>::__throw_length_error();
          }
          if ((ulong)((long)_DAT_102822420 - (long)DAT_102822410 >> 2) < 0x1fffffffffffffff) {
            uVar165 = (long)_DAT_102822420 - (long)DAT_102822410 >> 1;
            if (uVar165 < uVar177) {
              uVar165 = uVar177;
            }
          }
          else {
            uVar165 = 0x3fffffffffffffff;
          }
          puStack_50 = (uint *)0x1008e5723;
          FUN_1008e57d0(&puStack_48,uVar165,lVar152,&DAT_102822420);
          *local_38 = *param_9;
          puVar170 = local_38 + 1;
          sVar168 = (long)DAT_102822418 - (long)DAT_102822410;
          puStack_40 = (uint *)((long)puStack_40 - sVar168);
          if (0 < (long)sVar168) {
            puStack_50 = (uint *)0x1008e5759;
            local_38 = puVar170;
            _memcpy(puStack_40,DAT_102822410,sVar168);
            puVar170 = local_38;
          }
          local_38 = DAT_102822418;
          if (DAT_102822418 != DAT_102822410) {
            local_38 = (uint *)((~((long)DAT_102822418 + (-4 - (long)DAT_102822410)) &
                                0xfffffffffffffffcU) + (long)DAT_102822418);
          }
          pvVar156 = puStack_40;
          DAT_102822418 = puVar170;
          _DAT_102822420 = (uint *)unaff_RBX;
          if (DAT_102822410 != (uint *)0x0) {
            puStack_50 = (uint *)0x1008e57bc;
            puStack_48 = DAT_102822410;
            DAT_102822410 = puStack_40;
            puStack_40 = puStack_48;
            operator_delete(puStack_48);
            pvVar156 = DAT_102822410;
          }
          DAT_102822410 = pvVar156;
          return;
        }
        goto LAB_100a10a38;
      }
      *DAT_102822418 = *param_9;
      DAT_102822418 = DAT_102822418 + 1;
      auVar205 = auVar41;
    }
    break;
  case 0x39:
    auStack_838 = (undefined1  [4])0x0;
    if ((int)(uVar180 + 7) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 7;
      if (uVar169 < 7) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      auStack_838 = (undefined1  [4])
                    (((&DAT_101464cac)[uVar177] << sVar159 &
                     *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159);
      if (uVar169 < 7) {
        auStack_838 = (undefined1  [4])
                      ((uint)auStack_838 &
                       ~((&DAT_101464cac)[(uint)uVar177 ^ 7] << ((byte)uVar177 & 0x1f)) |
                      ((&DAT_101464cac)[(uint)uVar177 ^ 7] &
                      *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                      ((byte)uVar177 & 0x1f));
      }
      *puVar170 = uVar180 + 7;
    }
    _auStack_838 = CONCAT124(auVar206,auStack_838);
    uVar146 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    auStack_ae8._0_4_ = uVar146;
    if (*local_bb8 < uVar176) {
      FUN_100a8335c(DAT_1018450c8 + (long)(int)DAT_101846ec0 * 4 + 0x14dd,auStack_838,auStack_ae8);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
    }
    break;
  case 0x3a:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
      FUN_100a12b46(*(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8) + lVar153);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
      *(long *)(lVar152 + 0x92f8 + lVar153) =
           (&DAT_101843d90)[*(int *)(lVar152 + 0x92f0 + lVar153)] + 180000;
    }
    break;
  case 0x3b:
    fStack_854 = 0.0;
    if ((int)(uVar180 + 8) <= (int)uVar169) {
      uVar169 = 0x20 - (uVar180 & 0x1f);
      uVar177 = 8;
      if (uVar169 < 8) {
        uVar177 = (ulong)uVar169;
      }
      sVar159 = (sbyte)(uVar180 & 0x1f);
      uVar184 = ((&DAT_101464cac)[uVar177] << sVar159 &
                *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4)) >> sVar159;
      if (uVar169 < 8) {
        uVar184 = uVar184 & ~((&DAT_101464cac)[8 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                  ((&DAT_101464cac)[8 - (int)uVar177] &
                  *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)iVar183 * 4)) <<
                  ((byte)uVar177 & 0x1f);
      }
      *puVar170 = uVar180 + 8;
      fStack_854 = (float)uVar184 * 0.01 + 0.0;
    }
    auVar205 = auVar38;
    if (*param_11 < uVar176) {
      fStack_854 = fStack_854 +
                   (float)(ushort)(&DAT_10185643e)[(long)(int)DAT_101846ec0 * 0x81e4] * -0.0008;
      auVar205 = auVar39;
      if (0.01 < fStack_854) {
        lVar152 = (ulong)((&DAT_1018562ac)[(long)(int)DAT_101846ec0 * 0x40f2] & 0xf) * 0x94a0 +
                  *(long *)(DAT_1018450c8[5] +
                           (ulong)((uint)(&DAT_1018562ac)[(long)(int)DAT_101846ec0 * 0x40f2] >> 4) *
                           8);
        if (*(uint **)PTR____stack_chk_guard_100c10798 == local_38) {
          lVar153 = *(long *)PTR____stack_chk_guard_100c10798;
          if ((float)((&DAT_101843d90)[*(int *)(lVar152 + 0x330)] - *(long *)(lVar152 + 0x338)) /
              -100000.0 < fStack_854) {
            *(long *)(lVar152 + 0x338) =
                 (&DAT_101843d90)[*(int *)(lVar152 + 0x330)] - (long)(int)(fStack_854 * -100000.0);
          }
          if (((DAT_101464ca8 | 1) == 3) && (0 < *(int *)(lVar152 + 0x3c))) {
            uStack_844 = 0;
            auStack_640[4] = 0;
            auStack_640[5] = 0xbff00000;
            auStack_640[3] = 0;
            auStack_640[1] = 0;
            auStack_640[2] = 0;
            uStack_644 = 0;
            auStack_640[0] = 0;
            uStack_850 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            uStack_848 = 0x3b;
            local_38 = auStack_620;
            uStack_628 = 0x2ee000000000;
            puStack_40 = (void *)0x0;
            puStack_860 = (undefined *)0x100a777a1;
            FUN_1008eb74c(&uStack_628,&fStack_854,&DAT_100b4d9e4,&DAT_100b4d9e8,&DAT_100b4d9ec);
            puStack_860 = (undefined *)0x100a777b7;
            FUN_10091a282(&uStack_850,&uStack_628);
            if (puStack_40 != (void *)0x0) {
              puStack_860 = (undefined *)0x100a777c8;
              operator_delete(puStack_40);
              puStack_40 = (void *)0x0;
            }
            puStack_860 = (undefined *)0x100a777f6;
            FUN_10090a00e(&DAT_101846f28 + (long)*(int *)(lVar152 + 0x3c) * 0x40f2,&uStack_850);
          }
          if ((*(int *)(lVar152 + 0xc) == *(int *)(DAT_1018450c8 + 0x1a)) && (0.5 < fStack_854)) {
            uStack_628 = uStack_628 & 0xffffffffffffff00;
            puStack_860 = (undefined *)0x100a77830;
            FUN_100a77872(lVar152,&uStack_628,7);
          }
          if (*(long *)PTR____stack_chk_guard_100c10798 != lVar153) {
                    /* WARNING: Subroutine does not return */
            puStack_860 = &UNK_100a77851;
            ___stack_chk_fail();
          }
          return;
        }
        goto LAB_100a10a38;
      }
    }
    break;
  case 0x3c:
    uVar169 = FUN_100a10e24(param_10,&UNK_100b4f1d8,&UNK_100b4f1dc);
    auStack_838 = (undefined1  [4])0x1;
    auStack_ae8._0_8_ = auStack_ae8._0_8_ & 0xffffffff00000000;
    iVar183 = FUN_100a10e24(param_10);
    auVar37._8_8_ = auStack_828._8_8_;
    auVar37._0_8_ = auStack_828._0_8_;
    auVar36._8_8_ = auStack_828._8_8_;
    auVar36._0_8_ = auStack_828._0_8_;
    auVar35._8_8_ = auStack_828._8_8_;
    auVar35._0_8_ = auStack_828._0_8_;
    auVar34._8_8_ = auStack_828._8_8_;
    auVar34._0_8_ = auStack_828._0_8_;
    auVar33._8_8_ = auStack_828._8_8_;
    auVar33._0_8_ = auStack_828._0_8_;
    auVar32._8_8_ = auStack_828._8_8_;
    auVar32._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (-1 < (int)uVar169) {
      auVar205 = auVar32;
      if (*local_bb8 < uVar176) {
        auVar205 = auVar33;
        if (DAT_1018450c8 != (undefined8 *)0x0) {
          auVar205 = auVar34;
          if ((int)uVar169 < *(int *)((long)DAT_1018450c8 + 0xc)) {
            lVar152 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar169 >> 4) * 8);
            lVar153 = (ulong)(uVar169 & 0xf) * 0x94a0;
            auVar205 = auVar35;
            if (*(int *)(lVar152 + 8 + lVar153) != 0) {
              pbVar1 = (byte *)(lVar152 + 0x134 + lVar153);
              *pbVar1 = *pbVar1 & 0xfe;
              auVar205 = auVar36;
              if (iVar183 != 0) {
                auVar205 = auVar37;
                if (*(int *)(lVar152 + 0x2c + lVar153) == 0) {
                  auVar11._12_4_ = 0;
                  auVar11._0_12_ = _auStack_834;
                  _auStack_838 = auVar11 << 0x20;
                  auStack_ae8._0_4_ = 4;
                  FUN_100a764e6(lVar152 + lVar153);
                  auVar205._8_8_ = auStack_828._8_8_;
                  auVar205._0_8_ = auStack_828._0_8_;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x3d:
    auVar205 = auVar204;
    if (*param_11 < uVar176) {
      if (DAT_102822418 == _DAT_102822420) {
        FUN_1008e56ae(&DAT_102822410,param_9);
      }
      else {
        *DAT_102822418 = *param_9;
        DAT_102822418 = DAT_102822418 + 1;
      }
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      DAT_10145c2a0 = 1;
    }
    break;
  case 0x3e:
    auStack_838 = (undefined1  [4])0x10;
    _auStack_838 = CONCAT124(auVar206,auStack_838);
    auStack_ae8._0_4_ = 0xffffffff;
    sVar144 = FUN_100a088da(param_10);
    uVar180 = param_10[0x17e];
    uVar184 = param_10[0x17f];
    uVar169 = uVar184 + 10;
    uVar177 = 0;
    if ((int)uVar169 <= (int)uVar180) {
      local_b90 = (undefined8 *)CONCAT62(local_b90._2_6_,sVar144);
      lVar152 = *(long *)(param_10 + 0x17c);
      uVar182 = 0x20 - (uVar184 & 0x1f);
      uVar165 = 10;
      if (uVar182 < 10) {
        uVar165 = (ulong)uVar182;
      }
      sVar159 = (sbyte)(uVar184 & 0x1f);
      uVar185 = ((&DAT_101464cac)[uVar165] << sVar159 &
                *(uint *)(lVar152 + (long)((int)uVar184 >> 5) * 4)) >> sVar159;
      if (uVar182 < 10) {
        uVar185 = uVar185 & ~((&DAT_101464cac)[10 - (int)uVar165] << ((byte)uVar165 & 0x1f)) |
                  ((&DAT_101464cac)[10 - (int)uVar165] &
                  *(uint *)(lVar152 + 4 + (long)((int)uVar184 >> 5) * 4)) << ((byte)uVar165 & 0x1f);
      }
      *local_bc8 = uVar169;
      uVar185 = uVar185 & 0xffff;
      uVar165 = CONCAT44(0,uVar185);
      if (((uVar185 < 0x1c3) && ((int)(uVar169 + uVar185 * 8) <= (int)uVar180)) && (uVar185 != 0)) {
        piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
        local_ba8._0_8_ = uVar165;
        iVar183 = 0;
        uVar180 = 0;
        do {
          uVar182 = uVar185 * 8 - iVar183;
          uVar184 = 8 - (uVar169 & 7);
          if ((int)uVar182 <= (int)uVar184) {
            uVar184 = uVar182;
          }
          uVar182 = 8 - (uVar180 & 7);
          if ((int)uVar184 <= (int)uVar182) {
            uVar182 = uVar184;
          }
          sVar159 = (sbyte)(uVar180 & 7);
          sVar161 = (sbyte)(uVar169 & 7);
          uVar175 = (uint)(byte)auStack_b70[(long)((int)uVar180 >> 3) + 0x88] &
                    ~((&DAT_101464cac)[uVar182] << sVar159);
          uVar184 = (((&DAT_101464cac)[uVar182] << sVar161 &
                     (uint)*(byte *)(lVar152 + ((int)uVar169 >> 3))) >> sVar161) << sVar159;
          auStack_b70[(long)((int)uVar180 >> 3) + 0x88] = (byte)uVar175 | (byte)uVar184;
          iVar183 = iVar183 + uVar182;
          uVar169 = uVar169 + uVar182;
          uVar180 = uVar182 + uVar180;
          *local_bc8 = uVar169;
        } while (iVar183 < (int)(uVar185 * 8));
        uVar177 = uVar165;
        if (((int)uVar180 < 0) && ((uVar175 | uVar184 & 0xff) >> ((char)uVar180 + 7U & 7) != 0)) {
          do {
            uVar169 = 8 - (uVar180 & 7);
            if ((int)-uVar180 < (int)uVar169) {
              uVar169 = -uVar180;
            }
            auStack_b70[(long)((int)uVar180 >> 3) + 0x88] =
                 auStack_b70[(long)((int)uVar180 >> 3) + 0x88] |
                 (byte)((&DAT_101464cac)[uVar169] << (sbyte)(uVar180 & 7));
            uVar180 = uVar169 + uVar180;
          } while ((int)uVar180 < 0);
        }
      }
    }
    auVar31._8_8_ = auStack_828._8_8_;
    auVar31._0_8_ = auStack_828._0_8_;
    auVar30._8_8_ = auStack_828._8_8_;
    auVar30._0_8_ = auStack_828._0_8_;
    auVar29._8_8_ = auStack_828._8_8_;
    auVar29._0_8_ = auStack_828._0_8_;
    auVar28._8_8_ = auStack_828._8_8_;
    auVar28._0_8_ = auStack_828._0_8_;
    auVar27._8_8_ = auStack_828._8_8_;
    auVar27._0_8_ = auStack_828._0_8_;
    auVar24._8_8_ = auStack_828._8_8_;
    auVar24._0_8_ = auStack_828._0_8_;
    auVar205._8_8_ = auStack_828._8_8_;
    auVar205._0_8_ = auStack_828._0_8_;
    if (*local_bb8 < uVar176) {
      auVar205 = auVar24;
      if (DAT_10145c410 != '\0') {
        iVar183 = (int)uVar177;
        if (sVar144 < 0) {
          auStack_828._0_8_ = &uStack_818;
          auStack_828._8_8_ = 0x80;
          uStack_818 = uStack_818 & 0xffffffffffffff00;
          uStack_830._0_4_ = 0;
          puStack_780 = auStack_770;
          uStack_778 = 0x80;
          auStack_770[0] = 0;
          auStack_788[0] = 0;
          uStack_798 = uStack_798 & 0xffffff0000000000;
          uStack_790 = uStack_790 & 0xffffff0000000000;
          puStack_6e8 = (undefined1 *)CONCAT53(puStack_6e8._3_5_,1);
          _auStack_838 = (undefined4 *)&PTR_FUN_1012c3e60;
          uStack_b88 = CONCAT44(uStack_b88._4_4_,_DAT_10145c354 + -3);
          FUN_100ab1e02(&uStack_8d8,&DAT_10145c340,0);
          FUN_100ab16ee(&uStack_b88,"txt");
          FUN_100ab192e(&uStack_8d8,&uStack_b88);
          if (puStack_b80 != auStack_b70) {
            _free(puStack_b80);
          }
          puVar158 = uStack_8d0;
          if (uStack_8d0 == (ulong *)0x0) {
            puVar158 = &uStack_8d0;
          }
          uStack_b88 = uStack_b88 & 0xffffffffffffff00;
          iVar151 = FUN_10096c06a(auStack_838,puVar158);
          if (iVar151 < 0) {
            DAT_10145c141 = 0;
            DAT_10145c200 = 8;
            DAT_10145c204 = 0;
          }
          else {
            FUN_100ab16ee(&uStack_b88,auStack_ae8);
            FUN_1008df926(auStack_838,&uStack_b88);
            FUN_10096c0e6(auStack_838);
            DAT_10145c208 = DAT_10145c208 + iVar183;
            DAT_10145c3f4 = 0.0;
            if (puStack_b80 != auStack_b70) {
              _free(puStack_b80);
            }
          }
          if (uStack_8d0 != auStack_8c0) {
            _free(uStack_8d0);
          }
          FUN_10096c12c(auStack_838);
          auVar205._8_8_ = auStack_828._8_8_;
          auVar205._0_8_ = auStack_828._0_8_;
        }
        else {
          iVar151 = (int)sVar144;
          if (iVar183 == 0) {
            iVar183 = iVar151;
            if (DAT_10145c3f0 <= iVar151) {
              iVar183 = DAT_10145c3f0;
            }
            bVar188 = DAT_10145c3f0 == 0;
            DAT_10145c3f0 = iVar183;
            if (bVar188) {
              DAT_10145c3f0 = iVar151;
            }
            auVar205 = auVar27;
            if (DAT_10145c3f4 == 0.0) {
              auVar205 = auVar28;
              if (!NAN(DAT_10145c3f4)) {
                auVar205 = auVar29;
                if (DAT_10145c3f0 != 0) {
                  auVar205 = auVar30;
                  if ((ulong)(long)DAT_10145c3f0 <= (ulong)(DAT_10145c400 - DAT_10145c3f8 >> 2)) {
                    if (0 < DAT_10145c3f0) {
                      lVar152 = 0;
                      do {
                        auVar205 = auVar31;
                        if (0.0 < *(float *)(DAT_10145c3f8 + lVar152 * 4)) goto LAB_100a08c67;
                        lVar152 = lVar152 + 1;
                      } while (lVar152 < DAT_10145c3f0);
                    }
                    DAT_10145c410 = '\0';
                    if ((DAT_1018450c8 != (undefined8 *)0x0) &&
                       (*(char *)((long)DAT_1018450c8 + 0xcd91) != '\0')) {
                      FUN_100ab16ee(auStack_838,"ui_download_completed");
                      uVar155 = FUN_100919c3a(&DAT_1014652a0,auStack_838);
                      uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0xffffffff);
                      FUN_100a1fcde(uVar155,&uStack_8d8,0);
                      if (uStack_830 != (ulong *)(auStack_828 + 8)) {
                        _free(uStack_830);
                      }
                    }
                    auStack_828._0_8_ = &uStack_818;
                    auStack_828._8_8_ = 0x80;
                    uStack_818 = uStack_818 & 0xffffffffffffff00;
                    uStack_830._0_4_ = 0;
                    uStack_778 = 0x80;
                    auStack_770[0] = 0;
                    auStack_788[0] = 0;
                    puStack_6e8 = (undefined1 *)CONCAT62(puStack_6e8._2_6_,1);
                    uStack_798 = uStack_798 & 0xffffff0000000000;
                    uStack_790 = CONCAT35((int3)(uStack_790 >> 0x28),0x100000000);
                    _auStack_838 = (undefined4 *)&PTR_FUN_1012c2b40;
                    puVar173 = &DAT_10145c348;
                    if (_DAT_10145c348 != (undefined *)0x0) {
                      puVar173 = _DAT_10145c348;
                    }
                    puStack_780 = auStack_770;
                    iVar183 = FUN_100931604(auStack_838,puVar173);
                    if (iVar183 < 0) {
code_r0x000100a10996:
                      DAT_10145c141 = 0;
                      DAT_10145c200 = 8;
                      DAT_10145c204 = 0;
                    }
                    else {
                      if (_DAT_10145c3e0 != DAT_10145c3d8) {
                        uVar177 = 0;
                        do {
                          puVar171 = DAT_10145c3d8;
                          iVar183 = uStack_778._4_4_ + 1;
                          FUN_100ab15ea(auStack_788,iVar183);
                          puStack_780[uStack_778._4_4_] = puVar171[uVar177];
                          uStack_778 = CONCAT44(iVar183,(undefined4)uStack_778);
                          puStack_780[iVar183] = 0;
                          uVar177 = uVar177 + 1;
                        } while (uVar177 < (ulong)((long)_DAT_10145c3e0 - (long)DAT_10145c3d8));
                      }
                      FUN_100931666(auStack_838);
                      uStack_918 = CONCAT44(uStack_918._4_4_,0xffffffff);
                      uStack_8d8 = 0;
                      uStack_b88 = 0;
                      uVar169 = FUN_100a1112a(DAT_1018450c0,&uStack_918,&DAT_10145c2a8);
                      if ((int)uVar169 < 0) {
                        FUN_100ab16ee(&uStack_8d8,"Unable to load scene!");
                        uStack_b88 = CONCAT44(uStack_b88._4_4_,0xffff0000);
                        FUN_100a1fcde(&uStack_8d8,&uStack_b88,0);
                        if (uStack_8d0 != auStack_8c0) {
                          _free(uStack_8d0);
                        }
                        uStack_8d8 = CONCAT44(uStack_8d8._4_4_,0xffff0000);
                        FUN_100a1fcde(&DAT_10145c2a8,&uStack_8d8,0);
                        goto code_r0x000100a10996;
                      }
                      DAT_1028220a0 = 1;
                      DAT_10282208c = uVar169;
                    }
                    _auStack_838 = (undefined4 *)&PTR_FUN_1012c2740;
                    if (puStack_780 != auStack_770) {
                      _free(puStack_780);
                    }
                    auVar205._8_8_ = auStack_828._8_8_;
                    auVar205._0_8_ = auStack_828._0_8_;
                    puVar158 = (ulong *)auStack_828._0_8_;
                    if ((ulong *)auStack_828._0_8_ != &uStack_818) goto LAB_100a096c1;
                  }
                }
              }
            }
          }
          else {
            puVar170 = (uint *)(long)iVar151;
            lVar153 = (long)puVar170 * 0x1c2;
            iVar151 = iVar183 + (int)lVar153;
            uVar165 = (long)_DAT_10145c3e0 - (long)DAT_10145c3d8;
            uVar187 = (ulong)iVar151;
            lVar152 = uVar165 - uVar187;
            if (uVar165 < uVar187) {
              local_bc8 = puVar170;
              if ((ulong)(_DAT_10145c3e8 - (long)_DAT_10145c3e0) < uVar187 - uVar165) {
                if (iVar151 < 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                if ((ulong)(_DAT_10145c3e8 - (long)DAT_10145c3d8) < 0x3fffffffffffffff) {
                  local_ba8._0_8_ = (_DAT_10145c3e8 - (long)DAT_10145c3d8) * 2;
                  if ((ulong)local_ba8._0_8_ < uVar187) {
                    local_ba8._0_8_ = uVar187;
                  }
                  if (local_ba8._0_8_ != 0) goto code_r0x000100a10618;
                  auVar21._8_8_ = 0;
                  auVar21._0_8_ = local_ba8._8_8_;
                  local_ba8 = auVar21 << 0x40;
                  pvVar156 = (void *)0x0;
                }
                else {
                  local_ba8._0_8_ = 0x7fffffffffffffff;
code_r0x000100a10618:
                  pvVar156 = operator_new(local_ba8._0_8_);
                }
                lVar152 = uVar165 - uVar187;
                puVar171 = (undefined1 *)((long)pvVar156 + uVar165);
                do {
                  *puVar171 = 0;
                  puVar142 = DAT_10145c3d8;
                  puVar171 = puVar171 + 1;
                  lVar152 = lVar152 + 1;
                } while (lVar152 != 0);
                sVar168 = (long)_DAT_10145c3e0 - (long)DAT_10145c3d8;
                puVar164 = (undefined1 *)((long)pvVar156 + uVar165) + -sVar168;
                lVar152 = (long)pvVar156 + local_ba8._0_8_;
                if (0 < (long)sVar168) {
                  local_ba8._0_8_ = (long)pvVar156 + local_ba8._0_8_;
                  _memcpy(puVar164,DAT_10145c3d8,sVar168);
                  lVar152 = local_ba8._0_8_;
                }
                puVar170 = local_bc8;
                DAT_10145c3d8 = puVar164;
                _DAT_10145c3e0 = puVar171;
                _DAT_10145c3e8 = lVar152;
                if (puVar142 != (undefined1 *)0x0) {
                  operator_delete(puVar142);
                }
              }
              else {
                do {
                  *_DAT_10145c3e0 = 0;
                  _DAT_10145c3e0 = _DAT_10145c3e0 + 1;
                  lVar152 = lVar152 + 1;
                } while (lVar152 != 0);
              }
            }
            auVar26._8_8_ = auStack_828._8_8_;
            auVar26._0_8_ = auStack_828._0_8_;
            auVar25._8_8_ = auStack_828._8_8_;
            auVar25._0_8_ = auStack_828._0_8_;
            auVar205._8_8_ = auStack_828._8_8_;
            auVar205._0_8_ = auStack_828._0_8_;
            uVar165 = 0;
            do {
              DAT_10145c3d8[uVar165 + lVar153] = auStack_b70[uVar165 + 0x88];
              uVar165 = uVar165 + 1;
            } while (uVar165 < uVar177);
            iVar183 = iVar183 + DAT_10145c208;
            DAT_10145c208 = iVar183;
            *(undefined4 *)(DAT_10145c3f8 + (long)puVar170 * 4) = 0;
            if (DAT_1018450c8 != (undefined8 *)0x0) {
              auVar205 = auVar25;
              if (*(char *)((long)DAT_1018450c8 + 0xcd91) != '\0') {
                auVar205 = auVar26;
                if (0x5000 < iVar183 - iRam000000010145c20c) {
                  iRam000000010145c20c = iVar183;
                  FUN_100ab16ee(&uStack_8d8,"ui_downloading_map");
                  lVar153 = FUN_100919c3a(&DAT_1014652a0,&uStack_8d8);
                  lVar152 = lVar153 + 8;
                  if (*(long *)(lVar153 + 8) != 0) {
                    lVar152 = *(long *)(lVar153 + 8);
                  }
                  FUN_1008ee48e(auStack_838,0x400,lVar152,
                                (int)(((uint)(DAT_10145c208 >> 0x1f) >> 0x16) + DAT_10145c208) >> 10
                               );
                  if (uStack_8d0 != auStack_8c0) {
                    _free(uStack_8d0);
                  }
                  FUN_100ab16ee(&uStack_8d8,auStack_838);
                  uStack_b88 = CONCAT44(uStack_b88._4_4_,0xffffffff);
                  FUN_100a1fcde(&uStack_8d8,&uStack_b88,0);
                  goto LAB_100a107b5;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x3f:
    piStack_bd0 = (int *)CONCAT44(piStack_bd0._4_4_,uVar176);
    if (((int)uVar180 < (int)uVar169) &&
       (bVar160 = bVar160 & 0x1f, uVar176 = DAT_101464cb0 << bVar160,
       uVar169 = *(uint *)(*(long *)(param_10 + 0x17c) + (long)iVar183 * 4),
       param_10[0x17f] = uVar180 + 1, (uVar176 & uVar169) >> bVar160 != 0)) {
      uStack_bdc = FUN_100a10e24(param_10,&DAT_10145c120,&UNK_100b4f1d4);
      uVar146 = FUN_100a10e24(param_10,&UNK_100b4f294,&UNK_100b4f298);
      puVar166 = local_b90;
      uVar176 = param_10[0x17e];
      uVar180 = param_10[0x17f];
      uVar169 = uVar180 + 0x10;
      if ((int)uVar176 < (int)uVar169) {
        uVar182 = 0;
        uVar169 = uVar180;
      }
      else {
        uVar184 = 0x20 - (uVar180 & 0x1f);
        uVar177 = 0x10;
        if (uVar184 < 0x10) {
          uVar177 = (ulong)uVar184;
        }
        sVar159 = (sbyte)(uVar180 & 0x1f);
        uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                  *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >> sVar159
        ;
        if (uVar184 < 0x10) {
          uVar182 = uVar182 & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                    ((&DAT_101464cac)[0x10 - (int)uVar177] &
                    *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4)) <<
                    ((byte)uVar177 & 0x1f);
        }
        *local_bc8 = uVar169;
      }
      local_b90 = (undefined8 *)((ulong)local_b90 & 0xffffffff00000000);
      uStack_bd4 = uVar182 & 0xffff;
      uStack_c38 = (undefined4 *)(CONCAT44(uStack_c38._4_4_,uVar182) & 0xffffffff0000ffff);
      uVar180 = uVar169 + 0x20;
      if ((int)uVar180 <= (int)uVar176) {
        uVar184 = 0x20 - (uVar169 & 0x1f);
        uVar177 = 0x20;
        if (uVar184 < 0x20) {
          uVar177 = (ulong)uVar184;
        }
        sVar159 = (sbyte)(uVar169 & 0x1f);
        uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                  *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159
        ;
        if (uVar184 < 0x20) {
          uVar182 = uVar182 & ~((&DAT_101464cac)[0x20 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                    ((&DAT_101464cac)[0x20 - (int)uVar177] &
                    *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                    ((byte)uVar177 & 0x1f);
        }
        local_b90._4_4_ = SUB84(puVar166,4);
        local_b90 = (undefined8 *)CONCAT44(local_b90._4_4_,uVar182);
        *local_bc8 = uVar180;
        uVar169 = uVar180;
      }
      uVar180 = uVar169 + 0x10;
      uStack_bfc = 0;
      if ((int)uVar176 < (int)uVar180) {
        uVar182 = 0;
        uVar180 = uVar169;
      }
      else {
        uVar184 = 0x20 - (uVar169 & 0x1f);
        uVar177 = 0x10;
        if (uVar184 < 0x10) {
          uVar177 = (ulong)uVar184;
        }
        sVar159 = (sbyte)(uVar169 & 0x1f);
        uVar182 = ((&DAT_101464cac)[uVar177] << sVar159 &
                  *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar169 >> 5) * 4)) >> sVar159
        ;
        if (uVar184 < 0x10) {
          uVar182 = uVar182 & ~((&DAT_101464cac)[0x10 - (int)uVar177] << ((byte)uVar177 & 0x1f)) |
                    ((&DAT_101464cac)[0x10 - (int)uVar177] &
                    *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar169 >> 5) * 4)) <<
                    ((byte)uVar177 & 0x1f);
        }
        *local_bc8 = uVar180;
      }
      uVar169 = DAT_10145c128;
      lVar152 = (long)(int)DAT_10145c128;
      uVar184 = DAT_10145c128 + uVar180;
      bVar160 = (byte)DAT_10145c128;
      if ((int)uVar184 <= (int)uVar176) {
        uVar185 = 0x20 - (uVar180 & 0x1f);
        if ((int)DAT_10145c128 < (int)uVar185) {
          uVar185 = DAT_10145c128;
        }
        sVar159 = (sbyte)(uVar180 & 0x1f);
        uStack_bfc = ((&DAT_101464cac)[uVar185] << sVar159 &
                     *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >>
                     sVar159;
        if (uVar185 < DAT_10145c128) {
          uStack_bfc = uStack_bfc &
                       ~((&DAT_101464cac)[DAT_10145c128 - uVar185] << ((byte)uVar185 & 0x1f)) |
                       ((&DAT_101464cac)[DAT_10145c128 - uVar185] &
                       *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4))
                       << ((byte)uVar185 & 0x1f);
        }
        if (((int)DAT_10145c128 < 0) && (uStack_bfc >> (bVar160 - 1 & 0x1f) != 0)) {
          uStack_bfc = uStack_bfc | (&DAT_101464cac)[-lVar152] << (bVar160 & 0x1f);
        }
        *local_bc8 = uVar184;
        uVar180 = uVar184;
      }
      uStack_c04 = 0;
      if ((int)(uVar169 + uVar180) <= (int)uVar176) {
        uVar176 = 0x20 - (uVar180 & 0x1f);
        if ((int)uVar169 < (int)uVar176) {
          uVar176 = uVar169;
        }
        sVar159 = (sbyte)(uVar180 & 0x1f);
        uStack_c04 = ((&DAT_101464cac)[uVar176] << sVar159 &
                     *(uint *)(*(long *)(param_10 + 0x17c) + (long)((int)uVar180 >> 5) * 4)) >>
                     sVar159;
        if (uVar176 < uVar169) {
          uStack_c04 = uStack_c04 & ~((&DAT_101464cac)[uVar169 - uVar176] << ((byte)uVar176 & 0x1f))
                       | ((&DAT_101464cac)[uVar169 - uVar176] &
                         *(uint *)(*(long *)(param_10 + 0x17c) + 4 + (long)((int)uVar180 >> 5) * 4))
                         << ((byte)uVar176 & 0x1f);
        }
        if (((int)uVar169 < 0) && (uStack_c04 >> (bVar160 - 1 & 0x1f) != 0)) {
          uStack_c04 = uStack_c04 | (&DAT_101464cac)[-lVar152] << (bVar160 & 0x1f);
        }
        *local_bc8 = uVar169 + uVar180;
      }
      auStack_838 = (undefined1  [4])0x20;
      auStack_ae8._0_4_ = 0x80000000;
      uStack_c00 = FUN_100a10e24(param_10,auStack_838);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uStack_830;
      _auStack_838 = auVar17 << 0x40;
      uVar169 = param_10[0x17e];
      uVar176 = param_10[0x17f];
      uStack_c18 = (undefined8 *)CONCAT44(uStack_c18._4_4_,uVar182);
      uVar180 = (uint)piStack_bd0;
      if ((int)(uVar176 + 0x40) <= (int)uVar169) {
        uStack_c40 = CONCAT44(uStack_c40._4_4_,uVar169);
        lVar152 = *(long *)(param_10 + 0x17c);
        iVar183 = 0;
        uVar184 = 0;
        do {
          uVar185 = 8 - (uVar176 & 7);
          if ((int)(0x40U - iVar183) <= (int)uVar185) {
            uVar185 = 0x40U - iVar183;
          }
          uVar175 = 8 - (uVar184 & 7);
          if ((int)uVar185 <= (int)uVar175) {
            uVar175 = uVar185;
          }
          sVar159 = (sbyte)(uVar184 & 7);
          sVar161 = (sbyte)(uVar176 & 7);
          uVar172 = (uint)(byte)auStack_838[(int)uVar184 >> 3] &
                    ~((&DAT_101464cac)[uVar175] << sVar159);
          uVar185 = (((&DAT_101464cac)[uVar175] << sVar161 &
                     (uint)*(byte *)(lVar152 + ((int)uVar176 >> 3))) >> sVar161) << sVar159;
          auStack_838[(int)uVar184 >> 3] = (byte)uVar172 | (byte)uVar185;
          iVar183 = iVar183 + uVar175;
          uVar176 = uVar176 + uVar175;
          uVar184 = uVar175 + uVar184;
          *local_bc8 = uVar176;
        } while (iVar183 < 0x40);
        param_10 = (uint *)local_ba8._0_8_;
        if (((int)uVar184 < 0) && ((uVar172 | uVar185 & 0xff) >> ((char)uVar184 + 7U & 7) != 0)) {
          do {
            uVar185 = 8 - (uVar184 & 7);
            if ((int)-uVar184 < (int)uVar185) {
              uVar185 = -uVar184;
            }
            auStack_838[(int)uVar184 >> 3] =
                 auStack_838[(int)uVar184 >> 3] |
                 (byte)((&DAT_101464cac)[uVar185] << (sbyte)(uVar184 & 7));
            uVar184 = uVar185 + uVar184;
          } while ((int)uVar184 < 0);
        }
      }
      uStack_b88 = (ulong)_auStack_838;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = uStack_830;
      _auStack_838 = auVar20 << 0x40;
      if ((int)(uVar176 + 0x40) <= (int)uVar169) {
        lVar152 = *(long *)(param_10 + 0x17c);
        iVar183 = 0;
        uVar169 = 0;
        do {
          uVar184 = 8 - (uVar176 & 7);
          if ((int)(0x40U - iVar183) <= (int)uVar184) {
            uVar184 = 0x40U - iVar183;
          }
          uVar185 = 8 - (uVar169 & 7);
          if ((int)uVar184 <= (int)uVar185) {
            uVar185 = uVar184;
          }
          sVar159 = (sbyte)(uVar169 & 7);
          sVar161 = (sbyte)(uVar176 & 7);
          uVar184 = (uint)(byte)auStack_838[(int)uVar169 >> 3] &
                    ~((&DAT_101464cac)[uVar185] << sVar159);
          uVar175 = (((&DAT_101464cac)[uVar185] << sVar161 &
                     (uint)*(byte *)(lVar152 + ((int)uVar176 >> 3))) >> sVar161) << sVar159;
          auStack_838[(int)uVar169 >> 3] = (byte)uVar184 | (byte)uVar175;
          iVar183 = iVar183 + uVar185;
          uVar176 = uVar176 + uVar185;
          uVar169 = uVar185 + uVar169;
          *local_bc8 = uVar176;
        } while (iVar183 < 0x40);
        param_10 = (uint *)local_ba8._0_8_;
        if (((int)uVar169 < 0) && ((uVar184 | uVar175 & 0xff) >> ((char)uVar169 + 7U & 7) != 0)) {
          do {
            uVar176 = 8 - (uVar169 & 7);
            if ((int)-uVar169 < (int)uVar176) {
              uVar176 = -uVar169;
            }
            auStack_838[(int)uVar169 >> 3] =
                 auStack_838[(int)uVar169 >> 3] |
                 (byte)((&DAT_101464cac)[uVar176] << (sbyte)(uVar169 & 7));
            uVar169 = uVar176 + uVar169;
          } while ((int)uVar169 < 0);
        }
      }
      uStack_918 = (ulong)_auStack_838;
      FUN_100a10f42(param_10,&uStack_8d8,0x32);
      FUN_100a10f42(param_10,auStack_838,400);
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      if (*local_bb8 < uVar180) {
        DAT_101846ec0 = uStack_bdc;
        lVar153 = (long)(int)uStack_bdc;
        FUN_100909b1e(&DAT_101846f28 + lVar153 * 0x40f2);
        FUN_100909fc8(&DAT_101846f28 + lVar153 * 0x40f2,2);
        FUN_100ab1816(&DAT_1018560e0 + lVar153 * 0x40f2,(long)DAT_101846dd0 * 0x118 + DAT_101846dd8)
        ;
        lVar154 = (long)DAT_101846dd0;
        lVar152 = DAT_101846dd8 + 0xa0;
        lVar163 = 0;
        do {
          *(undefined8 *)(&DAT_101856218 + lVar163 * 8 + lVar153 * 0x103c8) =
               *(undefined8 *)(lVar152 + lVar154 * 0x118 + lVar163 * 8);
          lVar163 = lVar163 + 1;
        } while (lVar163 != 4);
        *(undefined4 *)(&DAT_1018560d8 + lVar153 * 0x103c8) = uVar146;
        DAT_10282208c = uStack_bd4;
        DAT_102822090 = (uint)local_b90;
        DAT_102822098 = uStack_bfc;
        DAT_10282209c = uStack_c04;
        DAT_1028220a0 = 1;
        uVar169 = *local_bf8;
        DAT_102822094 = uVar182 & 0xffff;
        (&DAT_10185647c)[(long)(int)uVar169 * 0x40f2] = uStack_c00;
        (&DAT_101856478)[(long)(int)uVar169 * 0x40f2] = uStack_c00;
        FUN_100ab186c(&DAT_101846e28,auStack_838);
        lVar152 = DAT_1018450c0;
        FUN_100ab16ee(auStack_ae8,&uStack_8d8);
        uVar169 = FUN_100a1112a(lVar152,&uStack_c38,auStack_ae8,&uStack_b88,&uStack_918);
        puVar158 = auStack_ad0;
        if ((ulong *)auStack_ae8._8_8_ != puVar158) {
          _free((void *)auStack_ae8._8_8_);
        }
        auVar205._8_8_ = auStack_828._8_8_;
        auVar205._0_8_ = auStack_828._0_8_;
        if ((int)uVar169 < 0) {
          if (uVar169 != 0xffffffff) {
            FUN_100ab16ee(auStack_ae8,"Unable to load scene objects!");
            uStack_bd8 = 0xffff0000;
            FUN_100a1fcde(auStack_ae8,&uStack_bd8,0);
            if ((ulong *)auStack_ae8._8_8_ != puVar158) {
              _free((void *)auStack_ae8._8_8_);
            }
            FUN_100ab16ee(auStack_ae8,&uStack_8d8);
            uStack_bd8 = 0xffff0000;
            FUN_100a1fcde(auStack_ae8,&uStack_bd8,0);
            puVar179 = (ulong *)auStack_ae8._8_8_;
            goto LAB_100a0ffda;
          }
          DAT_10145c204 = 9;
          DAT_10145c208 = 0;
          FUN_100ab16ee(auStack_ae8,&uStack_8d8);
          FUN_100a114ee(auStack_ae8);
          if ((ulong *)auStack_ae8._8_8_ != puVar158) {
            _free((void *)auStack_ae8._8_8_);
          }
          auVar205._8_8_ = auStack_828._8_8_;
          auVar205._0_8_ = auStack_828._0_8_;
          DAT_1028220a0 = 0;
        }
        else {
          DAT_10145c204 = 8;
          DAT_10282208c = uVar169;
        }
      }
    }
    else {
      auStack_838 = (undefined1  [4])0x20;
      _auStack_838 = CONCAT124(auVar206,auStack_838);
      auStack_ae8._0_4_ = 0x80000000;
      uVar146 = FUN_100a10e24(param_10);
      auVar23._8_8_ = auStack_828._8_8_;
      auVar23._0_8_ = auStack_828._0_8_;
      auVar205._8_8_ = auStack_828._8_8_;
      auVar205._0_8_ = auStack_828._0_8_;
      if (*local_bb8 < (uint)piStack_bd0) {
        DAT_10145c141 = 0;
        DAT_10145c204 = 0;
        DAT_10145c200 = uVar146;
        auVar205 = auVar23;
      }
    }
  }
LAB_100a08c67:
  auStack_828 = auVar205;
  if (*(uint **)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100a10a38:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

