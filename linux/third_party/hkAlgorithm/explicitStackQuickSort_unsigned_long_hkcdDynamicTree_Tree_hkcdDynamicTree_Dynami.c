// void hkAlgorithm::_explicitStackQuickSort<unsigned long, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter>(unsigned long*, int, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter)  Linux 0x12a8e60

/* void hkAlgorithm::_explicitStackQuickSort<unsigned long,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter>(unsigned long*, int,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter) */

void __thiscall
hkAlgorithm::
_explicitStackQuickSort<unsigned_long,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin::Sorter>
          (hkAlgorithm *this,int param_2,byte param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  hkAlgorithm *phVar8;
  float *pfVar9;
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
  local_228[0] = this + (long)param_2 * 8 + -8;
  lVar1 = (long)(4 << (param_3 & 0x1f)) * 4;
  phVar12 = this + (long)param_2 * 8 + -8;
  iVar14 = 0;
LAB_012a8ec5:
  do {
    lVar10 = *param_4;
    lVar2 = *(long *)(this + ((long)phVar12 - (long)this >> 4) * 8);
    pfVar9 = (float *)(lVar10 + lVar2 * 0x40);
    fVar16 = (*pfVar9 + pfVar9[4]) * (float)0x3f000000;
    fVar17 = (pfVar9[1] + pfVar9[5]) * (float)0x3f000000;
    fVar18 = (pfVar9[2] + pfVar9[6]) * (float)0x3f000000;
    fVar19 = (pfVar9[3] + pfVar9[7]) * (float)0x3f000000;
    phVar8 = phVar12;
    phVar11 = this;
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)(&DAT_014ebaf0 + lVar1);
        uVar5 = *(uint *)(&UNK_014ebaf4 + lVar1);
        uVar6 = *(uint *)(&UNK_014ebaf8 + lVar1);
        uVar7 = *(uint *)(&UNK_014ebafc + lVar1);
        pfVar9 = (float *)(*(long *)phVar11 * 0x40 + lVar10);
        fVar15 = (float)(uVar7 & (uint)fVar19 | uVar5 & (uint)fVar17 |
                        uVar6 & (uint)fVar18 | uVar4 & (uint)fVar16);
        if (fVar15 <= (float)((uint)((pfVar9[3] + pfVar9[7]) * (float)0x3f000000) & uVar7 |
                              (uint)((pfVar9[1] + pfVar9[5]) * (float)0x3f000000) & uVar5 |
                             (uint)((pfVar9[2] + pfVar9[6]) * (float)0x3f000000) & uVar6 |
                             (uint)((*pfVar9 + pfVar9[4]) * (float)0x3f000000) & uVar4)) break;
        phVar11 = phVar11 + 8;
      }
      while( true ) {
        lVar3 = *(long *)phVar8;
        pfVar9 = (float *)(lVar3 * 0x40 + lVar10);
        if ((float)((uint)((pfVar9[3] + pfVar9[7]) * (float)0x3f000000) & uVar7 |
                    (uint)((pfVar9[1] + pfVar9[5]) * (float)0x3f000000) & uVar5 |
                   (uint)((pfVar9[2] + pfVar9[6]) * (float)0x3f000000) & uVar6 |
                   (uint)((*pfVar9 + pfVar9[4]) * (float)0x3f000000) & uVar4) <= fVar15) break;
        phVar8 = phVar8 + -8;
      }
      if (phVar8 < phVar11) break;
      if (phVar11 != phVar8) {
        *(long *)phVar8 = *(long *)phVar11;
        *(long *)phVar11 = lVar3;
      }
      phVar8 = phVar8 + -8;
      phVar11 = phVar11 + 8;
      if (phVar8 < phVar11) break;
      lVar10 = *param_4;
      pfVar9 = (float *)(lVar10 + lVar2 * 0x40);
      fVar16 = (*pfVar9 + pfVar9[4]) * (float)0x3f000000;
      fVar17 = (pfVar9[1] + pfVar9[5]) * (float)0x3f000000;
      fVar18 = (pfVar9[2] + pfVar9[6]) * (float)0x3f000000;
      fVar19 = (pfVar9[3] + pfVar9[7]) * (float)0x3f000000;
    }
    if (phVar8 <= this) {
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
      goto LAB_012a8ec5;
    }
    iVar13 = iVar14;
    if (phVar11 < phVar12) {
      if ((long)phVar8 - (long)this >> 3 < (long)phVar12 - (long)phVar11 >> 3) {
        local_428[iVar14] = phVar11;
        iVar13 = iVar14 + 1;
        local_228[iVar14] = phVar12;
        goto LAB_012a8fc3;
      }
      local_428[iVar14] = this;
      local_228[iVar14] = phVar8;
      this = phVar11;
      iVar14 = iVar14 + 1;
    }
    else {
LAB_012a8fc3:
      phVar12 = phVar8;
      iVar14 = iVar13;
    }
  } while( true );
}

