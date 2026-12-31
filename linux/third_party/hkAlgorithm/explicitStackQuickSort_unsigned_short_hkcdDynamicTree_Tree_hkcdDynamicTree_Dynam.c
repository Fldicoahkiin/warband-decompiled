// void hkAlgorithm::_explicitStackQuickSort<unsigned short, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter>(unsigned short*, int, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter)  Linux 0x12f8ff0

/* WARNING: Removing unreachable block (ram,0x012f91ae) */
/* WARNING: Removing unreachable block (ram,0x012f9116) */
/* WARNING: Removing unreachable block (ram,0x012f907c) */
/* WARNING: Removing unreachable block (ram,0x012f90b0) */
/* void hkAlgorithm::_explicitStackQuickSort<unsigned short,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter>(unsigned short*, int,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter) */

void __thiscall
hkAlgorithm::
_explicitStackQuickSort<unsigned_short,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHBin::Sorter>
          (hkAlgorithm *this,int param_2,byte param_3,long *param_4)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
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
  float fVar20;
  float fVar21;
  float fVar22;
  hkAlgorithm *local_428 [64];
  hkAlgorithm *local_228 [65];
  
  if (1 < param_2) {
    local_428[0] = this;
    local_228[0] = this + (long)param_2 * 2 + -2;
    lVar1 = (long)(4 << (param_3 & 0x1f)) * 4;
    phVar12 = this + (long)param_2 * 2 + -2;
    iVar14 = 0;
LAB_012f9055:
    lVar10 = *param_4;
    uVar2 = *(ushort *)(this + ((long)phVar12 - (long)this >> 2) * 2);
    pfVar8 = (float *)(lVar10 + (ulong)uVar2 * 0x20);
    fVar19 = *pfVar8;
    fVar20 = pfVar8[1];
    fVar21 = pfVar8[2];
    fVar22 = pfVar8[3];
    fVar16 = (float)*(undefined8 *)(pfVar8 + 4);
    fVar17 = (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20);
    fVar18 = (float)*(undefined8 *)(pfVar8 + 6);
    phVar9 = phVar12;
    phVar11 = this;
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)(&DAT_014ee110 + lVar1);
        uVar5 = *(uint *)(&UNK_014ee114 + lVar1);
        uVar6 = *(uint *)(&UNK_014ee118 + lVar1);
        uVar7 = *(uint *)(&UNK_014ee11c + lVar1);
        pfVar8 = (float *)((ulong)*(ushort *)phVar11 * 0x20 + lVar10);
        fVar15 = (float)((uint)((fVar22 + 0.0) * (float)0x3f000000) & uVar7 |
                         (uint)((fVar17 + fVar20) * (float)0x3f000000) & uVar5 |
                        (uint)((fVar18 + fVar21) * (float)0x3f000000) & uVar6 |
                        (uint)((fVar16 + fVar19) * (float)0x3f000000) & uVar4);
        if (fVar15 <= (float)((uint)((pfVar8[3] + 0.0) * (float)0x3f000000) & uVar7 |
                              (uint)((pfVar8[5] + pfVar8[1]) * (float)0x3f000000) & uVar5 |
                             (uint)((pfVar8[6] + pfVar8[2]) * (float)0x3f000000) & uVar6 |
                             (uint)((pfVar8[4] + *pfVar8) * (float)0x3f000000) & uVar4)) break;
        phVar11 = phVar11 + 2;
      }
      while( true ) {
        uVar3 = *(ushort *)phVar9;
        pfVar8 = (float *)((ulong)uVar3 * 0x20 + lVar10);
        if ((float)((uint)((pfVar8[3] + 0.0) * (float)0x3f000000) & uVar7 |
                    (uint)((pfVar8[5] + pfVar8[1]) * (float)0x3f000000) & uVar5 |
                   (uint)((pfVar8[6] + pfVar8[2]) * (float)0x3f000000) & uVar6 |
                   (uint)((pfVar8[4] + *pfVar8) * (float)0x3f000000) & uVar4) <= fVar15) break;
        phVar9 = phVar9 + -2;
      }
      if (phVar9 < phVar11) break;
      if (phVar11 != phVar9) {
        *(ushort *)phVar9 = *(ushort *)phVar11;
        *(ushort *)phVar11 = uVar3;
      }
      phVar9 = phVar9 + -2;
      phVar11 = phVar11 + 2;
      if (phVar9 < phVar11) break;
      lVar10 = *param_4;
      pfVar8 = (float *)(lVar10 + (ulong)uVar2 * 0x20);
      fVar19 = *pfVar8;
      fVar20 = pfVar8[1];
      fVar21 = pfVar8[2];
      fVar22 = pfVar8[3];
      fVar16 = (float)*(undefined8 *)(pfVar8 + 4);
      fVar17 = (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20);
      fVar18 = (float)*(undefined8 *)(pfVar8 + 6);
    }
    if (this < phVar9) {
      iVar13 = iVar14;
      if (phVar11 < phVar12) {
        if ((long)phVar9 - (long)this >> 1 < (long)phVar12 - (long)phVar11 >> 1) {
          local_428[iVar14] = phVar11;
          iVar13 = iVar14 + 1;
          local_228[iVar14] = phVar12;
          goto LAB_012f917d;
        }
        local_428[iVar14] = this;
        local_228[iVar14] = phVar9;
        this = phVar11;
        iVar14 = iVar14 + 1;
      }
      else {
LAB_012f917d:
        phVar12 = phVar9;
        iVar14 = iVar13;
      }
      goto LAB_012f9055;
    }
    if (phVar11 < phVar12) {
      this = phVar11;
      goto LAB_012f9055;
    }
    iVar14 = iVar14 + -1;
    if (iVar14 != -1) {
      phVar12 = local_228[iVar14];
      this = local_428[iVar14];
      goto LAB_012f9055;
    }
  }
  return;
}

