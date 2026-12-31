// hkgpMesh::fixTJunctions(float, bool)  Linux 0x13e2020

/* hkgpMesh::fixTJunctions(float, bool) */

void hkgpMesh::fixTJunctions(float param_1,bool param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  hkOstream *this;
  long *plVar6;
  long lVar7;
  char in_SIL;
  undefined7 in_register_00000039;
  hkgpMesh *this_00;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  undefined1 auVar14 [16];
  undefined1 auVar17 [16];
  int iStack_2c4;
  undefined4 uStack_29c;
  long lStack_298;
  int iStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [16];
  long *local_278;
  undefined4 uStack_270;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  char local_248 [520];
  long local_40;
  
  this_00 = (hkgpMesh *)CONCAT71(in_register_00000039,param_2);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream((hkErrStream *)&local_278,local_248,0x200);
  hkOstream::operator<<
            ((hkOstream *)&local_278,
             "hkgpMesh::fixTJunctions as been deprecated, use hkGeometryProcessing::fixTJunctions instead."
            );
  hkErrorFwd::messageWarning(-0x423d8f72,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xaf1);
  hkErrStream::~hkErrStream((hkErrStream *)&local_278);
  fVar12 = param_1 * param_1;
  rebuildTrianglesTree(this_00,0.0);
  iStack_2c4 = 0;
  do {
    plVar6 = *(long **)(this_00 + 0x30);
    if (plVar6 == (long *)0x0) break;
    bVar4 = false;
    do {
      iVar10 = 0;
      plVar9 = plVar6;
      do {
        if ((plVar9[5] & 0xfffffffffffffffcU) == 0) {
          iStack_290 = 0;
          lStack_298 = 0;
          uStack_28c = 0x80000000;
          uVar8 = (ulong)(9 >> ((char)iVar10 * '\x02' & 0x1fU) & 3);
          uStack_270 = 1;
          auVar17 = minps(*(undefined1 (*) [16])(plVar9[2] + 0x20),
                          *(undefined1 (*) [16])(plVar6[uVar8 + 2] + 0x20));
          auVar14 = maxps(*(undefined1 (*) [16])(plVar6[uVar8 + 2] + 0x20),
                          *(undefined1 (*) [16])(plVar9[2] + 0x20));
          local_278 = &lStack_298;
          fStack_258 = auVar14._0_4_ + param_1 + param_1;
          fStack_254 = auVar14._4_4_ + param_1 + param_1;
          fStack_250 = auVar14._8_4_ + param_1 + param_1;
          fStack_24c = auVar14._12_4_ + param_1 + param_1;
          fStack_268 = auVar17._0_4_ - (param_1 + param_1);
          fStack_264 = auVar17._4_4_ - (param_1 + param_1);
          fStack_260 = auVar17._8_4_ - (param_1 + param_1);
          fStack_25c = auVar17._12_4_ - (param_1 + param_1);
          hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
          unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>
                    (*(Tree **)(this_00 + 0x48),(AabbOverlapsWithEarlyExitWrapper *)&local_278);
          if ((0 < iStack_290) && (!bVar4)) {
            lVar7 = 0;
            iVar5 = iStack_290;
            do {
              plVar1 = *(long **)(lStack_298 + lVar7 * 8);
              if (plVar6 != plVar1) {
                if (((plVar1[5] & 0xfffffffffffffffcU) == 0) ||
                   ((plVar1[7] & 0xfffffffffffffffcU) == 0)) {
                  lVar11 = plVar1[2];
                  lVar2 = plVar9[2];
                  fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar2 + 0x20);
                  fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar2 + 0x24);
                  fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar2 + 0x28);
                  if ((fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13 <= fVar12) ||
                     (lVar3 = plVar6[uVar8 + 2],
                     fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar3 + 0x20),
                     fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar3 + 0x24),
                     fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar3 + 0x28),
                     fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13 <= fVar12))
                  goto LAB_013e2309;
                  fVar13 = (float)hkGeometryProcessing::squaredDistanceFromPointToLine
                                            ((hkVector4f *)(lVar11 + 0x20),
                                             (hkVector4f *)(lVar2 + 0x20),
                                             (hkVector4f *)(lVar3 + 0x20),
                                             (hkSimdFloat32 *)&local_278);
                  if (((local_278._0_4_ <= (float)0x34000000) || (0.9999999 <= local_278._0_4_)) ||
                     (fVar12 < fVar13)) goto LAB_013e2309;
LAB_013e2430:
                  auVar14 = splitEdge(this_00,plVar6,CONCAT44(uStack_29c,iVar10),lVar11,0);
                  auStack_288 = auVar14;
                  rebuildTrianglesTree(this_00,0.0);
                  bVar4 = true;
                  iStack_2c4 = iStack_2c4 + 1;
                  break;
                }
LAB_013e2309:
                if (((plVar1[6] & 0xfffffffffffffffcU) == 0) ||
                   ((plVar1[5] & 0xfffffffffffffffcU) == 0)) {
                  lVar11 = plVar1[3];
                  lVar2 = plVar9[2];
                  fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar2 + 0x20);
                  fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar2 + 0x24);
                  fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar2 + 0x28);
                  if ((fVar12 < fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13) &&
                     (lVar3 = plVar6[uVar8 + 2],
                     fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar3 + 0x20),
                     fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar3 + 0x24),
                     fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar3 + 0x28),
                     fVar12 < fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13)) {
                    fVar13 = (float)hkGeometryProcessing::squaredDistanceFromPointToLine
                                              ((hkVector4f *)(lVar11 + 0x20),
                                               (hkVector4f *)(lVar2 + 0x20),
                                               (hkVector4f *)(lVar3 + 0x20),
                                               (hkSimdFloat32 *)&local_278);
                    if ((((float)0x34000000 < local_278._0_4_) && (local_278._0_4_ < 0.9999999)) &&
                       (fVar13 <= fVar12)) goto LAB_013e2430;
                  }
                }
                if (((plVar1[7] & 0xfffffffffffffffcU) == 0) ||
                   ((plVar1[6] & 0xfffffffffffffffcU) == 0)) {
                  lVar11 = plVar1[4];
                  lVar2 = plVar9[2];
                  fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar2 + 0x20);
                  fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar2 + 0x24);
                  fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar2 + 0x28);
                  if ((fVar12 < fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13) &&
                     (lVar3 = plVar6[uVar8 + 2],
                     fVar13 = *(float *)(lVar11 + 0x20) - *(float *)(lVar3 + 0x20),
                     fVar15 = *(float *)(lVar11 + 0x24) - *(float *)(lVar3 + 0x24),
                     fVar16 = *(float *)(lVar11 + 0x28) - *(float *)(lVar3 + 0x28),
                     fVar12 < fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13)) {
                    fVar13 = (float)hkGeometryProcessing::squaredDistanceFromPointToLine
                                              ((hkVector4f *)(lVar11 + 0x20),
                                               (hkVector4f *)(lVar2 + 0x20),
                                               (hkVector4f *)(lVar3 + 0x20),
                                               (hkSimdFloat32 *)&local_278);
                    if ((((float)0x34000000 < local_278._0_4_) && (local_278._0_4_ < 0.9999999)) &&
                       (fVar13 <= fVar12)) goto LAB_013e2430;
                  }
                }
                iVar5 = iStack_290;
              }
              if (iVar5 <= (int)lVar7 + 1) break;
              lVar7 = lVar7 + 1;
            } while( true );
          }
          hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::clearAndDeallocate
                    ((hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *)&lStack_298);
        }
        iVar10 = iVar10 + 1;
        plVar9 = plVar9 + 1;
      } while (iVar10 != 3);
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  } while (bVar4);
  if ((iStack_2c4 != 0) && (in_SIL != '\0')) {
    hkErrStream::hkErrStream((hkErrStream *)&local_278,local_248,0x200);
    this = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_278,"T-Junctions fixed: ");
    hkOstream::operator<<(this,iStack_2c4);
    hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xb2b);
    hkErrStream::~hkErrStream((hkErrStream *)&local_278);
    fixBindings(this_00);
    this_00[0x89] = (hkgpMesh)0x0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

