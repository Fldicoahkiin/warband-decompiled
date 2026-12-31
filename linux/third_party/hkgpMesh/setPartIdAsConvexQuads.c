// hkgpMesh::setPartIdAsConvexQuads(float)  Linux 0x13dad80

/* hkgpMesh::setPartIdAsConvexQuads(float) */

int __thiscall hkgpMesh::setPartIdAsConvexQuads(hkgpMesh *this,float param_1)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  long *plVar14;
  byte bVar15;
  undefined8 *puVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  long *local_28;
  uint local_20;
  
  local_20 = 0;
  plVar14 = *(long **)(this + 0x30);
  local_28 = (long *)0x0;
  if (plVar14 != (long *)0x0) {
    do {
      *(undefined4 *)(plVar14 + 10) = 0xffffffff;
      plVar14 = (long *)*plVar14;
    } while (plVar14 != (long *)0x0);
    plVar14 = *(long **)(this + 0x30);
    local_20 = 0;
    if ((plVar14 == (long *)0x0) ||
       (local_28 = plVar14,
       cVar12 = hkgpTopology::
                Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                ::isMaster((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                            *)&local_28), cVar12 != '\0')) {
      local_20 = 0;
      local_28 = plVar14;
    }
    else {
      hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
      ::EdgeIterator::next((EdgeIterator *)&local_28);
    }
  }
  iVar13 = 0;
LAB_013dae08:
  if (local_28 != (long *)0x0) {
    uVar17 = local_28[(long)(int)local_20 + 5] & 0xfffffffffffffffc;
    if (((uVar17 != 0) && ((int)local_28[10] == -1)) && (*(int *)(uVar17 + 0x50) == -1)) {
      fVar1 = *(float *)(local_28 + 8);
      fVar2 = *(float *)((long)local_28 + 0x44);
      fVar5 = *(float *)(local_28 + 9);
      if (param_1 <=
          *(float *)(uVar17 + 0x48) * fVar5 +
          *(float *)(uVar17 + 0x44) * fVar2 + *(float *)(uVar17 + 0x40) * fVar1) {
        bVar15 = (char)local_20 * '\x02';
        lVar3 = local_28[(ulong)(0x12 >> (bVar15 & 0x1f) & 3) + 2];
        fVar6 = *(float *)(lVar3 + 0x20);
        fVar7 = *(float *)(lVar3 + 0x24);
        fVar8 = *(float *)(lVar3 + 0x28);
        lVar3 = *(long *)(uVar17 + 0x10 +
                         (ulong)(0x12 >> ((byte)local_28[(long)(int)local_20 + 5] & 3) * '\x02' & 3)
                         * 8);
        fVar9 = *(float *)(lVar3 + 0x20);
        fVar10 = *(float *)(lVar3 + 0x24);
        fVar11 = *(float *)(lVar3 + 0x28);
        lVar3 = local_28[(ulong)(9 >> (bVar15 & 0x1f) & 3) + 2];
        lVar4 = local_28[(long)(int)local_20 + 2];
        fVar18 = *(float *)(lVar3 + 0x20) - fVar6;
        fVar20 = *(float *)(lVar3 + 0x24) - fVar7;
        fVar22 = *(float *)(lVar3 + 0x28) - fVar8;
        fVar19 = *(float *)(lVar4 + 0x20) - fVar9;
        fVar21 = *(float *)(lVar4 + 0x24) - fVar10;
        fVar23 = *(float *)(lVar4 + 0x28) - fVar11;
        if ((0.0 < (fVar20 * (fVar9 - fVar6) - (fVar10 - fVar7) * fVar18) * fVar5 +
                   (fVar18 * (fVar11 - fVar8) - (fVar9 - fVar6) * fVar22) * fVar2 +
                   (fVar22 * (fVar10 - fVar7) - (fVar11 - fVar8) * fVar20) * fVar1) &&
           (0.0 < (fVar21 * (fVar6 - fVar9) - (fVar7 - fVar10) * fVar19) * fVar5 +
                  (fVar19 * (fVar8 - fVar11) - (fVar6 - fVar9) * fVar23) * fVar2 +
                  (fVar23 * (fVar7 - fVar10) - (fVar8 - fVar11) * fVar21) * fVar1)) {
          *(int *)(uVar17 + 0x50) = iVar13;
          *(int *)(local_28 + 10) = iVar13;
          iVar13 = iVar13 + 1;
        }
      }
    }
LAB_013dae30:
    local_20 = 9 >> ((char)local_20 * '\x02' & 0x1fU) & 3;
    if (local_20 != 0) goto LAB_013daec0;
    local_28 = (long *)*local_28;
    if (local_28 != (long *)0x0) {
      do {
        lVar3 = local_28[3];
        lVar4 = local_28[2];
        if (*(float *)(lVar4 + 0x20) < *(float *)(lVar3 + 0x20)) {
LAB_013dafb8:
          local_20 = 0;
          goto LAB_013dae08;
        }
        if (*(float *)(lVar4 + 0x20) <= *(float *)(lVar3 + 0x20)) {
          if (*(float *)(lVar4 + 0x24) < *(float *)(lVar3 + 0x24)) goto LAB_013dafb8;
          if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
            if ((*(float *)(lVar4 + 0x28) < *(float *)(lVar3 + 0x28)) ||
               (*(float *)(lVar4 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013dafb8;
          }
        }
        local_20 = 0;
        if ((local_28[5] & 0xfffffffffffffffcU) == 0) goto LAB_013dae08;
        local_20 = 1;
LAB_013daec0:
        lVar3 = local_28[(long)(int)local_20 + 2];
        lVar4 = local_28[(ulong)(9 >> (char)local_20 * '\x02' & 3) + 2];
        fVar1 = *(float *)(lVar3 + 0x20);
        fVar2 = *(float *)(lVar4 + 0x20);
        if (fVar1 < fVar2) goto LAB_013dae08;
        if (fVar2 < fVar1) {
LAB_013daf1a:
          if ((local_28[(long)(int)local_20 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013dae30;
          if (fVar1 <= fVar2) goto LAB_013daf2e;
        }
        else {
          if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
            if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar4 + 0x24)) {
              if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar4 + 0x28)) ||
                 (*(float *)(lVar3 + 0x28) <= *(float *)(lVar4 + 0x28))) goto LAB_013daf2e;
            }
            goto LAB_013daf1a;
          }
LAB_013daf2e:
          if (*(float *)(lVar3 + 0x24) < *(float *)(lVar4 + 0x24)) goto LAB_013dae08;
          if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar4 + 0x24)) {
            if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar4 + 0x28)) ||
               (*(float *)(lVar3 + 0x28) <= *(float *)(lVar4 + 0x28))) goto LAB_013dae08;
          }
        }
        if ((local_28[(long)(int)local_20 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013dae08;
        local_28 = (long *)*local_28;
        if (local_28 == (long *)0x0) break;
      } while( true );
    }
  }
  puVar16 = *(undefined8 **)(this + 0x30);
  do {
    if (puVar16 == (undefined8 *)0x0) {
      return iVar13;
    }
    while (*(int *)(puVar16 + 10) == -1) {
      *(int *)(puVar16 + 10) = iVar13;
      puVar16 = (undefined8 *)*puVar16;
      iVar13 = iVar13 + 1;
      if (puVar16 == (undefined8 *)0x0) {
        return iVar13;
      }
    }
    puVar16 = (undefined8 *)*puVar16;
  } while( true );
}

