// hkIndexedTransformSet::calculateMatrix(int, hkMatrix4f&) const  Linux 0x11cd890

/* hkIndexedTransformSet::calculateMatrix(int, hkMatrix4f&) const */

void __thiscall
hkIndexedTransformSet::calculateMatrix(hkIndexedTransformSet *this,int param_1,hkMatrix4f *param_2)

{
  float *pfVar1;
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
  undefined8 uVar34;
  float *pfVar35;
  undefined8 *puVar36;
  
  if (*(int *)(this + 0x28) < 1) {
    puVar36 = (undefined8 *)((long)param_1 * 0x40 + *(long *)(this + 0x10));
    uVar34 = puVar36[1];
    *(undefined8 *)param_2 = *puVar36;
    *(undefined8 *)(param_2 + 8) = uVar34;
    uVar34 = puVar36[3];
    *(undefined8 *)(param_2 + 0x10) = puVar36[2];
    *(undefined8 *)(param_2 + 0x18) = uVar34;
    uVar34 = puVar36[5];
    *(undefined8 *)(param_2 + 0x20) = puVar36[4];
    *(undefined8 *)(param_2 + 0x28) = uVar34;
    uVar34 = puVar36[7];
    *(undefined8 *)(param_2 + 0x30) = puVar36[6];
    *(undefined8 *)(param_2 + 0x38) = uVar34;
    return;
  }
  pfVar1 = (float *)(*(long *)(this + 0x10) + (long)param_1 * 0x40);
  pfVar35 = (float *)(*(long *)(this + 0x20) + (long)param_1 * 0x40);
  fVar2 = *pfVar35;
  fVar3 = pfVar35[1];
  fVar4 = pfVar35[2];
  fVar5 = pfVar35[3];
  fVar6 = pfVar35[4];
  fVar7 = pfVar35[5];
  fVar8 = pfVar35[6];
  fVar9 = pfVar35[7];
  fVar10 = pfVar35[8];
  fVar11 = pfVar35[9];
  fVar12 = pfVar35[10];
  fVar13 = pfVar35[0xb];
  fVar14 = pfVar35[0xc];
  fVar15 = pfVar35[0xd];
  fVar16 = pfVar35[0xe];
  fVar17 = pfVar35[0xf];
  fVar18 = *pfVar1;
  fVar19 = pfVar1[1];
  fVar20 = pfVar1[2];
  fVar21 = pfVar1[3];
  fVar22 = pfVar1[4];
  fVar23 = pfVar1[5];
  fVar24 = pfVar1[6];
  fVar25 = pfVar1[7];
  fVar26 = pfVar1[8];
  fVar27 = pfVar1[9];
  fVar28 = pfVar1[10];
  fVar29 = pfVar1[0xb];
  fVar30 = pfVar1[0xc];
  fVar31 = pfVar1[0xd];
  fVar32 = pfVar1[0xe];
  fVar33 = pfVar1[0xf];
  *(float *)param_2 = fVar2 * fVar18 + fVar3 * fVar22 + fVar4 * fVar26 + fVar5 * fVar30;
  *(float *)(param_2 + 4) = fVar2 * fVar19 + fVar3 * fVar23 + fVar4 * fVar27 + fVar5 * fVar31;
  *(float *)(param_2 + 8) = fVar2 * fVar20 + fVar3 * fVar24 + fVar4 * fVar28 + fVar5 * fVar32;
  *(float *)(param_2 + 0xc) = fVar2 * fVar21 + fVar3 * fVar25 + fVar4 * fVar29 + fVar5 * fVar33;
  *(float *)(param_2 + 0x10) = fVar6 * fVar18 + fVar7 * fVar22 + fVar8 * fVar26 + fVar9 * fVar30;
  *(float *)(param_2 + 0x14) = fVar6 * fVar19 + fVar7 * fVar23 + fVar8 * fVar27 + fVar9 * fVar31;
  *(float *)(param_2 + 0x18) = fVar6 * fVar20 + fVar7 * fVar24 + fVar8 * fVar28 + fVar9 * fVar32;
  *(float *)(param_2 + 0x1c) = fVar6 * fVar21 + fVar7 * fVar25 + fVar8 * fVar29 + fVar9 * fVar33;
  *(float *)(param_2 + 0x20) = fVar10 * fVar18 + fVar11 * fVar22 + fVar12 * fVar26 + fVar13 * fVar30
  ;
  *(float *)(param_2 + 0x24) = fVar10 * fVar19 + fVar11 * fVar23 + fVar12 * fVar27 + fVar13 * fVar31
  ;
  *(float *)(param_2 + 0x28) = fVar10 * fVar20 + fVar11 * fVar24 + fVar12 * fVar28 + fVar13 * fVar32
  ;
  *(float *)(param_2 + 0x2c) = fVar10 * fVar21 + fVar11 * fVar25 + fVar12 * fVar29 + fVar13 * fVar33
  ;
  *(float *)(param_2 + 0x30) = fVar14 * fVar18 + fVar15 * fVar22 + fVar16 * fVar26 + fVar17 * fVar30
  ;
  *(float *)(param_2 + 0x34) = fVar14 * fVar19 + fVar15 * fVar23 + fVar16 * fVar27 + fVar17 * fVar31
  ;
  *(float *)(param_2 + 0x38) = fVar14 * fVar20 + fVar15 * fVar24 + fVar16 * fVar28 + fVar17 * fVar32
  ;
  *(float *)(param_2 + 0x3c) = fVar14 * fVar21 + fVar15 * fVar25 + fVar16 * fVar29 + fVar17 * fVar33
  ;
  return;
}

