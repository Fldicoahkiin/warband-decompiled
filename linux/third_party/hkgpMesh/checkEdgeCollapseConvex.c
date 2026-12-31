// hkgpMesh::checkEdgeCollapseConvex(hkgpMesh::FanEdgeCollector const&, hkgpMeshBase::Edge) const  Linux 0x13d9e50

/* hkgpMesh::checkEdgeCollapseConvex(hkgpMesh::FanEdgeCollector const&, hkgpMeshBase::Edge) const */

undefined8
hkgpMesh::checkEdgeCollapseConvex(undefined8 param_1,long *param_2,ulong param_3,int param_4)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar2 = *(long *)(param_3 + 0x10 + (ulong)(9 >> ((char)param_4 * '\x02' & 0x1fU) & 3) * 8);
  if (0 < (int)param_2[1]) {
    puVar7 = (ulong *)*param_2;
    puVar1 = puVar7 + (ulong)((int)param_2[1] - 1) * 2 + 2;
    do {
      uVar3 = *puVar7;
      if ((uVar3 != param_3) &&
         (uVar3 != (*(ulong *)(param_3 + 0x28 + (long)param_4 * 8) & 0xfffffffffffffffc))) {
        bVar8 = (char)puVar7[1] * '\x02';
        lVar4 = *(long *)(uVar3 + 0x10 + (long)(int)puVar7[1] * 8);
        lVar5 = *(long *)(uVar3 + 0x10 + (ulong)(9 >> (bVar8 & 0x1f) & 3) * 8);
        fVar9 = *(float *)(lVar5 + 0x20) - *(float *)(lVar4 + 0x20);
        fVar10 = *(float *)(lVar5 + 0x24) - *(float *)(lVar4 + 0x24);
        fVar11 = *(float *)(lVar5 + 0x28) - *(float *)(lVar4 + 0x28);
        lVar6 = *(long *)(uVar3 + 0x10 + (ulong)(0x12 >> (bVar8 & 0x1f) & 3) * 8);
        fVar18 = *(float *)(lVar6 + 0x20) - *(float *)(lVar4 + 0x20);
        fVar19 = *(float *)(lVar6 + 0x24) - *(float *)(lVar4 + 0x24);
        fVar20 = *(float *)(lVar6 + 0x28) - *(float *)(lVar4 + 0x28);
        fVar15 = *(float *)(lVar6 + 0x20) - *(float *)(lVar2 + 0x20);
        fVar16 = *(float *)(lVar6 + 0x24) - *(float *)(lVar2 + 0x24);
        fVar17 = *(float *)(lVar6 + 0x28) - *(float *)(lVar2 + 0x28);
        fVar12 = *(float *)(lVar5 + 0x20) - *(float *)(lVar2 + 0x20);
        fVar13 = *(float *)(lVar5 + 0x24) - *(float *)(lVar2 + 0x24);
        fVar14 = *(float *)(lVar5 + 0x28) - *(float *)(lVar2 + 0x28);
        if ((fVar19 * fVar9 - fVar10 * fVar18) * (fVar16 * fVar12 - fVar13 * fVar15) +
            (fVar18 * fVar11 - fVar9 * fVar20) * (fVar15 * fVar14 - fVar12 * fVar17) +
            (fVar20 * fVar10 - fVar11 * fVar19) * (fVar17 * fVar13 - fVar14 * fVar16) < 0.0) {
          return 0;
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar1);
  }
  return 1;
}

