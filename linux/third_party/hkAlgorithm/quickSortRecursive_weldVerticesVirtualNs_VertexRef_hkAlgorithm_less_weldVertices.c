// void hkAlgorithm::quickSortRecursive<weldVerticesVirtualNs::VertexRef, hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>>(weldVerticesVirtualNs::VertexRef*, int, int, hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>)  Linux 0x13aac20

/* void hkAlgorithm::quickSortRecursive<weldVerticesVirtualNs::VertexRef,
   hkAlgorithm::less<weldVerticesVirtualNs::VertexRef> >(weldVerticesVirtualNs::VertexRef*, int,
   int, hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>) */

void hkAlgorithm::
     quickSortRecursive<weldVerticesVirtualNs::VertexRef,hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
LAB_013aac3a:
  iVar19 = param_2 + 1;
  lVar21 = (long)param_2;
  pfVar16 = (float *)(lVar21 * 0x20 + param_1);
  fVar3 = *(float *)(param_1 + (long)(param_3 + param_2 >> 1) * 0x20);
  iVar12 = iVar19;
  iVar11 = param_3;
  do {
    fVar2 = pfVar16[1];
    fVar4 = pfVar16[2];
    fVar5 = pfVar16[3];
    iVar13 = iVar12 + -1;
    if (fVar3 <= *pfVar16) {
      pfVar10 = (float *)((long)iVar11 * 0x20 + param_1);
      while( true ) {
        fVar6 = *pfVar10;
        fVar7 = pfVar10[1];
        fVar8 = pfVar10[2];
        fVar9 = pfVar10[3];
        if (fVar6 <= fVar3) break;
        iVar11 = iVar11 + -1;
        pfVar10 = pfVar10 + -8;
      }
      if (iVar11 < iVar13) break;
      if (iVar11 != iVar13) {
        *pfVar10 = *pfVar16;
        pfVar10[1] = fVar2;
        pfVar10[2] = fVar4;
        pfVar10[3] = fVar5;
        fVar2 = pfVar10[4];
        pfVar10[4] = pfVar16[4];
        *pfVar16 = fVar6;
        pfVar16[1] = fVar7;
        pfVar16[2] = fVar8;
        pfVar16[3] = fVar9;
        pfVar16[4] = fVar2;
      }
      iVar11 = iVar11 + -1;
      iVar13 = iVar12;
      if (iVar11 < iVar12) break;
    }
    pfVar16 = pfVar16 + 8;
    iVar12 = iVar12 + 1;
  } while( true );
  if (param_2 < iVar11) {
LAB_013aacf6:
    pfVar16 = (float *)(lVar21 * 0x20 + param_1);
    fVar3 = *(float *)(param_1 + (long)(iVar11 + param_2 >> 1) * 0x20);
    iVar12 = iVar19;
    iVar17 = iVar11;
    do {
      fVar2 = pfVar16[1];
      fVar4 = pfVar16[2];
      fVar5 = pfVar16[3];
      iVar18 = iVar12 + -1;
      if (fVar3 <= *pfVar16) {
        pfVar10 = (float *)((long)iVar17 * 0x20 + param_1);
        while( true ) {
          fVar6 = *pfVar10;
          fVar7 = pfVar10[1];
          fVar8 = pfVar10[2];
          fVar9 = pfVar10[3];
          if (fVar6 <= fVar3) break;
          iVar17 = iVar17 + -1;
          pfVar10 = pfVar10 + -8;
        }
        if (iVar17 < iVar18) goto LAB_013aad57;
        if (iVar17 != iVar18) {
          *pfVar10 = *pfVar16;
          pfVar10[1] = fVar2;
          pfVar10[2] = fVar4;
          pfVar10[3] = fVar5;
          fVar2 = pfVar10[4];
          pfVar10[4] = pfVar16[4];
          *pfVar16 = fVar6;
          pfVar16[1] = fVar7;
          pfVar16[2] = fVar8;
          pfVar16[3] = fVar9;
          pfVar16[4] = fVar2;
        }
        iVar17 = iVar17 + -1;
        iVar18 = iVar12;
        if (iVar17 < iVar12) goto LAB_013aad57;
      }
      pfVar16 = pfVar16 + 8;
      iVar12 = iVar12 + 1;
    } while( true );
  }
joined_r0x013ab0d3:
  param_2 = iVar13;
  if (param_3 <= iVar13) {
    return;
  }
  goto LAB_013aac3a;
LAB_013aad57:
  if (param_2 < iVar17) {
LAB_013aadbb:
    pfVar16 = (float *)(lVar21 * 0x20 + param_1);
    fVar3 = *(float *)(param_1 + (long)(iVar17 + param_2 >> 1) * 0x20);
    iVar12 = iVar19;
    iVar22 = iVar17;
    do {
      fVar2 = pfVar16[1];
      fVar4 = pfVar16[2];
      fVar5 = pfVar16[3];
      iVar1 = iVar12 + -1;
      if (fVar3 <= *pfVar16) {
        pfVar10 = (float *)((long)iVar22 * 0x20 + param_1);
        while( true ) {
          fVar6 = *pfVar10;
          fVar7 = pfVar10[1];
          fVar8 = pfVar10[2];
          fVar9 = pfVar10[3];
          if (fVar6 <= fVar3) break;
          iVar22 = iVar22 + -1;
          pfVar10 = pfVar10 + -8;
        }
        if (iVar22 < iVar1) goto LAB_013aae1f;
        if (iVar22 != iVar1) {
          *pfVar10 = *pfVar16;
          pfVar10[1] = fVar2;
          pfVar10[2] = fVar4;
          pfVar10[3] = fVar5;
          fVar2 = pfVar10[4];
          pfVar10[4] = pfVar16[4];
          *pfVar16 = fVar6;
          pfVar16[1] = fVar7;
          pfVar16[2] = fVar8;
          pfVar16[3] = fVar9;
          pfVar16[4] = fVar2;
        }
        iVar22 = iVar22 + -1;
        iVar1 = iVar12;
        if (iVar22 < iVar12) goto LAB_013aae1f;
      }
      pfVar16 = pfVar16 + 8;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_013aad61:
  if (iVar11 <= iVar18) goto joined_r0x013ab0d3;
  iVar19 = iVar18 + 1;
  lVar21 = (long)iVar18;
  param_2 = iVar18;
  goto LAB_013aacf6;
LAB_013aae1f:
  if (param_2 < iVar22) {
LAB_013aae7e:
    pfVar16 = (float *)(lVar21 * 0x20 + param_1);
    fVar3 = *(float *)(param_1 + (long)(iVar22 + param_2 >> 1) * 0x20);
    iVar12 = iVar19;
    iVar20 = iVar22;
    do {
      fVar2 = pfVar16[1];
      fVar4 = pfVar16[2];
      fVar5 = pfVar16[3];
      iVar23 = iVar12 + -1;
      if (fVar3 <= *pfVar16) {
        pfVar10 = (float *)((long)iVar20 * 0x20 + param_1);
        while( true ) {
          fVar6 = *pfVar10;
          fVar7 = pfVar10[1];
          fVar8 = pfVar10[2];
          fVar9 = pfVar10[3];
          if (fVar6 <= fVar3) break;
          iVar20 = iVar20 + -1;
          pfVar10 = pfVar10 + -8;
        }
        if (iVar20 < iVar23) goto LAB_013aaedf;
        if (iVar20 != iVar23) {
          *pfVar10 = *pfVar16;
          pfVar10[1] = fVar2;
          pfVar10[2] = fVar4;
          pfVar10[3] = fVar5;
          fVar2 = pfVar10[4];
          pfVar10[4] = pfVar16[4];
          *pfVar16 = fVar6;
          pfVar16[1] = fVar7;
          pfVar16[2] = fVar8;
          pfVar16[3] = fVar9;
          pfVar16[4] = fVar2;
        }
        iVar20 = iVar20 + -1;
        iVar23 = iVar12;
        if (iVar20 < iVar12) goto LAB_013aaedf;
      }
      pfVar16 = pfVar16 + 8;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_013aae24:
  if (iVar17 <= iVar1) goto LAB_013aad61;
  lVar21 = (long)iVar1;
  iVar19 = iVar1 + 1;
  param_2 = iVar1;
  goto LAB_013aadbb;
LAB_013aaedf:
  if (param_2 < iVar20) {
LAB_013aaf37:
    pfVar16 = (float *)(lVar21 * 0x20 + param_1);
    fVar3 = *(float *)(param_1 + (long)(iVar20 + param_2 >> 1) * 0x20);
    iVar12 = iVar19;
    iVar15 = iVar20;
    do {
      fVar2 = pfVar16[1];
      fVar4 = pfVar16[2];
      fVar5 = pfVar16[3];
      iVar24 = iVar12 + -1;
      if (fVar3 <= *pfVar16) {
        pfVar10 = (float *)((long)iVar15 * 0x20 + param_1);
        while( true ) {
          fVar6 = *pfVar10;
          fVar7 = pfVar10[1];
          fVar8 = pfVar10[2];
          fVar9 = pfVar10[3];
          if (fVar6 <= fVar3) break;
          iVar15 = iVar15 + -1;
          pfVar10 = pfVar10 + -8;
        }
        if (iVar15 < iVar24) goto LAB_013aafa2;
        if (iVar15 != iVar24) {
          *pfVar10 = *pfVar16;
          pfVar10[1] = fVar2;
          pfVar10[2] = fVar4;
          pfVar10[3] = fVar5;
          fVar2 = pfVar10[4];
          pfVar10[4] = pfVar16[4];
          *pfVar16 = fVar6;
          pfVar16[1] = fVar7;
          pfVar16[2] = fVar8;
          pfVar16[3] = fVar9;
          pfVar16[4] = fVar2;
        }
        iVar15 = iVar15 + -1;
        iVar24 = iVar12;
        if (iVar15 < iVar12) goto LAB_013aafa2;
      }
      pfVar16 = pfVar16 + 8;
      iVar12 = iVar12 + 1;
    } while( true );
  }
joined_r0x013ab0b8:
  if (iVar22 <= iVar23) goto LAB_013aae24;
  iVar19 = iVar23 + 1;
  lVar21 = (long)iVar23;
  param_2 = iVar23;
  goto LAB_013aae7e;
LAB_013aafa2:
  if (param_2 < iVar15) {
LAB_013aafdb:
    pfVar16 = (float *)(lVar21 * 0x20 + param_1);
    fVar3 = *(float *)(param_1 + (long)(iVar15 + param_2 >> 1) * 0x20);
    iVar12 = iVar15;
    do {
      fVar2 = pfVar16[1];
      fVar4 = pfVar16[2];
      fVar5 = pfVar16[3];
      iVar14 = iVar19 + -1;
      if (fVar3 <= *pfVar16) {
        pfVar10 = (float *)((long)iVar12 * 0x20 + param_1);
        while( true ) {
          fVar6 = *pfVar10;
          fVar7 = pfVar10[1];
          fVar8 = pfVar10[2];
          fVar9 = pfVar10[3];
          if (fVar6 <= fVar3) break;
          iVar12 = iVar12 + -1;
          pfVar10 = pfVar10 + -8;
        }
        if (iVar12 < iVar14) goto LAB_013aafc2;
        if (iVar14 != iVar12) {
          *pfVar10 = *pfVar16;
          pfVar10[1] = fVar2;
          pfVar10[2] = fVar4;
          pfVar10[3] = fVar5;
          fVar2 = pfVar10[4];
          pfVar10[4] = pfVar16[4];
          *pfVar16 = fVar6;
          pfVar16[1] = fVar7;
          pfVar16[2] = fVar8;
          pfVar16[3] = fVar9;
          pfVar16[4] = fVar2;
        }
        iVar12 = iVar12 + -1;
        iVar14 = iVar19;
        if (iVar12 < iVar19) goto LAB_013aafc2;
      }
      pfVar16 = pfVar16 + 8;
      iVar19 = iVar19 + 1;
    } while( true );
  }
LAB_013aafa6:
  if (iVar20 <= iVar24) goto joined_r0x013ab0b8;
  iVar19 = iVar24 + 1;
  lVar21 = (long)iVar24;
  param_2 = iVar24;
  goto LAB_013aaf37;
LAB_013aafc2:
  if (param_2 < iVar12) {
    quickSortRecursive<weldVerticesVirtualNs::VertexRef,hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>>
              (param_1);
  }
  if (iVar15 <= iVar14) goto LAB_013aafa6;
  iVar19 = iVar14 + 1;
  lVar21 = (long)iVar14;
  param_2 = iVar14;
  goto LAB_013aafdb;
}

