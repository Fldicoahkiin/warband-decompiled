// rglMatrix_frame::operator*(rglMatrix_frame const&) const  Linux 0xe31200

/* rglMatrix_frame::TEMPNAMEPLACEHOLDERVALUE(rglMatrix_frame const&) const */

void * rglMatrix_frame::operator*(void *result,rglMatrix_frame *this,rglMatrix_frame *param_3)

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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar1 = *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x34);
  fVar3 = *(float *)(this + 0x38);
  fVar4 = *(float *)(this + 0x3c);
  fVar5 = *(float *)(param_3 + 0x3c);
  fVar6 = *(float *)(param_3 + 0xc);
  fVar7 = *(float *)(param_3 + 0x1c);
  fVar8 = *(float *)(param_3 + 0x2c);
  fVar9 = *(float *)(param_3 + 0x14);
  fVar10 = *(float *)(param_3 + 0x24);
  fVar11 = *(float *)(param_3 + 0x34);
  fVar12 = *(float *)(param_3 + 8);
  fVar13 = *(float *)(param_3 + 0x18);
  fVar14 = *(float *)(param_3 + 0x28);
  fVar15 = *(float *)(param_3 + 0x38);
  fVar16 = *(float *)(param_3 + 4);
  fVar17 = *(float *)param_3;
  fVar18 = *(float *)this;
  fVar19 = *(float *)(this + 4);
  fVar20 = *(float *)(param_3 + 0x10);
  fVar21 = *(float *)(param_3 + 0x20);
  fVar22 = *(float *)(this + 8);
  fVar23 = *(float *)(param_3 + 0x30);
  fVar24 = *(float *)(this + 0xc);
  fVar25 = *(float *)(this + 0x20);
  fVar26 = *(float *)(this + 0x24);
  fVar27 = *(float *)(this + 0x28);
  fVar28 = *(float *)(this + 0x2c);
  fVar29 = *(float *)(this + 0x10);
  fVar30 = *(float *)(this + 0x14);
  fVar31 = *(float *)(this + 0x18);
  fVar32 = *(float *)(this + 0x1c);
  *(float *)result = fVar23 * fVar24 + fVar18 * fVar17 + fVar19 * fVar20 + fVar21 * fVar22;
  *(float *)((long)result + 4) =
       fVar11 * fVar24 + fVar16 * fVar18 + fVar9 * fVar19 + fVar10 * fVar22;
  *(float *)((long)result + 8) =
       fVar15 * fVar24 + fVar12 * fVar18 + fVar13 * fVar19 + fVar14 * fVar22;
  *(float *)((long)result + 0xc) = fVar18 * fVar6 + fVar19 * fVar7 + fVar22 * fVar8 + fVar24 * fVar5
  ;
  *(float *)((long)result + 0x10) =
       fVar23 * fVar32 + fVar29 * fVar17 + fVar30 * fVar20 + fVar21 * fVar31;
  *(float *)((long)result + 0x14) =
       fVar11 * fVar32 + fVar16 * fVar29 + fVar9 * fVar30 + fVar10 * fVar31;
  *(float *)((long)result + 0x18) =
       fVar15 * fVar32 + fVar12 * fVar29 + fVar13 * fVar30 + fVar14 * fVar31;
  *(float *)((long)result + 0x1c) =
       fVar29 * fVar6 + fVar30 * fVar7 + fVar31 * fVar8 + fVar32 * fVar5;
  *(float *)((long)result + 0x20) =
       fVar23 * fVar28 + fVar25 * fVar17 + fVar26 * fVar20 + fVar21 * fVar27;
  *(float *)((long)result + 0x24) =
       fVar11 * fVar28 + fVar16 * fVar25 + fVar9 * fVar26 + fVar10 * fVar27;
  *(float *)((long)result + 0x28) =
       fVar15 * fVar28 + fVar12 * fVar25 + fVar13 * fVar26 + fVar14 * fVar27;
  *(float *)((long)result + 0x2c) =
       fVar25 * fVar6 + fVar26 * fVar7 + fVar27 * fVar8 + fVar28 * fVar5;
  *(float *)((long)result + 0x30) =
       fVar17 * fVar1 + fVar20 * fVar2 + fVar21 * fVar3 + fVar23 * fVar4;
  *(float *)((long)result + 0x34) = fVar16 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3 + fVar11 * fVar4
  ;
  *(float *)((long)result + 0x38) =
       fVar13 * fVar2 + fVar12 * fVar1 + fVar14 * fVar3 + fVar15 * fVar4;
  *(float *)((long)result + 0x3c) = fVar7 * fVar2 + fVar6 * fVar1 + fVar8 * fVar3 + fVar5 * fVar4;
  return result;
}

