// hkIndexedTransformSet::calculateMatrix(hkMatrix4f const&, int, hkMatrix4f&) const  Linux 0x11cd9f0

/* hkIndexedTransformSet::calculateMatrix(hkMatrix4f const&, int, hkMatrix4f&) const */

void __thiscall
hkIndexedTransformSet::calculateMatrix
          (hkIndexedTransformSet *this,hkMatrix4f *param_1,int param_2,hkMatrix4f *param_3)

{
  float fVar1;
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
  float fVar22;
  float fVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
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
  
  fVar25 = *(float *)param_1;
  fVar26 = *(float *)(param_1 + 4);
  fVar27 = *(float *)(param_1 + 8);
  fVar28 = *(float *)(param_1 + 0xc);
  pfVar24 = (float *)(*(long *)(this + 0x10) + (long)param_2 * 0x40);
  fVar29 = *pfVar24;
  fVar30 = pfVar24[1];
  fVar31 = pfVar24[2];
  fVar32 = pfVar24[3];
  fVar36 = pfVar24[4];
  fVar1 = pfVar24[5];
  fVar2 = pfVar24[6];
  fVar3 = pfVar24[7];
  fVar4 = pfVar24[8];
  fVar5 = pfVar24[9];
  fVar6 = pfVar24[10];
  fVar7 = pfVar24[0xb];
  fVar8 = pfVar24[0xc];
  fVar9 = pfVar24[0xd];
  fVar10 = pfVar24[0xe];
  fVar11 = pfVar24[0xf];
  fVar12 = *(float *)(param_1 + 0x10);
  fVar13 = *(float *)(param_1 + 0x14);
  fVar14 = *(float *)(param_1 + 0x18);
  fVar15 = *(float *)(param_1 + 0x1c);
  fVar16 = *(float *)(param_1 + 0x20);
  fVar17 = *(float *)(param_1 + 0x24);
  fVar18 = *(float *)(param_1 + 0x28);
  fVar19 = *(float *)(param_1 + 0x2c);
  fVar20 = *(float *)(param_1 + 0x30);
  fVar21 = *(float *)(param_1 + 0x34);
  fVar22 = *(float *)(param_1 + 0x38);
  fVar23 = *(float *)(param_1 + 0x3c);
  fVar37 = fVar29 * fVar25 + fVar30 * fVar12 + fVar31 * fVar16 + fVar32 * fVar20;
  fVar38 = fVar29 * fVar26 + fVar30 * fVar13 + fVar31 * fVar17 + fVar32 * fVar21;
  fVar39 = fVar29 * fVar27 + fVar30 * fVar14 + fVar31 * fVar18 + fVar32 * fVar22;
  fVar40 = fVar29 * fVar28 + fVar30 * fVar15 + fVar31 * fVar19 + fVar32 * fVar23;
  fVar33 = fVar36 * fVar25 + fVar1 * fVar12 + fVar2 * fVar16 + fVar3 * fVar20;
  fVar34 = fVar36 * fVar26 + fVar1 * fVar13 + fVar2 * fVar17 + fVar3 * fVar21;
  fVar35 = fVar36 * fVar27 + fVar1 * fVar14 + fVar2 * fVar18 + fVar3 * fVar22;
  fVar36 = fVar36 * fVar28 + fVar1 * fVar15 + fVar2 * fVar19 + fVar3 * fVar23;
  fVar29 = fVar4 * fVar25 + fVar5 * fVar12 + fVar6 * fVar16 + fVar7 * fVar20;
  fVar30 = fVar4 * fVar26 + fVar5 * fVar13 + fVar6 * fVar17 + fVar7 * fVar21;
  fVar31 = fVar4 * fVar27 + fVar5 * fVar14 + fVar6 * fVar18 + fVar7 * fVar22;
  fVar32 = fVar4 * fVar28 + fVar5 * fVar15 + fVar6 * fVar19 + fVar7 * fVar23;
  fVar25 = fVar8 * fVar25 + fVar9 * fVar12 + fVar10 * fVar16 + fVar11 * fVar20;
  fVar26 = fVar8 * fVar26 + fVar9 * fVar13 + fVar10 * fVar17 + fVar11 * fVar21;
  fVar27 = fVar8 * fVar27 + fVar9 * fVar14 + fVar10 * fVar18 + fVar11 * fVar22;
  fVar28 = fVar8 * fVar28 + fVar9 * fVar15 + fVar10 * fVar19 + fVar11 * fVar23;
  if (*(int *)(this + 0x28) < 1) {
    *(float *)param_3 = fVar37;
    *(float *)(param_3 + 4) = fVar38;
    *(float *)(param_3 + 8) = fVar39;
    *(float *)(param_3 + 0xc) = fVar40;
    *(float *)(param_3 + 0x10) = fVar33;
    *(float *)(param_3 + 0x14) = fVar34;
    *(float *)(param_3 + 0x18) = fVar35;
    *(float *)(param_3 + 0x1c) = fVar36;
    *(float *)(param_3 + 0x20) = fVar29;
    *(float *)(param_3 + 0x24) = fVar30;
    *(float *)(param_3 + 0x28) = fVar31;
    *(float *)(param_3 + 0x2c) = fVar32;
    *(float *)(param_3 + 0x30) = fVar25;
    *(float *)(param_3 + 0x34) = fVar26;
    *(float *)(param_3 + 0x38) = fVar27;
    *(float *)(param_3 + 0x3c) = fVar28;
    return;
  }
  pfVar24 = (float *)((long)param_2 * 0x40 + *(long *)(this + 0x20));
  fVar1 = *pfVar24;
  fVar2 = pfVar24[1];
  fVar3 = pfVar24[2];
  fVar4 = pfVar24[3];
  fVar5 = pfVar24[4];
  fVar6 = pfVar24[5];
  fVar7 = pfVar24[6];
  fVar8 = pfVar24[7];
  fVar9 = pfVar24[8];
  fVar10 = pfVar24[9];
  fVar11 = pfVar24[10];
  fVar12 = pfVar24[0xb];
  fVar13 = pfVar24[0xc];
  fVar14 = pfVar24[0xd];
  fVar15 = pfVar24[0xe];
  fVar16 = pfVar24[0xf];
  *(float *)param_3 = fVar1 * fVar37 + fVar2 * fVar33 + fVar3 * fVar29 + fVar4 * fVar25;
  *(float *)(param_3 + 4) = fVar1 * fVar38 + fVar2 * fVar34 + fVar3 * fVar30 + fVar4 * fVar26;
  *(float *)(param_3 + 8) = fVar1 * fVar39 + fVar2 * fVar35 + fVar3 * fVar31 + fVar4 * fVar27;
  *(float *)(param_3 + 0xc) = fVar1 * fVar40 + fVar2 * fVar36 + fVar3 * fVar32 + fVar4 * fVar28;
  *(float *)(param_3 + 0x10) = fVar5 * fVar37 + fVar6 * fVar33 + fVar7 * fVar29 + fVar8 * fVar25;
  *(float *)(param_3 + 0x14) = fVar5 * fVar38 + fVar6 * fVar34 + fVar7 * fVar30 + fVar8 * fVar26;
  *(float *)(param_3 + 0x18) = fVar5 * fVar39 + fVar6 * fVar35 + fVar7 * fVar31 + fVar8 * fVar27;
  *(float *)(param_3 + 0x1c) = fVar5 * fVar40 + fVar6 * fVar36 + fVar7 * fVar32 + fVar8 * fVar28;
  *(float *)(param_3 + 0x20) = fVar9 * fVar37 + fVar10 * fVar33 + fVar11 * fVar29 + fVar12 * fVar25;
  *(float *)(param_3 + 0x24) = fVar9 * fVar38 + fVar10 * fVar34 + fVar11 * fVar30 + fVar12 * fVar26;
  *(float *)(param_3 + 0x28) = fVar9 * fVar39 + fVar10 * fVar35 + fVar11 * fVar31 + fVar12 * fVar27;
  *(float *)(param_3 + 0x2c) = fVar9 * fVar40 + fVar10 * fVar36 + fVar11 * fVar32 + fVar12 * fVar28;
  *(float *)(param_3 + 0x30) = fVar13 * fVar37 + fVar14 * fVar33 + fVar15 * fVar29 + fVar16 * fVar25
  ;
  *(float *)(param_3 + 0x34) = fVar13 * fVar38 + fVar14 * fVar34 + fVar15 * fVar30 + fVar16 * fVar26
  ;
  *(float *)(param_3 + 0x38) = fVar13 * fVar39 + fVar14 * fVar35 + fVar15 * fVar31 + fVar16 * fVar27
  ;
  *(float *)(param_3 + 0x3c) = fVar13 * fVar40 + fVar14 * fVar36 + fVar15 * fVar32 + fVar16 * fVar28
  ;
  return;
}

