// void hkAlgorithm::quickSortRecursive<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkAlgorithm::less<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*, int, int, hkAlgorithm::less<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>)  Linux 0x1156550

/* void hkAlgorithm::quickSortRecursive<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkAlgorithm::less<hkHandle<unsigned int,
   268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> > >(hkHandle<unsigned int,
   268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*, int, int,
   hkAlgorithm::less<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> >) */

void hkAlgorithm::
     quickSortRecursive<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkAlgorithm::less<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>
               (long param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_68;
  
  local_68 = param_2;
LAB_0115656e:
  iVar19 = local_68 + 1;
  lVar18 = (long)local_68;
  puVar14 = (uint *)(param_1 + lVar18 * 4);
  uVar1 = *(uint *)(param_1 + (long)(local_68 + param_3 >> 1) * 4);
  iVar4 = iVar19;
  iVar3 = param_3;
  do {
    iVar16 = iVar4 + -1;
    if (uVar1 <= *puVar14) {
      puVar11 = (uint *)(param_1 + (long)iVar3 * 4);
      uVar10 = *puVar11;
      if (uVar1 < uVar10) {
        puVar2 = (uint *)(param_1 + -4 + (long)iVar3 * 4);
        do {
          puVar11 = puVar2;
          iVar3 = iVar3 + -1;
          uVar10 = *puVar11;
          puVar2 = puVar11 + -1;
        } while (uVar1 < uVar10);
      }
      if (iVar3 < iVar16) break;
      if (iVar3 != iVar16) {
        *puVar11 = *puVar14;
        *puVar14 = uVar10;
      }
      iVar3 = iVar3 + -1;
      iVar16 = iVar4;
      if (iVar3 < iVar4) break;
    }
    puVar14 = puVar14 + 1;
    iVar4 = iVar4 + 1;
  } while( true );
  if (local_68 < iVar3) {
LAB_0115662f:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar3 + local_68 >> 1) * 4);
    iVar12 = iVar19;
    iVar4 = iVar3;
    do {
      iVar5 = iVar12 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar4 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar4 * 4);
          do {
            puVar11 = puVar2;
            iVar4 = iVar4 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar4 < iVar5) goto LAB_01156608;
        if (iVar4 != iVar5) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar4 = iVar4 + -1;
        iVar5 = iVar12;
        if (iVar4 < iVar12) goto LAB_01156608;
      }
      puVar14 = puVar14 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_011565df:
  if (param_3 <= iVar16) {
    return;
  }
  local_68 = iVar16;
  goto LAB_0115656e;
LAB_01156608:
  if (local_68 < iVar4) {
LAB_011566da:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar4 + local_68 >> 1) * 4);
    iVar13 = iVar19;
    iVar12 = iVar4;
    do {
      iVar6 = iVar13 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar12 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar12 * 4);
          do {
            puVar11 = puVar2;
            iVar12 = iVar12 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar12 < iVar6) goto LAB_011566af;
        if (iVar12 != iVar6) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar12 = iVar12 + -1;
        iVar6 = iVar13;
        if (iVar12 < iVar13) goto LAB_011566af;
      }
      puVar14 = puVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_0115661a:
  if (iVar3 <= iVar5) goto LAB_011565df;
  iVar19 = iVar5 + 1;
  lVar18 = (long)iVar5;
  local_68 = iVar5;
  goto LAB_0115662f;
LAB_011566af:
  if (local_68 < iVar12) {
LAB_0115677c:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar12 + local_68 >> 1) * 4);
    iVar13 = iVar19;
    iVar22 = iVar12;
    do {
      iVar7 = iVar13 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar22 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar22 * 4);
          do {
            puVar11 = puVar2;
            iVar22 = iVar22 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar22 < iVar7) goto LAB_011567df;
        if (iVar22 != iVar7) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar22 = iVar22 + -1;
        iVar7 = iVar13;
        if (iVar22 < iVar13) goto LAB_011567df;
      }
      puVar14 = puVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_011566c1:
  if (iVar4 <= iVar6) goto LAB_0115661a;
  iVar19 = iVar6 + 1;
  lVar18 = (long)iVar6;
  local_68 = iVar6;
  goto LAB_011566da;
LAB_011567df:
  if (local_68 < iVar22) {
LAB_01156838:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar22 + local_68 >> 1) * 4);
    iVar13 = iVar22;
    iVar8 = iVar19;
    do {
      iVar17 = iVar8 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar13 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar13 * 4);
          do {
            puVar11 = puVar2;
            iVar13 = iVar13 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar13 < iVar17) goto LAB_0115688f;
        if (iVar13 != iVar17) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar13 = iVar13 + -1;
        iVar17 = iVar8;
        if (iVar13 < iVar8) goto LAB_0115688f;
      }
      puVar14 = puVar14 + 1;
      iVar8 = iVar8 + 1;
    } while( true );
  }
joined_r0x01156ae6:
  if (iVar12 <= iVar7) goto LAB_011566c1;
  iVar19 = iVar7 + 1;
  lVar18 = (long)iVar7;
  local_68 = iVar7;
  goto LAB_0115677c;
LAB_0115688f:
  if (local_68 < iVar13) {
LAB_011568f4:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar13 + local_68 >> 1) * 4);
    iVar8 = iVar19;
    iVar9 = iVar13;
    do {
      iVar23 = iVar8 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar9 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar9 * 4);
          do {
            puVar11 = puVar2;
            iVar9 = iVar9 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar9 < iVar23) goto LAB_0115694a;
        if (iVar9 != iVar23) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar9 = iVar9 + -1;
        iVar23 = iVar8;
        if (iVar9 < iVar8) goto LAB_0115694a;
      }
      puVar14 = puVar14 + 1;
      iVar8 = iVar8 + 1;
    } while( true );
  }
LAB_0115689b:
  if (iVar22 <= iVar17) goto joined_r0x01156ae6;
  lVar18 = (long)iVar17;
  iVar19 = iVar17 + 1;
  local_68 = iVar17;
  goto LAB_01156838;
LAB_0115694a:
  if (local_68 < iVar9) {
LAB_0115698f:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar9 + local_68 >> 1) * 4);
    iVar15 = iVar19;
    iVar8 = iVar9;
    do {
      iVar20 = iVar15 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar8 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar8 * 4);
          do {
            puVar11 = puVar2;
            iVar8 = iVar8 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar8 < iVar20) goto LAB_01156978;
        if (iVar8 != iVar20) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar8 = iVar8 + -1;
        iVar20 = iVar15;
        if (iVar8 < iVar15) goto LAB_01156978;
      }
      puVar14 = puVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_0115694e:
  if (iVar13 <= iVar23) goto LAB_0115689b;
  lVar18 = (long)iVar23;
  iVar19 = iVar23 + 1;
  local_68 = iVar23;
  goto LAB_011568f4;
LAB_01156978:
  if (local_68 < iVar8) {
LAB_01156a37:
    puVar14 = (uint *)(param_1 + lVar18 * 4);
    uVar1 = *(uint *)(param_1 + (long)(iVar8 + local_68 >> 1) * 4);
    iVar15 = iVar8;
    do {
      iVar21 = iVar19 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (uint *)(param_1 + (long)iVar15 * 4);
        uVar10 = *puVar11;
        if (uVar1 < uVar10) {
          puVar2 = (uint *)(param_1 + -4 + (long)iVar15 * 4);
          do {
            puVar11 = puVar2;
            iVar15 = iVar15 + -1;
            uVar10 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar10);
        }
        if (iVar15 < iVar21) goto LAB_01156a8f;
        if (iVar15 != iVar21) {
          *puVar11 = *puVar14;
          *puVar14 = uVar10;
        }
        iVar15 = iVar15 + -1;
        iVar21 = iVar19;
        if (iVar15 < iVar19) goto LAB_01156a8f;
      }
      puVar14 = puVar14 + 1;
      iVar19 = iVar19 + 1;
    } while( true );
  }
LAB_01156980:
  if (iVar9 <= iVar20) goto LAB_0115694e;
  iVar19 = iVar20 + 1;
  lVar18 = (long)iVar20;
  local_68 = iVar20;
  goto LAB_0115698f;
LAB_01156a8f:
  if (local_68 < iVar15) {
    quickSortRecursive<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkAlgorithm::less<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>
              (param_1);
  }
  if (iVar8 <= iVar21) goto LAB_01156980;
  iVar19 = iVar21 + 1;
  lVar18 = (long)iVar21;
  local_68 = iVar21;
  goto LAB_01156a37;
}

