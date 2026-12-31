// hkcdSupportingVertexPoints(hkcdVertex const*, int, hkVector4f const&, hkcdVertex*)  Linux 0x139b380

/* hkcdSupportingVertexPoints(hkcdVertex const*, int, hkVector4f const&, hkcdVertex*) */

void hkcdSupportingVertexPoints
               (hkcdVertex *param_1,int param_2,hkVector4f *param_3,hkcdVertex *param_4)

{
  hkcdVertex *phVar1;
  hkcdVertex *phVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  hkcdVertex *phVar6;
  hkcdVertex *phVar7;
  hkcdVertex *phVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  hkcdVertex *phVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  uint uVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  uint uVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  uint uVar73;
  float local_68;
  float fStack_64;
  float fStack_60;
  uint uStack_5c;
  float local_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  
  fVar3 = *(float *)param_3;
  fVar4 = *(float *)(param_3 + 4);
  fVar5 = *(float *)(param_3 + 8);
  phVar11 = param_1 + 0x40;
  fVar59 = *(float *)param_1;
  fVar60 = *(float *)(param_1 + 4);
  fVar61 = *(float *)(param_1 + 8);
  uVar62 = *(uint *)(param_1 + 0xc);
  local_68 = *(float *)(param_1 + 0x10);
  fStack_64 = *(float *)(param_1 + 0x14);
  fStack_60 = *(float *)(param_1 + 0x18);
  uStack_5c = *(uint *)(param_1 + 0x1c);
  fVar28 = fVar3 * fVar59;
  fVar29 = fVar4 * fVar60;
  fVar30 = fVar5 * fVar61;
  fVar70 = *(float *)(param_1 + 0x20);
  fVar71 = *(float *)(param_1 + 0x24);
  fVar72 = *(float *)(param_1 + 0x28);
  uVar73 = *(uint *)(param_1 + 0x2c);
  fVar66 = *(float *)(param_1 + 0x30);
  fVar67 = *(float *)(param_1 + 0x34);
  fVar68 = *(float *)(param_1 + 0x38);
  uVar69 = *(uint *)(param_1 + 0x3c);
  fVar37 = fVar3 * local_68;
  fVar39 = fVar4 * fStack_64;
  fVar41 = fVar5 * fStack_60;
  fVar63 = fVar30 + fVar29 + fVar28;
  fVar64 = fVar30 + fVar29 + fVar28;
  fVar65 = fVar30 + fVar29 + fVar28;
  fVar30 = fVar30 + fVar29 + fVar28;
  fVar28 = fVar3 * fVar70;
  fVar29 = fVar4 * fVar71;
  fVar35 = fVar5 * fVar72;
  fVar38 = fVar41 + fVar39 + fVar37;
  fVar40 = fVar41 + fVar39 + fVar37;
  fVar42 = fVar41 + fVar39 + fVar37;
  fVar41 = fVar41 + fVar39 + fVar37;
  fVar33 = fVar35 + fVar29 + fVar28;
  fVar34 = fVar35 + fVar29 + fVar28;
  fVar36 = fVar35 + fVar29 + fVar28;
  fVar35 = fVar35 + fVar29 + fVar28;
  fVar28 = fVar3 * fVar66;
  fVar37 = fVar4 * fVar67;
  fVar31 = fVar5 * fVar68;
  fVar29 = fVar31 + fVar37 + fVar28;
  fVar39 = fVar31 + fVar37 + fVar28;
  fVar32 = fVar31 + fVar37 + fVar28;
  fVar31 = fVar31 + fVar37 + fVar28;
  if (4 < param_2) {
    do {
      fVar28 = fVar3 * *(float *)phVar11;
      fVar55 = fVar4 * *(float *)(phVar11 + 4);
      fVar57 = fVar5 * *(float *)(phVar11 + 8);
      uVar9 = *(undefined8 *)(param_1 + (long)(phVar11 + (0x10 - (long)param_1)));
      uVar10 = *(undefined8 *)(param_1 + (long)(phVar11 + (0x10 - (long)param_1)) + 8);
      phVar1 = param_1 + (long)(phVar11 + (0x20 - (long)param_1));
      local_48 = (float)uVar9;
      fStack_44 = (float)((ulong)uVar9 >> 0x20);
      fStack_40 = (float)uVar10;
      fVar48 = fVar3 * local_48;
      fVar50 = fVar4 * fStack_44;
      fVar52 = fVar5 * fStack_40;
      fVar37 = fVar3 * *(float *)phVar1;
      fVar44 = fVar4 * *(float *)(phVar1 + 4);
      fVar46 = fVar5 * *(float *)(phVar1 + 8);
      phVar2 = param_1 + (long)(phVar11 + (0x30 - (long)param_1));
      fVar54 = fVar57 + fVar55 + fVar28;
      fVar56 = fVar57 + fVar55 + fVar28;
      fVar58 = fVar57 + fVar55 + fVar28;
      fVar57 = fVar57 + fVar55 + fVar28;
      fVar28 = fVar3 * *(float *)phVar2;
      fVar55 = fVar4 * *(float *)(phVar2 + 4);
      fVar43 = fVar5 * *(float *)(phVar2 + 8);
      uVar12 = -(uint)(fVar63 < fVar54);
      uVar16 = -(uint)(fVar64 < fVar56);
      uVar20 = -(uint)(fVar65 < fVar58);
      uVar24 = -(uint)(fVar30 < fVar57);
      fVar49 = fVar52 + fVar50 + fVar48;
      fVar51 = fVar52 + fVar50 + fVar48;
      fVar53 = fVar52 + fVar50 + fVar48;
      fVar52 = fVar52 + fVar50 + fVar48;
      uVar13 = -(uint)(fVar38 < fVar49);
      uVar17 = -(uint)(fVar40 < fVar51);
      uVar21 = -(uint)(fVar42 < fVar53);
      uVar25 = -(uint)(fVar41 < fVar52);
      fVar50 = fVar46 + fVar44 + fVar37;
      fVar45 = fVar46 + fVar44 + fVar37;
      fVar47 = fVar46 + fVar44 + fVar37;
      fVar46 = fVar46 + fVar44 + fVar37;
      uVar14 = -(uint)(fVar33 < fVar50);
      uVar18 = -(uint)(fVar34 < fVar45);
      uVar22 = -(uint)(fVar36 < fVar47);
      uVar26 = -(uint)(fVar35 < fVar46);
      fVar37 = fVar43 + fVar55 + fVar28;
      fVar44 = fVar43 + fVar55 + fVar28;
      fVar48 = fVar43 + fVar55 + fVar28;
      fVar43 = fVar43 + fVar55 + fVar28;
      fVar63 = (float)(uVar12 & (uint)fVar54 | ~uVar12 & (uint)fVar63);
      fVar64 = (float)(uVar16 & (uint)fVar56 | ~uVar16 & (uint)fVar64);
      fVar65 = (float)(uVar20 & (uint)fVar58 | ~uVar20 & (uint)fVar65);
      fVar30 = (float)(uVar24 & (uint)fVar57 | ~uVar24 & (uint)fVar30);
      fVar38 = (float)(uVar13 & (uint)fVar49 | ~uVar13 & (uint)fVar38);
      fVar40 = (float)(uVar17 & (uint)fVar51 | ~uVar17 & (uint)fVar40);
      fVar42 = (float)(uVar21 & (uint)fVar53 | ~uVar21 & (uint)fVar42);
      fVar41 = (float)(uVar25 & (uint)fVar52 | ~uVar25 & (uint)fVar41);
      uVar15 = -(uint)(fVar29 < fVar37);
      uVar19 = -(uint)(fVar39 < fVar44);
      uVar23 = -(uint)(fVar32 < fVar48);
      uVar27 = -(uint)(fVar31 < fVar43);
      fVar33 = (float)(uVar14 & (uint)fVar50 | ~uVar14 & (uint)fVar33);
      fVar34 = (float)(uVar18 & (uint)fVar45 | ~uVar18 & (uint)fVar34);
      fVar36 = (float)(uVar22 & (uint)fVar47 | ~uVar22 & (uint)fVar36);
      fVar35 = (float)(uVar26 & (uint)fVar46 | ~uVar26 & (uint)fVar35);
      fVar29 = (float)(uVar15 & (uint)fVar37 | ~uVar15 & (uint)fVar29);
      fVar39 = (float)(uVar19 & (uint)fVar44 | ~uVar19 & (uint)fVar39);
      fVar32 = (float)(uVar23 & (uint)fVar48 | ~uVar23 & (uint)fVar32);
      fVar31 = (float)(uVar27 & (uint)fVar43 | ~uVar27 & (uint)fVar31);
      fVar28 = *(float *)phVar11;
      phVar6 = phVar11 + 4;
      phVar7 = phVar11 + 8;
      phVar8 = phVar11 + 0xc;
      phVar11 = phVar11 + 0x40;
      uStack_3c = (uint)((ulong)uVar10 >> 0x20);
      local_68 = (float)(~uVar13 & (uint)local_68 | uVar13 & (uint)local_48);
      fStack_64 = (float)(~uVar17 & (uint)fStack_64 | uVar17 & (uint)fStack_44);
      fStack_60 = (float)(~uVar21 & (uint)fStack_60 | uVar21 & (uint)fStack_40);
      uStack_5c = ~uVar25 & uStack_5c | uVar25 & uStack_3c;
      fVar59 = (float)((uint)fVar28 & uVar12 | ~uVar12 & (uint)fVar59);
      fVar60 = (float)((uint)*(float *)phVar6 & uVar16 | ~uVar16 & (uint)fVar60);
      fVar61 = (float)((uint)*(float *)phVar7 & uVar20 | ~uVar20 & (uint)fVar61);
      uVar62 = (uint)*(float *)phVar8 & uVar24 | ~uVar24 & uVar62;
      fVar70 = (float)((uint)*(float *)phVar1 & uVar14 | ~uVar14 & (uint)fVar70);
      fVar71 = (float)((uint)*(float *)(phVar1 + 4) & uVar18 | ~uVar18 & (uint)fVar71);
      fVar72 = (float)((uint)*(float *)(phVar1 + 8) & uVar22 | ~uVar22 & (uint)fVar72);
      uVar73 = (uint)*(float *)(phVar1 + 0xc) & uVar26 | ~uVar26 & uVar73;
      fVar66 = (float)((uint)*(float *)phVar2 & uVar15 | ~uVar15 & (uint)fVar66);
      fVar67 = (float)((uint)*(float *)(phVar2 + 4) & uVar19 | ~uVar19 & (uint)fVar67);
      fVar68 = (float)((uint)*(float *)(phVar2 + 8) & uVar23 | ~uVar23 & (uint)fVar68);
      uVar69 = (uint)*(float *)(phVar2 + 0xc) & uVar27 | ~uVar27 & uVar69;
    } while (phVar11 != param_1 + (ulong)(param_2 - 5U >> 2) * 0x40 + 0x80);
  }
  uVar12 = -(uint)(fVar63 < fVar38);
  uVar15 = -(uint)(fVar64 < fVar40);
  uVar18 = -(uint)(fVar65 < fVar42);
  uVar21 = -(uint)(fVar30 < fVar41);
  uVar13 = -(uint)(fVar33 < fVar29);
  uVar16 = -(uint)(fVar34 < fVar39);
  uVar19 = -(uint)(fVar36 < fVar32);
  uVar22 = -(uint)(fVar35 < fVar31);
  uVar14 = -(uint)((float)((uint)fVar29 & uVar13 | ~uVar13 & (uint)fVar33) <
                  (float)((uint)fVar38 & uVar12 | ~uVar12 & (uint)fVar63));
  uVar17 = -(uint)((float)((uint)fVar39 & uVar16 | ~uVar16 & (uint)fVar34) <
                  (float)((uint)fVar40 & uVar15 | ~uVar15 & (uint)fVar64));
  uVar20 = -(uint)((float)((uint)fVar32 & uVar19 | ~uVar19 & (uint)fVar36) <
                  (float)((uint)fVar42 & uVar18 | ~uVar18 & (uint)fVar65));
  uVar23 = -(uint)((float)((uint)fVar31 & uVar22 | ~uVar22 & (uint)fVar35) <
                  (float)((uint)fVar41 & uVar21 | ~uVar21 & (uint)fVar30));
  *(uint *)param_4 =
       (uVar12 & (uint)local_68 | ~uVar12 & (uint)fVar59) & uVar14 |
       ~uVar14 & (uVar13 & (uint)fVar66 | ~uVar13 & (uint)fVar70);
  *(uint *)(param_4 + 4) =
       (uVar15 & (uint)fStack_64 | ~uVar15 & (uint)fVar60) & uVar17 |
       ~uVar17 & (uVar16 & (uint)fVar67 | ~uVar16 & (uint)fVar71);
  *(uint *)(param_4 + 8) =
       (uVar18 & (uint)fStack_60 | ~uVar18 & (uint)fVar61) & uVar20 |
       ~uVar20 & (uVar19 & (uint)fVar68 | ~uVar19 & (uint)fVar72);
  *(uint *)(param_4 + 0xc) =
       (uVar21 & uStack_5c | ~uVar21 & uVar62) & uVar23 |
       ~uVar23 & (uVar22 & uVar69 | ~uVar22 & uVar73);
  return;
}

