// hkIndexedTransformSet::calculateMatrices(hkMatrix4f const&, hkArray<hkMatrix4f, hkContainerHeapAllocator>&) const  Linux 0x11cd170

/* hkIndexedTransformSet::calculateMatrices(hkMatrix4f const&, hkArray<hkMatrix4f,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkIndexedTransformSet::calculateMatrices
          (hkIndexedTransformSet *this,hkMatrix4f *param_1,hkArray *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  int iVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  long lVar27;
  long lVar28;
  float *pfVar29;
  float *pfVar30;
  uint uVar31;
  float *pfVar32;
  float fVar33;
  float fVar37;
  float fVar38;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar47;
  float fVar48;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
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
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  
  iVar1 = *(int *)(this + 0x18);
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar1) {
    iVar23 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar23 < iVar1) {
      iVar23 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar23,0x40);
  }
  *(int *)(param_2 + 8) = iVar1;
  fVar33 = *(float *)param_1;
  fVar37 = *(float *)(param_1 + 4);
  fVar38 = *(float *)(param_1 + 8);
  fVar39 = *(float *)(param_1 + 0xc);
  fVar54 = *(float *)(param_1 + 0x10);
  fVar55 = *(float *)(param_1 + 0x14);
  fVar56 = *(float *)(param_1 + 0x18);
  fVar57 = *(float *)(param_1 + 0x1c);
  fVar58 = *(float *)(param_1 + 0x20);
  fVar59 = *(float *)(param_1 + 0x24);
  fVar60 = *(float *)(param_1 + 0x28);
  fVar61 = *(float *)(param_1 + 0x2c);
  fVar62 = *(float *)(param_1 + 0x30);
  fVar63 = *(float *)(param_1 + 0x34);
  fVar64 = *(float *)(param_1 + 0x38);
  fVar65 = *(float *)(param_1 + 0x3c);
  pfVar30 = *(float **)param_2;
  pfVar29 = *(float **)(this + 0x10);
  auVar34._0_8_ = CONCAT44(fVar55 - (float)0x3f800000,fVar54 - (float)0) & 0x7fffffff7fffffff;
  auVar34._8_4_ = ABS(fVar56 - (float)0);
  auVar34._12_4_ = ABS(fVar57 - (float)0);
  auVar45._0_8_ = CONCAT44(fVar63 - (float)0,fVar62 - (float)0) & 0x7fffffff7fffffff;
  auVar45._8_4_ = ABS(fVar64 - (float)0);
  auVar45._12_4_ = ABS(fVar65 - (float)0x3f800000);
  auVar35._8_4_ = ABS(fVar38 - (float)0);
  auVar35._0_8_ = CONCAT44(fVar37 - (float)0,fVar33 - (float)0x3f800000) & 0x7fffffff7fffffff;
  auVar35._12_4_ = ABS(fVar39 - (float)0);
  auVar35 = maxps(auVar34,auVar35);
  auVar46._8_4_ = ABS(fVar60 - (float)0x3f800000);
  auVar46._0_8_ = CONCAT44(fVar59 - (float)0,fVar58 - (float)0) & 0x7fffffff7fffffff;
  auVar46._12_4_ = ABS(fVar61 - (float)0);
  auVar46 = maxps(auVar45,auVar46);
  auVar46 = maxps(auVar35,auVar46);
  auVar36._4_4_ = -(uint)(auVar46._4_4_ <= 1e-05);
  auVar36._0_4_ = -(uint)(auVar46._0_4_ <= 1e-05);
  auVar36._8_4_ = -(uint)(auVar46._8_4_ <= 1e-05);
  auVar36._12_4_ = -(uint)(auVar46._12_4_ <= 1e-05);
  iVar23 = movmskps(0x1444950,auVar36);
  if (iVar23 == 0xf) {
    if (*(int *)(this + 0x28) < 1) {
      uVar31 = iVar1 * 4;
      if (0 < (int)uVar31) {
        if ((pfVar30 + 4 <= pfVar29 || pfVar29 + 4 <= pfVar30) && 1 < uVar31) {
          lVar28 = 0;
          do {
            uVar22 = ((undefined8 *)((long)pfVar29 + lVar28))[1];
            *(undefined8 *)((long)pfVar30 + lVar28) = *(undefined8 *)((long)pfVar29 + lVar28);
            ((undefined8 *)((long)pfVar30 + lVar28))[1] = uVar22;
            lVar28 = lVar28 + 0x10;
          } while (lVar28 != ((ulong)(uVar31 - 1) + 1) * 0x10);
          return;
        }
        uVar24 = 0;
        pfVar32 = pfVar30 + 4;
        pfVar25 = pfVar29 + 4;
        while( true ) {
          uVar22 = *(undefined8 *)(pfVar29 + 2);
          uVar24 = uVar24 + 1;
          *(undefined8 *)pfVar30 = *(undefined8 *)pfVar29;
          *(undefined8 *)(pfVar30 + 2) = uVar22;
          if (uVar31 == uVar24) break;
          pfVar29 = pfVar25;
          pfVar30 = pfVar32;
          pfVar32 = pfVar32 + 4;
          pfVar25 = pfVar25 + 4;
        }
        return;
      }
    }
    else {
      pfVar32 = *(float **)(this + 0x20);
      if (0 < iVar1) {
        pfVar25 = pfVar32;
        do {
          fVar33 = *pfVar25;
          fVar37 = pfVar25[1];
          fVar38 = pfVar25[2];
          fVar39 = pfVar25[3];
          pfVar26 = pfVar25 + 0x10;
          fVar54 = *pfVar29;
          fVar55 = pfVar29[1];
          fVar56 = pfVar29[2];
          fVar57 = pfVar29[3];
          fVar58 = pfVar25[4];
          fVar59 = pfVar25[5];
          fVar60 = pfVar25[6];
          fVar61 = pfVar25[7];
          fVar62 = pfVar25[8];
          fVar63 = pfVar25[9];
          fVar64 = pfVar25[10];
          fVar65 = pfVar25[0xb];
          fVar2 = pfVar25[0xc];
          fVar3 = pfVar25[0xd];
          fVar4 = pfVar25[0xe];
          fVar5 = pfVar25[0xf];
          fVar6 = pfVar29[4];
          fVar7 = pfVar29[5];
          fVar8 = pfVar29[6];
          fVar9 = pfVar29[7];
          fVar10 = pfVar29[8];
          fVar11 = pfVar29[9];
          fVar12 = pfVar29[10];
          fVar13 = pfVar29[0xb];
          fVar14 = pfVar29[0xc];
          fVar15 = pfVar29[0xd];
          fVar16 = pfVar29[0xe];
          fVar17 = pfVar29[0xf];
          *pfVar30 = fVar33 * fVar54 + fVar37 * fVar6 + fVar38 * fVar10 + fVar39 * fVar14;
          pfVar30[1] = fVar33 * fVar55 + fVar37 * fVar7 + fVar38 * fVar11 + fVar39 * fVar15;
          pfVar30[2] = fVar33 * fVar56 + fVar37 * fVar8 + fVar38 * fVar12 + fVar39 * fVar16;
          pfVar30[3] = fVar33 * fVar57 + fVar37 * fVar9 + fVar38 * fVar13 + fVar39 * fVar17;
          pfVar30[4] = fVar58 * fVar54 + fVar59 * fVar6 + fVar60 * fVar10 + fVar61 * fVar14;
          pfVar30[5] = fVar58 * fVar55 + fVar59 * fVar7 + fVar60 * fVar11 + fVar61 * fVar15;
          pfVar30[6] = fVar58 * fVar56 + fVar59 * fVar8 + fVar60 * fVar12 + fVar61 * fVar16;
          pfVar30[7] = fVar58 * fVar57 + fVar59 * fVar9 + fVar60 * fVar13 + fVar61 * fVar17;
          pfVar30[8] = fVar62 * fVar54 + fVar63 * fVar6 + fVar64 * fVar10 + fVar65 * fVar14;
          pfVar30[9] = fVar62 * fVar55 + fVar63 * fVar7 + fVar64 * fVar11 + fVar65 * fVar15;
          pfVar30[10] = fVar62 * fVar56 + fVar63 * fVar8 + fVar64 * fVar12 + fVar65 * fVar16;
          pfVar30[0xb] = fVar62 * fVar57 + fVar63 * fVar9 + fVar64 * fVar13 + fVar65 * fVar17;
          pfVar30[0xc] = fVar2 * fVar54 + fVar3 * fVar6 + fVar4 * fVar10 + fVar5 * fVar14;
          pfVar30[0xd] = fVar2 * fVar55 + fVar3 * fVar7 + fVar4 * fVar11 + fVar5 * fVar15;
          pfVar30[0xe] = fVar2 * fVar56 + fVar3 * fVar8 + fVar4 * fVar12 + fVar5 * fVar16;
          pfVar30[0xf] = fVar2 * fVar57 + fVar3 * fVar9 + fVar4 * fVar13 + fVar5 * fVar17;
          pfVar25 = pfVar26;
          pfVar29 = pfVar29 + 0x10;
          pfVar30 = pfVar30 + 0x10;
        } while (pfVar26 != pfVar32 + (ulong)(iVar1 - 1) * 0x10 + 0x10);
      }
    }
  }
  else if (*(int *)(this + 0x28) < 1) {
    if (0 < iVar1) {
      lVar28 = 0;
      while( true ) {
        pfVar32 = (float *)((long)pfVar29 + lVar28);
        fVar2 = *pfVar32;
        fVar3 = pfVar32[1];
        fVar4 = pfVar32[2];
        fVar5 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar28 + 0x10);
        fVar6 = *pfVar32;
        fVar7 = pfVar32[1];
        fVar8 = pfVar32[2];
        fVar9 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar28 + 0x20);
        fVar10 = *pfVar32;
        fVar11 = pfVar32[1];
        fVar12 = pfVar32[2];
        fVar13 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar28 + 0x30);
        fVar14 = *pfVar32;
        fVar15 = pfVar32[1];
        fVar16 = pfVar32[2];
        fVar17 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar30 + lVar28);
        *pfVar32 = fVar2 * fVar33 + fVar3 * fVar54 + fVar4 * fVar58 + fVar5 * fVar62;
        pfVar32[1] = fVar2 * fVar37 + fVar3 * fVar55 + fVar4 * fVar59 + fVar5 * fVar63;
        pfVar32[2] = fVar2 * fVar38 + fVar3 * fVar56 + fVar4 * fVar60 + fVar5 * fVar64;
        pfVar32[3] = fVar2 * fVar39 + fVar3 * fVar57 + fVar4 * fVar61 + fVar5 * fVar65;
        pfVar32 = (float *)((long)pfVar30 + lVar28 + 0x10);
        *pfVar32 = fVar6 * fVar33 + fVar7 * fVar54 + fVar8 * fVar58 + fVar9 * fVar62;
        pfVar32[1] = fVar6 * fVar37 + fVar7 * fVar55 + fVar8 * fVar59 + fVar9 * fVar63;
        pfVar32[2] = fVar6 * fVar38 + fVar7 * fVar56 + fVar8 * fVar60 + fVar9 * fVar64;
        pfVar32[3] = fVar6 * fVar39 + fVar7 * fVar57 + fVar8 * fVar61 + fVar9 * fVar65;
        pfVar32 = (float *)((long)pfVar30 + lVar28 + 0x20);
        *pfVar32 = fVar10 * fVar33 + fVar11 * fVar54 + fVar12 * fVar58 + fVar13 * fVar62;
        pfVar32[1] = fVar10 * fVar37 + fVar11 * fVar55 + fVar12 * fVar59 + fVar13 * fVar63;
        pfVar32[2] = fVar10 * fVar38 + fVar11 * fVar56 + fVar12 * fVar60 + fVar13 * fVar64;
        pfVar32[3] = fVar10 * fVar39 + fVar11 * fVar57 + fVar12 * fVar61 + fVar13 * fVar65;
        pfVar32 = (float *)((long)pfVar30 + lVar28 + 0x30);
        *pfVar32 = fVar14 * fVar33 + fVar15 * fVar54 + fVar16 * fVar58 + fVar17 * fVar62;
        pfVar32[1] = fVar14 * fVar37 + fVar15 * fVar55 + fVar16 * fVar59 + fVar17 * fVar63;
        pfVar32[2] = fVar14 * fVar38 + fVar15 * fVar56 + fVar16 * fVar60 + fVar17 * fVar64;
        pfVar32[3] = fVar14 * fVar39 + fVar15 * fVar57 + fVar16 * fVar61 + fVar17 * fVar65;
        lVar28 = lVar28 + 0x40;
        if (lVar28 == ((ulong)(iVar1 - 1) + 1) * 0x40) break;
        fVar33 = *(float *)param_1;
        fVar37 = *(float *)(param_1 + 4);
        fVar38 = *(float *)(param_1 + 8);
        fVar39 = *(float *)(param_1 + 0xc);
        fVar54 = *(float *)(param_1 + 0x10);
        fVar55 = *(float *)(param_1 + 0x14);
        fVar56 = *(float *)(param_1 + 0x18);
        fVar57 = *(float *)(param_1 + 0x1c);
        fVar58 = *(float *)(param_1 + 0x20);
        fVar59 = *(float *)(param_1 + 0x24);
        fVar60 = *(float *)(param_1 + 0x28);
        fVar61 = *(float *)(param_1 + 0x2c);
        fVar62 = *(float *)(param_1 + 0x30);
        fVar63 = *(float *)(param_1 + 0x34);
        fVar64 = *(float *)(param_1 + 0x38);
        fVar65 = *(float *)(param_1 + 0x3c);
      }
      return;
    }
  }
  else {
    lVar28 = *(long *)(this + 0x20);
    if (0 < iVar1) {
      lVar27 = 0;
      while( true ) {
        pfVar32 = (float *)((long)pfVar29 + lVar27);
        fVar2 = *pfVar32;
        fVar3 = pfVar32[1];
        fVar4 = pfVar32[2];
        fVar5 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar27 + 0x10);
        fVar6 = *pfVar32;
        fVar7 = pfVar32[1];
        fVar8 = pfVar32[2];
        fVar9 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar27 + 0x20);
        fVar10 = *pfVar32;
        fVar11 = pfVar32[1];
        fVar12 = pfVar32[2];
        fVar13 = pfVar32[3];
        pfVar32 = (float *)((long)pfVar29 + lVar27 + 0x30);
        fVar14 = *pfVar32;
        fVar15 = pfVar32[1];
        fVar16 = pfVar32[2];
        fVar17 = pfVar32[3];
        pfVar32 = (float *)(lVar28 + 0x20 + lVar27);
        fVar18 = *pfVar32;
        fVar19 = pfVar32[1];
        fVar20 = pfVar32[2];
        fVar21 = pfVar32[3];
        fVar50 = fVar2 * fVar33 + fVar3 * fVar54 + fVar4 * fVar58 + fVar5 * fVar62;
        fVar51 = fVar2 * fVar37 + fVar3 * fVar55 + fVar4 * fVar59 + fVar5 * fVar63;
        fVar52 = fVar2 * fVar38 + fVar3 * fVar56 + fVar4 * fVar60 + fVar5 * fVar64;
        fVar53 = fVar2 * fVar39 + fVar3 * fVar57 + fVar4 * fVar61 + fVar5 * fVar65;
        fVar44 = fVar6 * fVar33 + fVar7 * fVar54 + fVar8 * fVar58 + fVar9 * fVar62;
        fVar47 = fVar6 * fVar37 + fVar7 * fVar55 + fVar8 * fVar59 + fVar9 * fVar63;
        fVar48 = fVar6 * fVar38 + fVar7 * fVar56 + fVar8 * fVar60 + fVar9 * fVar64;
        fVar49 = fVar6 * fVar39 + fVar7 * fVar57 + fVar8 * fVar61 + fVar9 * fVar65;
        pfVar32 = (float *)(lVar28 + 0x10 + lVar27);
        fVar2 = *pfVar32;
        fVar3 = pfVar32[1];
        fVar4 = pfVar32[2];
        fVar5 = pfVar32[3];
        pfVar32 = (float *)(lVar28 + lVar27);
        fVar6 = *pfVar32;
        fVar7 = pfVar32[1];
        fVar8 = pfVar32[2];
        fVar9 = pfVar32[3];
        fVar40 = fVar10 * fVar33 + fVar11 * fVar54 + fVar12 * fVar58 + fVar13 * fVar62;
        fVar41 = fVar10 * fVar37 + fVar11 * fVar55 + fVar12 * fVar59 + fVar13 * fVar63;
        fVar42 = fVar10 * fVar38 + fVar11 * fVar56 + fVar12 * fVar60 + fVar13 * fVar64;
        fVar43 = fVar10 * fVar39 + fVar11 * fVar57 + fVar12 * fVar61 + fVar13 * fVar65;
        pfVar32 = (float *)(lVar28 + 0x30 + lVar27);
        fVar10 = *pfVar32;
        fVar11 = pfVar32[1];
        fVar12 = pfVar32[2];
        fVar13 = pfVar32[3];
        fVar33 = fVar14 * fVar33 + fVar15 * fVar54 + fVar16 * fVar58 + fVar17 * fVar62;
        fVar37 = fVar14 * fVar37 + fVar15 * fVar55 + fVar16 * fVar59 + fVar17 * fVar63;
        fVar38 = fVar14 * fVar38 + fVar15 * fVar56 + fVar16 * fVar60 + fVar17 * fVar64;
        fVar39 = fVar14 * fVar39 + fVar15 * fVar57 + fVar16 * fVar61 + fVar17 * fVar65;
        pfVar32 = (float *)((long)pfVar30 + lVar27);
        *pfVar32 = fVar6 * fVar50 + fVar7 * fVar44 + fVar8 * fVar40 + fVar9 * fVar33;
        pfVar32[1] = fVar6 * fVar51 + fVar7 * fVar47 + fVar8 * fVar41 + fVar9 * fVar37;
        pfVar32[2] = fVar6 * fVar52 + fVar7 * fVar48 + fVar8 * fVar42 + fVar9 * fVar38;
        pfVar32[3] = fVar6 * fVar53 + fVar7 * fVar49 + fVar8 * fVar43 + fVar9 * fVar39;
        pfVar32 = (float *)((long)pfVar30 + lVar27 + 0x10);
        *pfVar32 = fVar2 * fVar50 + fVar3 * fVar44 + fVar4 * fVar40 + fVar5 * fVar33;
        pfVar32[1] = fVar2 * fVar51 + fVar3 * fVar47 + fVar4 * fVar41 + fVar5 * fVar37;
        pfVar32[2] = fVar2 * fVar52 + fVar3 * fVar48 + fVar4 * fVar42 + fVar5 * fVar38;
        pfVar32[3] = fVar2 * fVar53 + fVar3 * fVar49 + fVar4 * fVar43 + fVar5 * fVar39;
        pfVar32 = (float *)((long)pfVar30 + lVar27 + 0x20);
        *pfVar32 = fVar18 * fVar50 + fVar19 * fVar44 + fVar20 * fVar40 + fVar21 * fVar33;
        pfVar32[1] = fVar18 * fVar51 + fVar19 * fVar47 + fVar20 * fVar41 + fVar21 * fVar37;
        pfVar32[2] = fVar18 * fVar52 + fVar19 * fVar48 + fVar20 * fVar42 + fVar21 * fVar38;
        pfVar32[3] = fVar18 * fVar53 + fVar19 * fVar49 + fVar20 * fVar43 + fVar21 * fVar39;
        pfVar32 = (float *)((long)pfVar30 + lVar27 + 0x30);
        *pfVar32 = fVar10 * fVar50 + fVar11 * fVar44 + fVar12 * fVar40 + fVar13 * fVar33;
        pfVar32[1] = fVar10 * fVar51 + fVar11 * fVar47 + fVar12 * fVar41 + fVar13 * fVar37;
        pfVar32[2] = fVar10 * fVar52 + fVar11 * fVar48 + fVar12 * fVar42 + fVar13 * fVar38;
        pfVar32[3] = fVar10 * fVar53 + fVar11 * fVar49 + fVar12 * fVar43 + fVar13 * fVar39;
        lVar27 = lVar27 + 0x40;
        if (lVar27 == ((ulong)(iVar1 - 1) + 1) * 0x40) break;
        fVar33 = *(float *)param_1;
        fVar37 = *(float *)(param_1 + 4);
        fVar38 = *(float *)(param_1 + 8);
        fVar39 = *(float *)(param_1 + 0xc);
        fVar54 = *(float *)(param_1 + 0x10);
        fVar55 = *(float *)(param_1 + 0x14);
        fVar56 = *(float *)(param_1 + 0x18);
        fVar57 = *(float *)(param_1 + 0x1c);
        fVar58 = *(float *)(param_1 + 0x20);
        fVar59 = *(float *)(param_1 + 0x24);
        fVar60 = *(float *)(param_1 + 0x28);
        fVar61 = *(float *)(param_1 + 0x2c);
        fVar62 = *(float *)(param_1 + 0x30);
        fVar63 = *(float *)(param_1 + 0x34);
        fVar64 = *(float *)(param_1 + 0x38);
        fVar65 = *(float *)(param_1 + 0x3c);
      }
      return;
    }
  }
  return;
}

