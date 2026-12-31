// Troop::set_age(float)  Linux 0xe6b8d0

/* Troop::set_age(float) */

void __thiscall Troop::set_age(Troop *this,float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  
  uVar5 = *(ulong *)(this + 0x600);
  uVar9 = (int)DAT_019dc770 - 1;
  lVar4 = (long)DAT_0215a688 * 0x478 + DAT_0215a698;
  uVar6 = uVar9 & (uint)uVar5;
  DAT_0215a684 = uVar6 - 1;
  uVar11 = (uint)(uVar5 >> 6) & uVar9;
  DAT_0215a694 = (uint)(uVar5 >> 0xc) & uVar9;
  DAT_0215a68c = (uint)(uVar5 >> 0x12) & uVar9;
  face_gen = uVar11 - 1;
  uVar8 = (ulong)(int)uVar6;
  if (*(int *)(lVar4 + 1000) <= DAT_0215a684) {
    DAT_0215a684 = -1;
    uVar8 = 0;
  }
  if (face_gen < *(int *)(lVar4 + 0x1e0)) {
    uVar14 = (long)(int)uVar11 << 6;
  }
  else {
    face_gen = -1;
    uVar14 = 0;
  }
  if ((int)DAT_0215a694 < *(int *)(lVar4 + 0x3ec)) {
    uVar13 = (long)(int)DAT_0215a694 << 0xc;
  }
  else {
    DAT_0215a694 = 0;
    uVar13 = 0;
  }
  if ((int)DAT_0215a68c < *(int *)(lVar4 + 0x3f0)) {
    uVar12 = (long)(int)DAT_0215a68c << 0x12;
  }
  else {
    DAT_0215a68c = 0;
    uVar12 = 0;
  }
  iVar1 = *(int *)(lVar4 + 0x168);
  fVar18 = (float)(int)((uint)(uVar5 >> 0x18) & uVar9) / 63.0;
  DAT_0215a7b4 = fVar18;
  if (0 < iVar1) {
    pfVar10 = (float *)&DAT_0215a6b4;
    iVar2 = 0;
    iVar16 = (int)DAT_019dc758;
    lVar4 = 1;
    iVar15 = 0;
    while( true ) {
      iVar3 = iVar15 + 1;
      *pfVar10 = (float)(int)((uint)(*(ulong *)(this + lVar4 * 8 + 0x600) >>
                                    ((char)iVar2 * '\x03' & 0x3fU)) & iVar16 - 1U) / 7.0;
      if (iVar3 == iVar1) break;
      if (iVar3 < 0x15) {
        lVar4 = 1;
        iVar2 = iVar3;
      }
      else {
        iVar2 = iVar15 + -0x14;
        lVar4 = 2;
      }
      pfVar10 = pfVar10 + 1;
      iVar15 = iVar3;
    }
  }
  DAT_0215a7b0 = 0.0;
  if (param_1 < 0.0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0xfc0000000;
    DAT_0215a7b0 = 1.0;
    if (param_1 < 1.0) {
      uVar5 = (long)(int)(param_1 * 63.0) << 0x1e;
      DAT_0215a7b0 = param_1;
    }
  }
  *(undefined8 *)(this + 0x608) = 0;
  *(undefined8 *)(this + 0x610) = 0;
  *(undefined8 *)(this + 0x618) = 0;
  *(ulong *)(this + 0x600) =
       uVar5 | uVar12 | uVar13 | uVar14 | uVar8 | (long)(int)(fVar18 * 63.0) << 0x18;
  if (0 < iVar1) {
    pfVar10 = (float *)&DAT_0215a6b4;
    iVar16 = 0;
    iVar15 = 1;
    iVar2 = 0;
    while( true ) {
      fVar18 = *pfVar10;
      fVar17 = floorf(fVar18 * 7.0);
      iVar3 = (int)fVar17;
      if (0.5 < fVar18 * 7.0 - fVar17) {
        iVar3 = (int)fVar17 + 1;
      }
      iVar7 = iVar2 + 1;
      *(ulong *)(this + (long)iVar15 * 8 + 0x600) =
           *(ulong *)(this + (long)iVar15 * 8 + 0x600) |
           (long)iVar3 << ((char)iVar16 * '\x03' & 0x3fU);
      if (iVar7 == iVar1) break;
      if (iVar7 < 0x15) {
        iVar15 = 1;
        iVar16 = iVar7;
      }
      else {
        iVar16 = iVar2 + -0x14;
        iVar15 = 2;
      }
      pfVar10 = pfVar10 + 1;
      iVar2 = iVar7;
    }
  }
  return;
}

