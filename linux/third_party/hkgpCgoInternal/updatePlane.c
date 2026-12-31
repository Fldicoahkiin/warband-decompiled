// hkgpCgoInternal::updatePlane(hkgpIndexedMeshDefinitions::Triangle const*)  Linux 0x13f7dc0

/* hkgpCgoInternal::updatePlane(hkgpIndexedMeshDefinitions::Triangle const*) */

void __thiscall hkgpCgoInternal::updatePlane(hkgpCgoInternal *this,Triangle *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 in_XMM5 [16];
  undefined1 auVar16 [16];
  float fVar17;
  
  lVar3 = *(long *)(*(long *)(this + 0x58) + 0x10);
  pfVar1 = (float *)(lVar3 + (long)*(int *)(*(long *)(param_1 + 0x10) + 0x10) * 0x10);
  fVar17 = *pfVar1;
  fVar4 = pfVar1[1];
  fVar5 = pfVar1[2];
  pfVar6 = (float *)((long)*(int *)(param_1 + 0x40) * 0x40 + *(long *)(this + 0x100));
  pfVar1 = (float *)(lVar3 + (long)*(int *)(*(long *)(param_1 + 0x18) + 0x10) * 0x10);
  pfVar2 = (float *)(lVar3 + (long)*(int *)(*(long *)(param_1 + 0x20) + 0x10) * 0x10);
  fVar7 = (pfVar2[1] - fVar4) * (*pfVar1 - fVar17) - (pfVar1[1] - fVar4) * (*pfVar2 - fVar17);
  fVar8 = (pfVar2[2] - fVar5) * (pfVar1[1] - fVar4) - (pfVar1[2] - fVar5) * (pfVar2[1] - fVar4);
  fVar9 = (*pfVar2 - fVar17) * (pfVar1[2] - fVar5) - (*pfVar1 - fVar17) * (pfVar2[2] - fVar5);
  fVar10 = fVar8 * fVar8;
  fVar11 = fVar9 * fVar9;
  fVar12 = fVar7 * fVar7;
  fVar13 = fVar12 + fVar11 + fVar10;
  fVar14 = fVar12 + fVar11 + fVar10;
  fVar15 = fVar12 + fVar11 + fVar10;
  auVar16._4_4_ = fVar14;
  auVar16._0_4_ = fVar13;
  auVar16._8_4_ = fVar15;
  auVar16._12_4_ = fVar12 + fVar11 + fVar10;
  auVar16 = rsqrtps(in_XMM5,auVar16);
  fVar10 = auVar16._0_4_;
  fVar11 = auVar16._4_4_;
  fVar12 = auVar16._8_4_;
  fVar8 = (float)(~-(uint)(fVar13 <= 0.0) &
                 (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar10 * fVar10))
                 ) * fVar8;
  fVar9 = (float)(~-(uint)(fVar14 <= 0.0) &
                 (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar11 * fVar11))
                 ) * fVar9;
  fVar7 = (float)(~-(uint)(fVar15 <= 0.0) &
                 (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar12 * fVar12))
                 ) * fVar7;
  fVar17 = 0.0 - (fVar7 * fVar5 + fVar9 * fVar4 + fVar8 * fVar17);
  if (this[0x2c] != (hkgpCgoInternal)0x0) {
    fVar8 = -fVar8;
    fVar9 = -fVar9;
    fVar7 = -fVar7;
    fVar17 = -fVar17;
  }
  *pfVar6 = fVar8;
  pfVar6[1] = fVar9;
  pfVar6[2] = fVar7;
  pfVar6[3] = fVar17;
  return;
}

