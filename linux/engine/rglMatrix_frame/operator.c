// rglMatrix_frame::operator*(rglMatrix_frame const&) const  Linux 0xe31200

/* rglMatrix_frame::TEMPNAMEPLACEHOLDERVALUE(rglMatrix_frame const&) const */

rglMatrix_frame * __thiscall
rglMatrix_frame::operator*(rglMatrix_frame *this,rglMatrix_frame *param_1)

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
  float *in_RDX;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = in_RDX[0xf];
  fVar6 = in_RDX[3];
  fVar7 = in_RDX[7];
  fVar8 = in_RDX[0xb];
  fVar9 = in_RDX[5];
  fVar10 = in_RDX[9];
  fVar11 = in_RDX[0xd];
  fVar12 = in_RDX[2];
  fVar13 = in_RDX[6];
  fVar14 = in_RDX[10];
  fVar15 = in_RDX[0xe];
  fVar16 = in_RDX[1];
  fVar17 = *in_RDX;
  fVar18 = *(float *)param_1;
  fVar19 = *(float *)(param_1 + 4);
  fVar20 = in_RDX[4];
  fVar21 = in_RDX[8];
  fVar22 = *(float *)(param_1 + 8);
  fVar23 = in_RDX[0xc];
  fVar24 = *(float *)(param_1 + 0xc);
  fVar25 = *(float *)(param_1 + 0x20);
  fVar26 = *(float *)(param_1 + 0x24);
  fVar27 = *(float *)(param_1 + 0x28);
  fVar28 = *(float *)(param_1 + 0x2c);
  fVar29 = *(float *)(param_1 + 0x10);
  fVar30 = *(float *)(param_1 + 0x14);
  fVar31 = *(float *)(param_1 + 0x18);
  fVar32 = *(float *)(param_1 + 0x1c);
  *(float *)this = fVar23 * fVar24 + fVar18 * fVar17 + fVar19 * fVar20 + fVar21 * fVar22;
  *(float *)(this + 4) = fVar11 * fVar24 + fVar16 * fVar18 + fVar9 * fVar19 + fVar10 * fVar22;
  *(float *)(this + 8) = fVar15 * fVar24 + fVar12 * fVar18 + fVar13 * fVar19 + fVar14 * fVar22;
  *(float *)(this + 0xc) = fVar18 * fVar6 + fVar19 * fVar7 + fVar22 * fVar8 + fVar24 * fVar5;
  *(float *)(this + 0x10) = fVar23 * fVar32 + fVar29 * fVar17 + fVar30 * fVar20 + fVar21 * fVar31;
  *(float *)(this + 0x14) = fVar11 * fVar32 + fVar16 * fVar29 + fVar9 * fVar30 + fVar10 * fVar31;
  *(float *)(this + 0x18) = fVar15 * fVar32 + fVar12 * fVar29 + fVar13 * fVar30 + fVar14 * fVar31;
  *(float *)(this + 0x1c) = fVar29 * fVar6 + fVar30 * fVar7 + fVar31 * fVar8 + fVar32 * fVar5;
  *(float *)(this + 0x20) = fVar23 * fVar28 + fVar25 * fVar17 + fVar26 * fVar20 + fVar21 * fVar27;
  *(float *)(this + 0x24) = fVar11 * fVar28 + fVar16 * fVar25 + fVar9 * fVar26 + fVar10 * fVar27;
  *(float *)(this + 0x28) = fVar15 * fVar28 + fVar12 * fVar25 + fVar13 * fVar26 + fVar14 * fVar27;
  *(float *)(this + 0x2c) = fVar25 * fVar6 + fVar26 * fVar7 + fVar27 * fVar8 + fVar28 * fVar5;
  *(float *)(this + 0x30) = fVar17 * fVar1 + fVar20 * fVar2 + fVar21 * fVar3 + fVar23 * fVar4;
  *(float *)(this + 0x34) = fVar16 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3 + fVar11 * fVar4;
  *(float *)(this + 0x38) = fVar13 * fVar2 + fVar12 * fVar1 + fVar14 * fVar3 + fVar15 * fVar4;
  *(float *)(this + 0x3c) = fVar7 * fVar2 + fVar6 * fVar1 + fVar8 * fVar3 + fVar5 * fVar4;
  return this;
}

