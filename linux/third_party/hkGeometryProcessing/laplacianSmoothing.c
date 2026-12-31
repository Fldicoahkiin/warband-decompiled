// hkGeometryProcessing::laplacianSmoothing(hkGeometry&, int, float)  Linux 0x13b2b20

/* hkGeometryProcessing::laplacianSmoothing(hkGeometry&, int, float) */

void hkGeometryProcessing::laplacianSmoothing(hkGeometry *param_1,int param_2,float param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  long *plVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  undefined1 in_XMM2 [16];
  undefined1 auVar25 [16];
  long local_d8;
  int local_d0;
  int local_cc;
  long local_c8;
  int local_c0;
  int local_bc;
  hkgpIndexedMesh local_b8 [48];
  long *local_88;
  
  iVar18 = *(int *)(param_1 + 0x18);
  local_d8 = 0;
  local_d0 = 0;
  local_cc = -0x80000000;
  iVar13 = iVar18;
  if (0 < iVar18) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,iVar18,0x10);
    puVar7 = (undefined8 *)((long)local_d0 * 0x10 + local_d8);
    if (0 < iVar18 - local_d0) {
      puVar2 = puVar7 + (ulong)((iVar18 - local_d0) - 1) * 2 + 2;
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7 = puVar7 + 2;
      } while (puVar7 != puVar2);
    }
    iVar13 = *(int *)(param_1 + 0x18);
  }
  local_c8 = 0;
  local_c0 = 0;
  local_bc = -0x80000000;
  local_d0 = iVar18;
  if (0 < iVar13) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,iVar13,4);
    puVar15 = (undefined4 *)(local_c8 + (long)local_c0 * 4);
    uVar8 = iVar13 - local_c0;
    if (0 < (int)uVar8) {
      uVar17 = -(((uint)puVar15 & 0xf) >> 2) & 3;
      if (uVar8 < uVar17) {
        uVar17 = uVar8;
      }
      if (uVar8 < 7) {
        uVar17 = uVar8;
      }
      uVar6 = 0;
      puVar14 = puVar15;
      if (uVar17 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        } while (uVar6 < uVar17);
        if (uVar17 == uVar8) goto LAB_013b2ca4;
      }
      uVar21 = uVar8 - uVar17 >> 2;
      if (uVar21 != 0) {
        pauVar10 = (undefined1 (*) [16])(puVar15 + uVar17);
        uVar12 = 0;
        do {
          uVar12 = uVar12 + 1;
          *pauVar10 = (undefined1  [16])0x0;
          pauVar10 = pauVar10 + 1;
        } while (uVar12 < uVar21);
        uVar6 = uVar6 + uVar21 * 4;
        if (uVar8 - uVar17 == uVar21 * 4) goto LAB_013b2ca4;
      }
      puVar15 = puVar15 + (int)uVar6;
      do {
        uVar6 = uVar6 + 1;
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      } while ((int)uVar6 < (int)uVar8);
    }
  }
LAB_013b2ca4:
  local_c0 = iVar13;
  hkgpIndexedMesh::hkgpIndexedMesh(local_b8);
  hkgpIndexedMesh::appendFromGeometry(local_b8,param_1);
  if (0 < param_2) {
    iVar18 = 0;
    do {
      plVar16 = local_88;
      if (local_88 != (long *)0x0) {
        uVar8 = 0;
        if (*(ulong *)(local_88[2] + 0x10) < *(ulong *)(local_88[3] + 0x10)) goto LAB_013b2da8;
        if (*(ulong *)(local_88[2] + 0x10) <= *(ulong *)(local_88[3] + 0x10)) goto LAB_013b2da8;
        if ((local_88[5] & 0xfffffffffffffffcU) == 0) goto LAB_013b2da8;
        do {
          uVar20 = *(ulong *)(plVar16[3] + 0x10);
          uVar3 = *(ulong *)(plVar16[4] + 0x10);
          if (uVar20 < uVar3) {
            uVar8 = 1;
            goto LAB_013b2da8;
          }
          if ((uVar3 < uVar20) && ((plVar16[6] & 0xfffffffffffffffcU) != 0)) {
            uVar11 = *(ulong *)(plVar16[2] + 0x10);
            if (uVar3 < uVar11) {
              uVar8 = 2;
              goto LAB_013b2da8;
            }
            if ((uVar3 <= uVar11) || ((plVar16[7] & 0xfffffffffffffffcU) == 0)) {
              uVar8 = 2;
              lVar22 = 2;
              uVar20 = uVar3;
              goto LAB_013b303d;
            }
          }
          else {
            uVar8 = 1;
            lVar22 = 1;
            uVar11 = uVar3;
LAB_013b303d:
            if (uVar20 <= uVar11) goto LAB_013b2da8;
            if ((plVar16[lVar22 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013b2da8;
          }
          plVar16 = (long *)*plVar16;
          if (plVar16 == (long *)0x0) break;
          if (((*(ulong *)(plVar16[2] + 0x10) < *(ulong *)(plVar16[3] + 0x10)) ||
              (*(ulong *)(plVar16[2] + 0x10) <= *(ulong *)(plVar16[3] + 0x10))) ||
             ((plVar16[5] & 0xfffffffffffffffcU) == 0)) break;
        } while( true );
      }
LAB_013b2da0:
      uVar8 = 0;
LAB_013b2da8:
      if (plVar16 != (long *)0x0) {
        lVar23 = (long)(int)uVar8 + 2;
        lVar22 = (ulong)(9 >> (char)uVar8 * '\x02' & 3) + 2;
        pfVar9 = (float *)((long)*(int *)(plVar16[lVar23] + 0x10) * 0x10 + local_d8);
        pfVar19 = (float *)((long)*(int *)(plVar16[lVar22] + 0x10) * 0x10 +
                           *(long *)(param_1 + 0x10));
        fVar24 = pfVar19[1];
        fVar4 = pfVar19[2];
        fVar5 = pfVar19[3];
        *pfVar9 = *pfVar9 + *pfVar19;
        pfVar9[1] = pfVar9[1] + fVar24;
        pfVar9[2] = pfVar9[2] + fVar4;
        pfVar9[3] = pfVar9[3] + fVar5;
        piVar1 = (int *)(local_c8 + (long)*(int *)(plVar16[lVar23] + 0x10) * 4);
        *piVar1 = *piVar1 + 1;
        pfVar9 = (float *)((long)*(int *)(plVar16[lVar22] + 0x10) * 0x10 + local_d8);
        pfVar19 = (float *)((long)*(int *)(plVar16[lVar23] + 0x10) * 0x10 +
                           *(long *)(param_1 + 0x10));
        fVar24 = pfVar19[1];
        fVar4 = pfVar19[2];
        fVar5 = pfVar19[3];
        *pfVar9 = *pfVar9 + *pfVar19;
        pfVar9[1] = pfVar9[1] + fVar24;
        pfVar9[2] = pfVar9[2] + fVar4;
        pfVar9[3] = pfVar9[3] + fVar5;
        piVar1 = (int *)(local_c8 + (long)*(int *)(plVar16[lVar22] + 0x10) * 4);
        *piVar1 = *piVar1 + 1;
        do {
          uVar8 = 9 >> (char)uVar8 * '\x02' & 3;
          if (uVar8 != 0) goto LAB_013b2e98;
          plVar16 = (long *)*plVar16;
          while( true ) {
            if (plVar16 == (long *)0x0) goto LAB_013b2ef8;
            if (*(ulong *)(plVar16[2] + 0x10) < *(ulong *)(plVar16[3] + 0x10)) goto LAB_013b2da0;
            uVar8 = 0;
            if ((*(ulong *)(plVar16[2] + 0x10) <= *(ulong *)(plVar16[3] + 0x10)) ||
               ((plVar16[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013b2da8;
            uVar8 = 1;
LAB_013b2e98:
            uVar20 = *(ulong *)(plVar16[(long)(int)uVar8 + 2] + 0x10);
            uVar3 = *(ulong *)(plVar16[(ulong)(9 >> (char)uVar8 * '\x02' & 3) + 2] + 0x10);
            if (uVar20 < uVar3) goto LAB_013b2da8;
            if ((uVar3 < uVar20) && ((plVar16[(long)(int)uVar8 + 5] & 0xfffffffffffffffcU) != 0))
            break;
            if ((uVar20 <= uVar3) || ((plVar16[(long)(int)uVar8 + 5] & 0xfffffffffffffffcU) == 0))
            goto LAB_013b2da8;
            plVar16 = (long *)*plVar16;
          }
        } while( true );
      }
LAB_013b2ef8:
      lVar22 = 0;
      iVar13 = 0;
      if (0 < local_d0) {
        do {
          if (0 < *(int *)(local_c8 + lVar22)) {
            fVar24 = (float)*(int *)(local_c8 + lVar22);
            pfVar9 = (float *)(local_d8 + lVar22 * 4);
            auVar25._4_4_ = fVar24;
            auVar25._0_4_ = fVar24;
            auVar25._8_4_ = fVar24;
            auVar25._12_4_ = fVar24;
            auVar25 = rcpps(in_XMM2,auVar25);
            *pfVar9 = ((float)0x40000000 - fVar24 * auVar25._0_4_) * auVar25._0_4_ * *pfVar9;
            pfVar9[1] = ((float)0x40000000 - fVar24 * auVar25._4_4_) * auVar25._4_4_ * pfVar9[1];
            pfVar9[2] = ((float)0x40000000 - fVar24 * auVar25._8_4_) * auVar25._8_4_ * pfVar9[2];
            pfVar9[3] = ((float)0x40000000 - fVar24 * auVar25._12_4_) * auVar25._12_4_ * pfVar9[3];
            pauVar10 = (undefined1 (*) [16])(lVar22 * 4 + *(long *)(param_1 + 0x10));
            in_XMM2 = *pauVar10;
            pfVar9 = (float *)(local_d8 + lVar22 * 4);
            fVar24 = pfVar9[1];
            fVar4 = pfVar9[2];
            fVar5 = pfVar9[3];
            *(float *)*pauVar10 = (*pfVar9 - in_XMM2._0_4_) * param_3 + in_XMM2._0_4_;
            *(float *)(*pauVar10 + 4) = (fVar24 - in_XMM2._4_4_) * param_3 + in_XMM2._4_4_;
            *(float *)(*pauVar10 + 8) = (fVar4 - in_XMM2._8_4_) * param_3 + in_XMM2._8_4_;
            *(float *)(*pauVar10 + 0xc) = (fVar5 - in_XMM2._12_4_) * param_3 + in_XMM2._12_4_;
            *(undefined4 *)(local_c8 + lVar22) = 0;
            puVar7 = (undefined8 *)(local_d8 + lVar22 * 4);
            *puVar7 = 0;
            puVar7[1] = 0;
          }
          iVar13 = iVar13 + 1;
          lVar22 = lVar22 + 4;
        } while (iVar13 < local_d0);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != param_2);
  }
  hkgpIndexedMesh::~hkgpIndexedMesh(local_b8);
  local_c0 = 0;
  if (-1 < local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 4);
  }
  local_bc = 0x80000000;
  local_c8 = 0;
  local_d0 = 0;
  if (-1 < local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
  }
  return;
}

