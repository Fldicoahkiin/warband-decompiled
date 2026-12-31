// hkp3AxisSweep::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&) const  Linux 0x11df760

/* hkp3AxisSweep::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&)
   const */

void __thiscall
hkp3AxisSweep::castAabb
          (hkp3AxisSweep *this,hkpCastAabbInput *param_1,hkpBroadPhaseCastCollector *param_2)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ulong uVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  uint uVar21;
  ushort *puVar22;
  ushort *puVar23;
  undefined1 (*pauVar24) [16];
  byte bVar25;
  byte bVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  ushort *puVar29;
  undefined4 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  hkp3AxisSweep *phVar34;
  bool bVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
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
  float fVar55;
  float fVar56;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_02;
  float fVar68;
  float fVar70;
  float fVar72;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  float fVar69;
  float fVar71;
  undefined8 extraout_XMM1_Qb;
  undefined8 extraout_XMM1_Qb_00;
  undefined8 extraout_XMM1_Qb_01;
  float fVar73;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined8 extraout_XMM1_Qb_02;
  float fVar74;
  float fVar75;
  float fVar81;
  float fVar83;
  float fVar85;
  undefined1 auVar76 [16];
  float fVar82;
  float fVar84;
  float fVar86;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  uint local_17c;
  uint local_16c;
  uint local_168 [4];
  uint local_158 [4];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  float local_118 [4];
  float local_108 [4];
  float local_f8 [4];
  float local_e8 [4];
  ushort *local_d8 [4];
  ushort *local_b8 [4];
  long local_98 [4];
  ushort *local_78 [4];
  ushort *local_58 [5];
  
  pauVar24 = (undefined1 (*) [16])0x0;
  fVar74 = *(float *)param_1 - *(float *)(param_1 + 0x20);
  fVar81 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x24);
  fVar83 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x28);
  fVar85 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x2c);
  fVar55 = *(float *)param_1 + *(float *)(param_1 + 0x20);
  fVar68 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x24);
  fVar70 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x28);
  fVar72 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x2c);
  auVar57._0_4_ = (fVar74 + *(float *)(this + 0x50)) * *(float *)(this + 0x70);
  auVar57._4_4_ = (fVar81 + *(float *)(this + 0x54)) * *(float *)(this + 0x74);
  auVar57._8_4_ = (fVar83 + *(float *)(this + 0x58)) * *(float *)(this + 0x78);
  auVar57._12_4_ = (fVar85 + *(float *)(this + 0x5c)) * *(float *)(this + 0x7c);
  auVar59._0_4_ = (*(float *)(this + 0x50) + fVar55) * *(float *)(this + 0x70);
  auVar59._4_4_ = (*(float *)(this + 0x54) + fVar68) * *(float *)(this + 0x74);
  auVar59._8_4_ = (*(float *)(this + 0x58) + fVar70) * *(float *)(this + 0x78);
  auVar59._12_4_ = (*(float *)(this + 0x5c) + fVar72) * *(float *)(this + 0x7c);
  iVar20 = *(int *)(this + 0xb8);
  auVar58 = minps(auVar57,s_MaxVal);
  auVar40 = minps(auVar59,s_MaxVal);
  auVar59 = maxps(auVar58,ZEXT816(0));
  auVar40 = maxps(auVar40,ZEXT816(0));
  auVar90._4_4_ = -(uint)((float)0x4f000000 <= auVar59._4_4_);
  auVar90._0_4_ = -(uint)((float)0x4f000000 <= auVar59._0_4_);
  auVar90._8_4_ = -(uint)((float)0x4f000000 <= auVar59._8_4_);
  auVar90._12_4_ = -(uint)((float)0x4f000000 <= auVar59._12_4_);
  auVar60._0_4_ = (int)auVar59._0_4_;
  auVar60._4_4_ = (int)auVar59._4_4_;
  auVar60._8_4_ = (int)auVar59._8_4_;
  auVar60._12_4_ = (int)auVar59._12_4_;
  auVar76._4_4_ = -(uint)((float)0x4f000000 <= auVar40._4_4_);
  auVar76._0_4_ = -(uint)((float)0x4f000000 <= auVar40._0_4_);
  auVar76._8_4_ = -(uint)((float)0x4f000000 <= auVar40._8_4_);
  auVar76._12_4_ = -(uint)((float)0x4f000000 <= auVar40._12_4_);
  auVar58._0_4_ = (int)auVar40._0_4_;
  auVar58._4_4_ = (int)auVar40._4_4_;
  auVar58._8_4_ = (int)auVar40._8_4_;
  auVar58._12_4_ = (int)auVar40._12_4_;
  auVar40 = auVar60 ^ auVar90;
  local_148 = auVar40;
  local_138 = auVar76 ^ auVar58;
  if (iVar20 + 0x10U != 0) {
    local_16c = iVar20 + 0x10U;
    pauVar24 = (undefined1 (*) [16])
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_16c);
    auVar40._8_8_ = extraout_XMM1_Qb_02;
    auVar40._0_8_ = extraout_XMM1_Qa_02;
    local_17c = local_16c;
    if (local_16c != 0) {
      iVar20 = *(int *)(this + 0xb8);
      goto LAB_011df82d;
    }
    iVar20 = *(int *)(this + 0xb8);
  }
  local_17c = 0x80000000;
LAB_011df82d:
  iVar20 = iVar20 >> 4;
  pauVar27 = pauVar24;
  if (-1 < iVar20) {
    do {
      iVar20 = iVar20 + -1;
      *pauVar27 = ZEXT816(0);
      pauVar27 = pauVar27 + 1;
    } while (iVar20 != -1);
  }
  bVar25 = 1;
  phVar34 = this + 0xc0;
  if (*(hkp3AxisSweep **)(param_1 + 0x30) != (hkp3AxisSweep *)0x0) {
    phVar34 = *(hkp3AxisSweep **)(param_1 + 0x30);
  }
  lVar31 = 0;
  do {
    iVar20 = *(int *)(phVar34 + 8);
    lVar33 = *(long *)phVar34;
    uVar21 = *(uint *)(local_148 + lVar31);
    if (uVar21 < *(ushort *)(lVar33 + (long)(iVar20 >> 1) * 4)) {
      puVar23 = (ushort *)(lVar33 + -0x10 + (long)iVar20 * 4);
      puVar29 = (ushort *)(lVar33 + 4);
      if ((puVar29 < puVar23) && (*(ushort *)(lVar33 + 0x10) <= uVar21)) {
        lVar32 = -(long)puVar29;
        puVar22 = puVar29;
        do {
          (*pauVar24)[puVar22[1]] = (*pauVar24)[puVar22[1]] ^ bVar25;
          puVar29 = puVar22 + 8;
          (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 10 + lVar32)] =
               (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 10 + lVar32)] ^ bVar25;
          (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 0xe + lVar32)] =
               (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 0xe + lVar32)] ^ bVar25;
          (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 0x12 + lVar32)] =
               (*pauVar24)[*(ushort *)((long)puVar22 + lVar33 + 0x12 + lVar32)] ^ bVar25;
          if (puVar23 <= puVar29) break;
          puVar22 = puVar29;
        } while (*(ushort *)((long)puVar29 + lVar33 + 0x10 + lVar32) <= uVar21);
      }
      uVar3 = *puVar29;
      while (uVar3 <= uVar21) {
        puVar23 = puVar29 + 1;
        puVar29 = puVar29 + 2;
        (*pauVar24)[*puVar23] = (*pauVar24)[*puVar23] ^ bVar25;
        uVar3 = *puVar29;
      }
      uVar21 = *(uint *)(local_138 + lVar31);
      *(ushort **)((long)local_d8 + lVar31 * 2) = puVar29;
      while (puVar23 = (ushort *)(ulong)uVar3, uVar3 <= uVar21) {
        puVar23 = puVar29 + 1;
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        puVar29 = puVar29 + 2;
        (*pauVar24)[*puVar23] = (*pauVar24)[*puVar23] ^ ((byte)uVar3 & 1) - 1 & bVar25;
        uVar3 = *puVar29;
      }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
      *(ushort **)((long)local_b8 + lVar31 * 2) = puVar29;
    }
    else {
      uVar36 = *(uint *)(local_138 + lVar31);
      puVar29 = (ushort *)(lVar33 + (long)(iVar20 + -2) * 4);
      if (((ushort *)(lVar33 + 0x10U) <= puVar29) && (uVar36 < puVar29[-6])) {
        puVar23 = puVar29;
        do {
          (*pauVar24)[puVar23[1]] = (*pauVar24)[puVar23[1]] ^ bVar25;
          puVar29 = puVar23 + -8;
          (*pauVar24)[puVar23[-1]] = (*pauVar24)[puVar23[-1]] ^ bVar25;
          (*pauVar24)[puVar23[-3]] = (*pauVar24)[puVar23[-3]] ^ bVar25;
          (*pauVar24)[puVar23[-5]] = (*pauVar24)[puVar23[-5]] ^ bVar25;
          if (puVar29 < (ushort *)(lVar33 + 0x10U)) break;
          puVar22 = puVar23 + -0xe;
          puVar23 = puVar29;
        } while (uVar36 < *puVar22);
      }
      uVar3 = *puVar29;
      while (uVar36 < uVar3) {
        puVar23 = puVar29 + 1;
        puVar29 = puVar29 + -2;
        (*pauVar24)[*puVar23] = (*pauVar24)[*puVar23] ^ bVar25;
        uVar3 = *puVar29;
      }
      uVar36 = (uint)uVar3;
      puVar23 = puVar29 + 2;
      *(ushort **)((long)local_b8 + lVar31 * 2) = puVar23;
      if (uVar21 < uVar3) {
        do {
          puVar23 = puVar29;
          (*pauVar24)[puVar23[1]] = (*pauVar24)[puVar23[1]] ^ -((byte)uVar36 & 1) & bVar25;
          uVar36 = (uint)puVar23[-2];
          puVar29 = puVar23 + -2;
        } while (uVar21 < uVar36);
      }
      *(ushort **)((long)local_d8 + lVar31 * 2) = puVar23;
    }
    uVar30 = SUB84(puVar23,0);
    lVar31 = lVar31 + 4;
    bVar25 = bVar25 * '\x02';
    phVar34 = phVar34 + 0x10;
  } while (lVar31 != 0xc);
  lVar31 = *(long *)(this + 0xb0);
  pauVar27 = (undefined1 (*) [16])(*pauVar24 + (long)(*(int *)(this + 0xb8) >> 2) * 4 + 4);
  auVar59 = (undefined1  [16])g_vectorfConstants._48_16_;
  if (pauVar24 < pauVar27) {
    pauVar28 = pauVar24;
LAB_011dfa03:
    do {
      if ((*(int *)*pauVar28 + 0x1010101U & 0x8080808) != 0) {
        if (((*pauVar28)[0] == '\a') &&
           (puVar23 = *(ushort **)(lVar31 + 0x10), ((ulong)puVar23 & 1) == 0)) {
          auVar41._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,puVar23,0);
          auVar40 = ZEXT416(auVar41._0_4_);
          auVar41._4_4_ = auVar41._0_4_;
          auVar41._8_4_ = auVar41._0_4_;
          auVar41._12_4_ = auVar41._0_4_;
          auVar59 = minps(auVar59,auVar41);
          if ((*pauVar28)[1] == '\a') goto LAB_011dfa50;
LAB_011df9de:
          if ((*pauVar28)[2] != '\a') goto LAB_011df9e8;
LAB_011dfa90:
          puVar23 = *(ushort **)(lVar31 + 0x40);
          if (((ulong)puVar23 & 1) != 0) goto LAB_011df9e8;
          auVar43._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,puVar23,0);
          auVar40._8_8_ = extraout_XMM1_Qb_00;
          auVar40._0_8_ = extraout_XMM1_Qa_00;
          cVar1 = (*pauVar28)[3];
          auVar43._4_4_ = auVar43._0_4_;
          auVar43._8_4_ = auVar43._0_4_;
          auVar43._12_4_ = auVar43._0_4_;
          auVar59 = minps(auVar59,auVar43);
        }
        else {
          if ((*pauVar28)[1] != '\a') goto LAB_011df9de;
LAB_011dfa50:
          puVar23 = *(ushort **)(lVar31 + 0x28);
          if (((ulong)puVar23 & 1) != 0) goto LAB_011df9de;
          auVar42._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,puVar23,0);
          auVar40._8_8_ = extraout_XMM1_Qb;
          auVar40._0_8_ = extraout_XMM1_Qa;
          auVar42._4_4_ = auVar42._0_4_;
          auVar42._8_4_ = auVar42._0_4_;
          auVar42._12_4_ = auVar42._0_4_;
          auVar59 = minps(auVar59,auVar42);
          if ((*pauVar28)[2] == '\a') goto LAB_011dfa90;
LAB_011df9e8:
          cVar1 = (*pauVar28)[3];
        }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        if ((cVar1 == '\a') && (puVar23 = *(ushort **)(lVar31 + 0x58), ((ulong)puVar23 & 1) == 0)) {
          pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
          lVar31 = lVar31 + 0x60;
          auVar44._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,puVar23,0);
          uVar30 = SUB84(puVar23,0);
          auVar40._8_8_ = extraout_XMM1_Qb_01;
          auVar40._0_8_ = extraout_XMM1_Qa_01;
          auVar44._4_4_ = auVar44._0_4_;
          auVar44._8_4_ = auVar44._0_4_;
          auVar44._12_4_ = auVar44._0_4_;
          auVar59 = minps(auVar59,auVar44);
          if (pauVar27 <= pauVar28) break;
          goto LAB_011dfa03;
        }
      }
      uVar30 = SUB84(puVar23,0);
      pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
      lVar31 = lVar31 + 0x60;
    } while (pauVar28 < pauVar27);
  }
  fVar12 = *(float *)(this + 0x70);
  fVar13 = *(float *)(this + 0x74);
  fVar14 = *(float *)(this + 0x78);
  fVar15 = *(float *)(this + 0x7c);
  fVar16 = *(float *)(this + 0x50);
  fVar17 = *(float *)(this + 0x54);
  fVar18 = *(float *)(this + 0x58);
  fVar19 = *(float *)(this + 0x5c);
  auVar45._0_4_ = (*(float *)(param_1 + 0x10) - *(float *)param_1) * fVar12;
  auVar45._4_4_ = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * fVar13;
  auVar45._8_4_ = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * fVar14;
  auVar45._12_4_ = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * fVar15;
  auVar40 = rcpps(auVar40,auVar45);
  auVar91._4_4_ =
       -(uint)(ABS(auVar45._4_4_) <
              (*(float *)(param_1 + 0x14) + fVar17) * fVar13 * (float)0x34000000);
  auVar91._0_4_ =
       -(uint)(ABS(auVar45._0_4_) <
              (*(float *)(param_1 + 0x10) + fVar16) * fVar12 * (float)0x34000000);
  auVar91._8_4_ =
       -(uint)(ABS(auVar45._8_4_) <
              (*(float *)(param_1 + 0x18) + fVar18) * fVar14 * (float)0x34000000);
  auVar91._12_4_ =
       -(uint)(ABS(auVar45._12_4_) <
              (*(float *)(param_1 + 0x1c) + fVar19) * fVar15 * (float)0x34000000);
  uVar36 = -(uint)(0.0 < auVar45._0_4_);
  uVar37 = -(uint)(0.0 < auVar45._4_4_);
  uVar38 = -(uint)(0.0 < auVar45._8_4_);
  uVar39 = -(uint)(0.0 < auVar45._12_4_);
  auVar87._4_4_ = uVar37;
  auVar87._0_4_ = uVar36;
  auVar87._8_4_ = uVar38;
  auVar87._12_4_ = uVar39;
  fVar75 = ((float)0x40000000 - auVar45._0_4_ * auVar40._0_4_) * auVar40._0_4_;
  fVar82 = ((float)0x40000000 - auVar45._4_4_ * auVar40._4_4_) * auVar40._4_4_;
  local_128._4_4_ = fVar82;
  local_128._0_4_ = fVar75;
  fVar84 = ((float)0x40000000 - auVar45._8_4_ * auVar40._8_4_) * auVar40._8_4_;
  fVar86 = ((float)0x40000000 - auVar45._12_4_ * auVar40._12_4_) * auVar40._12_4_;
  uVar21 = movmskps(0x1444950,auVar87);
  bVar35 = (uVar21 & 1) != 0;
  fVar56 = ((float)((uint)fVar74 & uVar36 | ~uVar36 & (uint)fVar55) + fVar16) * fVar12;
  fVar69 = ((float)((uint)fVar81 & uVar37 | ~uVar37 & (uint)fVar68) + fVar17) * fVar13;
  fVar71 = ((float)((uint)fVar83 & uVar38 | ~uVar38 & (uint)fVar70) + fVar18) * fVar14;
  fVar73 = ((float)((uint)fVar85 & uVar39 | ~uVar39 & (uint)fVar72) + fVar19) * fVar15;
  local_128._8_4_ = fVar84;
  local_128._12_4_ = fVar86;
  local_118[1] = (fVar69 - *(float *)(this + 0x104)) * fVar82;
  local_118[2] = (fVar71 - *(float *)(this + 0x108)) * fVar84;
  local_118[3] = (fVar73 - *(float *)(this + 0x10c)) * fVar86;
  local_108[0] = (((float)((uint)fVar55 & uVar36 | ~uVar36 & (uint)fVar74) + fVar16) * fVar12 -
                 *(float *)(this + 0x100)) * fVar75;
  local_108[1] = (((float)((uint)fVar68 & uVar37 | ~uVar37 & (uint)fVar81) + fVar17) * fVar13 -
                 *(float *)(this + 0x104)) * fVar82;
  local_108[2] = (((float)((uint)fVar70 & uVar38 | ~uVar38 & (uint)fVar83) + fVar18) * fVar14 -
                 *(float *)(this + 0x108)) * fVar84;
  local_108[3] = (((float)((uint)fVar72 & uVar39 | ~uVar39 & (uint)fVar85) + fVar19) * fVar15 -
                 *(float *)(this + 0x10c)) * fVar86;
  auVar92._4_4_ = -(uint)(ABS(auVar45._4_4_) < fVar69 * (float)0x34000000);
  auVar92._0_4_ = -(uint)(ABS(auVar45._0_4_) < fVar56 * (float)0x34000000);
  auVar92._8_4_ = -(uint)(ABS(auVar45._8_4_) < fVar71 * (float)0x34000000);
  auVar92._12_4_ = -(uint)(ABS(auVar45._12_4_) < fVar73 * (float)0x34000000);
  uVar36 = movmskps(uVar30,auVar92 | auVar91);
  if (bVar35) {
    local_98[0] = 4;
    local_158[0] = 0;
    local_168[0] = 1;
  }
  else {
    local_98[0] = -4;
    local_158[0] = 1;
    local_168[0] = 0;
    puVar29 = local_d8[0] + -2;
    local_d8[0] = local_b8[0] + -2;
    local_b8[0] = puVar29;
  }
  local_168[0] = (uint)bVar35;
  local_158[0] = (uint)!bVar35;
  local_118[0] = (fVar56 - *(float *)(this + 0x100)) * fVar75;
  if ((uVar36 & 1) != 0) {
    auVar10._4_8_ = local_128._8_8_;
    auVar10._0_4_ = fVar82;
    auVar89._0_8_ = auVar10._0_8_ << 0x20;
    auVar89._8_4_ = fVar84;
    auVar89._12_4_ = fVar86;
    local_108[0] = -2.0;
    auVar11._12_4_ = 0;
    auVar11._0_12_ = auVar89._4_12_;
    local_128 = auVar11 << 0x20;
    local_118[0] = local_108[0];
  }
  bVar35 = (uVar21 & 2) != 0;
  if (bVar35) {
    local_98[1] = 4;
    local_158[1] = 0;
    local_168[1] = 1;
  }
  else {
    local_98[1] = 0xfffffffffffffffc;
    local_158[1] = 1;
    local_168[1] = 0;
    puVar29 = local_d8[1] + -2;
    local_d8[1] = local_b8[1] + -2;
    local_b8[1] = puVar29;
  }
  local_168[1] = (uint)bVar35;
  local_158[1] = (uint)!bVar35;
  if ((uVar36 & 2) != 0) {
    local_128._0_8_ = local_128._0_8_ & 0xffffffff;
    local_118[1] = -2.0;
    local_108[1] = -2.0;
  }
  bVar35 = (uVar21 & 4) == 0;
  if (bVar35) {
    local_98[2] = 0xfffffffffffffffc;
    local_158[2] = 1;
    local_168[2] = 0;
    puVar29 = local_d8[2] + -2;
    local_d8[2] = local_b8[2] + -2;
    local_b8[2] = puVar29;
  }
  else {
    local_98[2] = 4;
    local_158[2] = 0;
    local_168[2] = 1;
  }
  local_168[2] = (uint)!bVar35;
  local_158[2] = (uint)bVar35;
  if ((uVar36 & 4) != 0) {
    local_128._8_4_ = 0;
    local_118[2] = -2.0;
    local_108[2] = -2.0;
  }
  uVar3 = *local_d8[2];
  local_78[0] = local_d8[0];
  uVar4 = *local_d8[0];
  local_78[1] = local_d8[1];
  uVar5 = *local_d8[1];
  local_58[0] = local_b8[0];
  local_58[1] = local_b8[1];
  uVar6 = *local_b8[0];
  uVar7 = *local_b8[1];
  local_58[2] = local_b8[2];
  uVar8 = *local_b8[2];
  (*pauVar24)[0] = 8;
  local_78[2] = local_d8[2];
  local_f8[0] = (float)uVar4 * local_128._0_4_ - local_118[0];
  local_f8[1] = (float)uVar5 * local_128._4_4_ - local_118[1];
  local_f8[2] = (float)uVar3 * local_128._8_4_ - local_118[2];
  local_f8[3] = local_128._12_4_ * 0.0 - local_118[3];
  auVar88._4_4_ = local_f8[1];
  auVar88._0_4_ = local_f8[1];
  auVar88._8_4_ = local_f8[1];
  auVar88._12_4_ = local_f8[1];
  local_e8[0] = (float)uVar6 * local_128._0_4_ - local_108[0];
  local_e8[1] = (float)uVar7 * local_128._4_4_ - local_108[1];
  local_e8[2] = (float)uVar8 * local_128._8_4_ - local_108[2];
  auVar46._4_4_ = local_f8[0];
  auVar46._0_4_ = local_f8[0];
  auVar46._8_4_ = local_f8[0];
  auVar46._12_4_ = local_f8[0];
  auVar40 = minps(auVar88,auVar46);
  auVar47._4_4_ = local_f8[2];
  auVar47._0_4_ = local_f8[2];
  auVar47._8_4_ = local_f8[2];
  auVar47._12_4_ = local_f8[2];
  local_e8[3] = local_128._12_4_ * 0.0 - local_108[3];
  auVar40 = minps(auVar47,auVar40);
  auVar48._4_4_ = local_e8[0];
  auVar48._0_4_ = local_e8[0];
  auVar48._8_4_ = local_e8[0];
  auVar48._12_4_ = local_e8[0];
  auVar77._4_4_ = -(uint)(local_f8[1] <= auVar40._4_4_);
  auVar77._0_4_ = -(uint)(local_f8[0] <= auVar40._0_4_);
  auVar77._8_4_ = -(uint)(local_f8[2] <= auVar40._8_4_);
  auVar77._12_4_ = 0;
  iVar20 = movmskps((uint)uVar8,auVar77);
  auVar78._4_4_ = local_e8[1];
  auVar78._0_4_ = local_e8[1];
  auVar78._8_4_ = local_e8[1];
  auVar78._12_4_ = local_e8[1];
  auVar40 = minps(auVar78,auVar48);
  auVar49._4_4_ = local_e8[2];
  auVar49._0_4_ = local_e8[2];
  auVar49._8_4_ = local_e8[2];
  auVar49._12_4_ = local_e8[2];
  bVar25 = hkVector4Comparison_maskToFirstIndex[iVar20];
  auVar40 = minps(auVar49,auVar40);
  lVar33 = (long)(int)(uint)bVar25;
  fVar55 = local_f8[lVar33];
  auVar61._4_4_ = -(uint)(local_e8[1] <= auVar40._4_4_);
  auVar61._0_4_ = -(uint)(local_e8[0] <= auVar40._0_4_);
  auVar61._8_4_ = -(uint)(local_e8[2] <= auVar40._8_4_);
  auVar61._12_4_ = 0;
  iVar20 = movmskps(iVar20,auVar61);
  bVar2 = hkVector4Comparison_maskToFirstIndex[iVar20];
  lVar31 = (long)(int)(uint)bVar2;
  fVar68 = local_e8[lVar31];
  fVar70 = local_e8[0];
  fVar72 = local_e8[1];
  fVar74 = local_e8[2];
  fVar81 = local_e8[3];
  do {
    while( true ) {
      local_e8[0] = fVar70;
      local_e8[1] = fVar72;
      local_e8[2] = fVar74;
      local_e8[3] = fVar81;
      if (fVar68 < fVar55) break;
                    /* WARNING: Read-only address (ram,0x01444980) is written */
      lVar32 = (long)((1 << (bVar25 & 0x1f)) << 2) * 4;
      auVar65._0_4_ = *(uint *)(&DAT_014e37f0 + lVar32) & (uint)local_f8[0];
      auVar65._4_4_ = *(uint *)(&UNK_014e37f4 + lVar32) & (uint)local_f8[1];
      auVar65._8_4_ = *(uint *)(&UNK_014e37f8 + lVar32) & (uint)local_f8[2];
      auVar65._12_4_ = *(uint *)(&UNK_014e37fc + lVar32) & (uint)local_f8[3];
      auVar53._4_4_ = auVar65._12_4_;
      auVar53._0_4_ = auVar65._8_4_;
      auVar53._8_4_ = auVar65._0_4_;
      auVar53._12_4_ = auVar65._4_4_;
      if (auVar59._0_4_ < (float)(SUB164(auVar53 | auVar65,4) | SUB164(auVar53 | auVar65,0)))
      goto LAB_011e01b8;
      puVar29 = local_78[lVar33];
      uVar21 = local_158[lVar33];
      uVar36 = (uint)*puVar29;
      do {
        bVar26 = (byte)((uVar36 & 1 ^ uVar21) << (bVar25 & 0x1f)) ^ (*pauVar24)[puVar29[1]];
        (*pauVar24)[puVar29[1]] = bVar26;
        if (8 < bVar26) {
          uVar36 = 0x1444950;
          uVar21 = *(uint *)(&DAT_014e37f0 + lVar32);
          local_f8[0] = (float)(uVar21 & 0x40000000 | ~uVar21 & (uint)local_f8[0]);
          local_f8[1] = (float)(*(uint *)(&UNK_014e37f4 + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37f4 + lVar32) & (uint)local_f8[1]);
          local_f8[2] = (float)(*(uint *)(&UNK_014e37f8 + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37f8 + lVar32) & (uint)local_f8[2]);
          local_f8[3] = (float)(*(uint *)(&UNK_014e37fc + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37fc + lVar32) & (uint)local_f8[3]);
          goto LAB_011e00c6;
        }
        uVar3 = *puVar29;
        uVar36 = (uint)uVar3;
        puVar29 = (ushort *)((long)local_78[lVar33] + local_98[lVar33]);
        uVar4 = *puVar29;
        local_78[lVar33] = puVar29;
      } while (uVar3 == uVar4);
      local_f8[lVar33] = (float)uVar4 * *(float *)(local_128 + lVar33 * 4) - local_118[lVar33];
LAB_011e00c6:
      auVar66._4_4_ = local_f8[0];
      auVar66._0_4_ = local_f8[0];
      auVar66._8_4_ = local_f8[0];
      auVar66._12_4_ = local_f8[0];
      auVar80._4_4_ = local_f8[1];
      auVar80._0_4_ = local_f8[1];
      auVar80._8_4_ = local_f8[1];
      auVar80._12_4_ = local_f8[1];
      auVar40 = minps(auVar80,auVar66);
      auVar67._4_4_ = local_f8[2];
      auVar67._0_4_ = local_f8[2];
      auVar67._8_4_ = local_f8[2];
      auVar67._12_4_ = local_f8[2];
      auVar40 = minps(auVar67,auVar40);
      auVar54._4_4_ = -(uint)(local_f8[1] <= auVar40._4_4_);
      auVar54._0_4_ = -(uint)(local_f8[0] <= auVar40._0_4_);
      auVar54._8_4_ = -(uint)(local_f8[2] <= auVar40._8_4_);
      auVar54._12_4_ = 0;
      iVar20 = movmskps(uVar36,auVar54);
      bVar25 = hkVector4Comparison_maskToFirstIndex[iVar20];
      lVar33 = (long)(int)(uint)bVar25;
      fVar55 = local_f8[lVar33];
      fVar70 = local_e8[0];
      fVar72 = local_e8[1];
      fVar74 = local_e8[2];
      fVar81 = local_e8[3];
    }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
    lVar32 = (long)((1 << (bVar2 & 0x1f)) << 2) * 4;
    auVar62._0_4_ = *(uint *)(&DAT_014e37f0 + lVar32) & (uint)fVar70;
    auVar62._4_4_ = *(uint *)(&UNK_014e37f4 + lVar32) & (uint)fVar72;
    auVar62._8_4_ = *(uint *)(&UNK_014e37f8 + lVar32) & (uint)fVar74;
    auVar62._12_4_ = *(uint *)(&UNK_014e37fc + lVar32) & (uint)fVar81;
    auVar50._4_4_ = auVar62._12_4_;
    auVar50._0_4_ = auVar62._8_4_;
    auVar50._8_4_ = auVar62._0_4_;
    auVar50._12_4_ = auVar62._4_4_;
    if (auVar59._0_4_ < (float)(SUB164(auVar50 | auVar62,4) | SUB164(auVar50 | auVar62,0))) {
LAB_011e01b8:
      if (-1 < (int)local_17c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,pauVar24,local_17c & 0x3fffffff);
      }
      return;
    }
    puVar29 = local_58[lVar31];
    uVar21 = local_168[lVar31];
    uVar36 = (uint)*puVar29;
    do {
      uVar3 = puVar29[1];
      iVar20 = (uVar36 & 1 ^ uVar21) << (bVar2 & 0x1f);
      bVar26 = (byte)iVar20 ^ (*pauVar24)[uVar3];
      (*pauVar24)[uVar3] = bVar26;
      if (6 < bVar26) {
        if (uVar3 == 0) {
          uVar36 = 0x1444950;
          uVar21 = *(uint *)(&DAT_014e37f0 + lVar32);
          local_e8[0] = (float)(uVar21 & 0x40000000 | ~uVar21 & (uint)fVar70);
          local_e8[1] = (float)(*(uint *)(&UNK_014e37f4 + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37f4 + lVar32) & (uint)fVar72);
          local_e8[2] = (float)(*(uint *)(&UNK_014e37f8 + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37f8 + lVar32) & (uint)fVar74);
          local_e8[3] = (float)(*(uint *)(&UNK_014e37fc + lVar32) & 0x40000000 |
                               ~*(uint *)(&UNK_014e37fc + lVar32) & (uint)fVar81);
          goto LAB_011dffc3;
        }
        if ((iVar20 != 0) &&
           (uVar9 = *(ulong *)(*(long *)(this + 0xb0) + 0x10 + (ulong)uVar3 * 0x18),
           (uVar9 & 1) == 0)) {
          auVar51._0_4_ = (**(code **)(*(long *)param_2 + 0x10))(param_2,uVar9,0);
          auVar51._4_4_ = auVar51._0_4_;
          auVar51._8_4_ = auVar51._0_4_;
          auVar51._12_4_ = auVar51._0_4_;
          auVar59 = minps(auVar59,auVar51);
        }
      }
      uVar3 = *puVar29;
      uVar36 = (uint)uVar3;
      puVar29 = (ushort *)((long)local_58[lVar31] + local_98[lVar31]);
      uVar4 = *puVar29;
      local_58[lVar31] = puVar29;
    } while (uVar3 == uVar4);
    local_e8[lVar31] = (float)uVar4 * *(float *)(local_128 + lVar31 * 4) - local_108[lVar31];
LAB_011dffc3:
    auVar63._4_4_ = local_e8[0];
    auVar63._0_4_ = local_e8[0];
    auVar63._8_4_ = local_e8[0];
    auVar63._12_4_ = local_e8[0];
    auVar79._4_4_ = local_e8[1];
    auVar79._0_4_ = local_e8[1];
    auVar79._8_4_ = local_e8[1];
    auVar79._12_4_ = local_e8[1];
    auVar40 = minps(auVar79,auVar63);
    auVar64._4_4_ = local_e8[2];
    auVar64._0_4_ = local_e8[2];
    auVar64._8_4_ = local_e8[2];
    auVar64._12_4_ = local_e8[2];
    auVar40 = minps(auVar64,auVar40);
    auVar52._4_4_ = -(uint)(local_e8[1] <= auVar40._4_4_);
    auVar52._0_4_ = -(uint)(local_e8[0] <= auVar40._0_4_);
    auVar52._8_4_ = -(uint)(local_e8[2] <= auVar40._8_4_);
    auVar52._12_4_ = 0;
    iVar20 = movmskps(uVar36,auVar52);
    bVar2 = hkVector4Comparison_maskToFirstIndex[iVar20];
    lVar31 = (long)(int)(uint)bVar2;
    fVar68 = local_e8[lVar31];
    fVar70 = local_e8[0];
    fVar72 = local_e8[1];
    fVar74 = local_e8[2];
    fVar81 = local_e8[3];
  } while( true );
}

