// hkIndexedTransformSet::calculateMatrix(int, hkMatrix4f&) const  Linux 0x11cd890

/* hkIndexedTransformSet::calculateMatrix(int, hkMatrix4f&) const */

long __thiscall
hkIndexedTransformSet::calculateMatrix(hkIndexedTransformSet *this,int param_1,hkMatrix4f *param_2)

{
  float *pfVar1;
  long lVar2;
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
  float fVar24;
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
  undefined8 uVar35;
  float *pfVar36;
  undefined8 *puVar37;
  
  lVar2 = *(long *)(this + 0x20);
  if (*(int *)(this + 0x28) < 1) {
    puVar37 = (undefined8 *)((long)param_1 * 0x40 + *(long *)(this + 0x10));
    uVar35 = puVar37[1];
    *(undefined8 *)param_2 = *puVar37;
    *(undefined8 *)(param_2 + 8) = uVar35;
    uVar35 = puVar37[3];
    *(undefined8 *)(param_2 + 0x10) = puVar37[2];
    *(undefined8 *)(param_2 + 0x18) = uVar35;
    uVar35 = puVar37[5];
    *(undefined8 *)(param_2 + 0x20) = puVar37[4];
    *(undefined8 *)(param_2 + 0x28) = uVar35;
    uVar35 = puVar37[7];
    *(undefined8 *)(param_2 + 0x30) = puVar37[6];
    *(undefined8 *)(param_2 + 0x38) = uVar35;
    return lVar2;
  }
  pfVar1 = (float *)(*(long *)(this + 0x10) + (long)param_1 * 0x40);
  pfVar36 = (float *)(lVar2 + (long)param_1 * 0x40);
  fVar3 = *pfVar36;
  fVar4 = pfVar36[1];
  fVar5 = pfVar36[2];
  fVar6 = pfVar36[3];
  fVar7 = pfVar36[4];
  fVar8 = pfVar36[5];
  fVar9 = pfVar36[6];
  fVar10 = pfVar36[7];
  fVar11 = pfVar36[8];
  fVar12 = pfVar36[9];
  fVar13 = pfVar36[10];
  fVar14 = pfVar36[0xb];
  fVar15 = pfVar36[0xc];
  fVar16 = pfVar36[0xd];
  fVar17 = pfVar36[0xe];
  fVar18 = pfVar36[0xf];
  fVar19 = *pfVar1;
  fVar20 = pfVar1[1];
  fVar21 = pfVar1[2];
  fVar22 = pfVar1[3];
  fVar23 = pfVar1[4];
  fVar24 = pfVar1[5];
  fVar25 = pfVar1[6];
  fVar26 = pfVar1[7];
  fVar27 = pfVar1[8];
  fVar28 = pfVar1[9];
  fVar29 = pfVar1[10];
  fVar30 = pfVar1[0xb];
  fVar31 = pfVar1[0xc];
  fVar32 = pfVar1[0xd];
  fVar33 = pfVar1[0xe];
  fVar34 = pfVar1[0xf];
  *(float *)param_2 = fVar3 * fVar19 + fVar4 * fVar23 + fVar5 * fVar27 + fVar6 * fVar31;
  *(float *)(param_2 + 4) = fVar3 * fVar20 + fVar4 * fVar24 + fVar5 * fVar28 + fVar6 * fVar32;
  *(float *)(param_2 + 8) = fVar3 * fVar21 + fVar4 * fVar25 + fVar5 * fVar29 + fVar6 * fVar33;
  *(float *)(param_2 + 0xc) = fVar3 * fVar22 + fVar4 * fVar26 + fVar5 * fVar30 + fVar6 * fVar34;
  *(float *)(param_2 + 0x10) = fVar7 * fVar19 + fVar8 * fVar23 + fVar9 * fVar27 + fVar10 * fVar31;
  *(float *)(param_2 + 0x14) = fVar7 * fVar20 + fVar8 * fVar24 + fVar9 * fVar28 + fVar10 * fVar32;
  *(float *)(param_2 + 0x18) = fVar7 * fVar21 + fVar8 * fVar25 + fVar9 * fVar29 + fVar10 * fVar33;
  *(float *)(param_2 + 0x1c) = fVar7 * fVar22 + fVar8 * fVar26 + fVar9 * fVar30 + fVar10 * fVar34;
  *(float *)(param_2 + 0x20) = fVar11 * fVar19 + fVar12 * fVar23 + fVar13 * fVar27 + fVar14 * fVar31
  ;
  *(float *)(param_2 + 0x24) = fVar11 * fVar20 + fVar12 * fVar24 + fVar13 * fVar28 + fVar14 * fVar32
  ;
  *(float *)(param_2 + 0x28) = fVar11 * fVar21 + fVar12 * fVar25 + fVar13 * fVar29 + fVar14 * fVar33
  ;
  *(float *)(param_2 + 0x2c) = fVar11 * fVar22 + fVar12 * fVar26 + fVar13 * fVar30 + fVar14 * fVar34
  ;
  *(float *)(param_2 + 0x30) = fVar15 * fVar19 + fVar16 * fVar23 + fVar17 * fVar27 + fVar18 * fVar31
  ;
  *(float *)(param_2 + 0x34) = fVar15 * fVar20 + fVar16 * fVar24 + fVar17 * fVar28 + fVar18 * fVar32
  ;
  *(float *)(param_2 + 0x38) = fVar15 * fVar21 + fVar16 * fVar25 + fVar17 * fVar29 + fVar18 * fVar33
  ;
  *(float *)(param_2 + 0x3c) = fVar15 * fVar22 + fVar16 * fVar26 + fVar17 * fVar30 + fVar18 * fVar34
  ;
  return (long)pfVar36;
}

