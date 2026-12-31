// void hkAlgorithm::_explicitStackQuickSort<unsigned int, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::SAHBin::Sorter>(unsigned int*, int, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::SAHBin::Sorter)  Linux 0x12a8400

/* void hkAlgorithm::_explicitStackQuickSort<unsigned int,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::SAHBin::Sorter>(unsigned int*, int,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::SAHBin::Sorter) */

void __thiscall
hkAlgorithm::
_explicitStackQuickSort<unsigned_int,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::SAHBin::Sorter>
          (hkAlgorithm *this,int param_2,byte param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  hkAlgorithm *phVar9;
  long lVar10;
  hkAlgorithm *phVar11;
  hkAlgorithm *phVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  hkAlgorithm *local_428 [64];
  hkAlgorithm *local_228 [65];
  
  if (param_2 < 2) {
    return;
  }
  local_428[0] = this;
  local_228[0] = this + (long)param_2 * 4 + -4;
  lVar1 = (long)(4 << (param_3 & 0x1f)) * 4;
  phVar12 = this + (long)param_2 * 4 + -4;
  iVar14 = 0;
LAB_012a8465:
  do {
    lVar10 = *param_4;
    uVar2 = *(uint *)(this + ((long)phVar12 - (long)this >> 3) * 4);
    pfVar8 = (float *)(lVar10 + (ulong)uVar2 * 0x30);
    fVar16 = (*pfVar8 + pfVar8[4]) * (float)0x3f000000;
    fVar17 = (pfVar8[1] + pfVar8[5]) * (float)0x3f000000;
    fVar18 = (pfVar8[2] + pfVar8[6]) * (float)0x3f000000;
    fVar19 = (pfVar8[3] + pfVar8[7]) * (float)0x3f000000;
    phVar9 = phVar12;
    phVar11 = this;
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)(&DAT_014ebaf0 + lVar1);
        uVar5 = *(uint *)(&UNK_014ebaf4 + lVar1);
        uVar6 = *(uint *)(&UNK_014ebaf8 + lVar1);
        uVar7 = *(uint *)(&UNK_014ebafc + lVar1);
        pfVar8 = (float *)((ulong)*(uint *)phVar11 * 0x30 + lVar10);
        fVar15 = (float)(uVar7 & (uint)fVar19 | uVar5 & (uint)fVar17 |
                        uVar6 & (uint)fVar18 | uVar4 & (uint)fVar16);
        if (fVar15 <= (float)((uint)((pfVar8[3] + pfVar8[7]) * (float)0x3f000000) & uVar7 |
                              (uint)((pfVar8[1] + pfVar8[5]) * (float)0x3f000000) & uVar5 |
                             (uint)((pfVar8[2] + pfVar8[6]) * (float)0x3f000000) & uVar6 |
                             (uint)((*pfVar8 + pfVar8[4]) * (float)0x3f000000) & uVar4)) break;
        phVar11 = phVar11 + 4;
      }
      while( true ) {
        uVar3 = *(uint *)phVar9;
        pfVar8 = (float *)((ulong)uVar3 * 0x30 + lVar10);
        if ((float)((uint)((pfVar8[3] + pfVar8[7]) * (float)0x3f000000) & uVar7 |
                    (uint)((pfVar8[1] + pfVar8[5]) * (float)0x3f000000) & uVar5 |
                   (uint)((pfVar8[2] + pfVar8[6]) * (float)0x3f000000) & uVar6 |
                   (uint)((*pfVar8 + pfVar8[4]) * (float)0x3f000000) & uVar4) <= fVar15) break;
        phVar9 = phVar9 + -4;
      }
      if (phVar9 < phVar11) break;
      if (phVar11 != phVar9) {
        *(uint *)phVar9 = *(uint *)phVar11;
        *(uint *)phVar11 = uVar3;
      }
      phVar9 = phVar9 + -4;
      phVar11 = phVar11 + 4;
      if (phVar9 < phVar11) break;
      lVar10 = *param_4;
      pfVar8 = (float *)(lVar10 + (ulong)uVar2 * 0x30);
      fVar16 = (*pfVar8 + pfVar8[4]) * (float)0x3f000000;
      fVar17 = (pfVar8[1] + pfVar8[5]) * (float)0x3f000000;
      fVar18 = (pfVar8[2] + pfVar8[6]) * (float)0x3f000000;
      fVar19 = (pfVar8[3] + pfVar8[7]) * (float)0x3f000000;
    }
    if (phVar9 <= this) {
      if (phVar11 < phVar12) {
        this = phVar11;
      }
      else {
        iVar14 = iVar14 + -1;
        if (iVar14 == -1) {
          return;
        }
        phVar12 = local_228[iVar14];
        this = local_428[iVar14];
      }
      goto LAB_012a8465;
    }
    iVar13 = iVar14;
    if (phVar11 < phVar12) {
      if ((long)phVar9 - (long)this >> 2 < (long)phVar12 - (long)phVar11 >> 2) {
        local_428[iVar14] = phVar11;
        iVar13 = iVar14 + 1;
        local_228[iVar14] = phVar12;
        goto LAB_012a856f;
      }
      local_428[iVar14] = this;
      local_228[iVar14] = phVar9;
      this = phVar11;
      iVar14 = iVar14 + 1;
    }
    else {
LAB_012a856f:
      phVar12 = phVar9;
      iVar14 = iVar13;
    }
  } while( true );
}

