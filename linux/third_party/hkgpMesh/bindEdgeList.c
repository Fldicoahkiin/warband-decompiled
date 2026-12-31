// hkgpMesh::bindEdgeList(hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>&)  Linux 0x13d99b0

/* hkgpMesh::bindEdgeList(hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>&) */

void __thiscall hkgpMesh::bindEdgeList(hkgpMesh *this,hkArray *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  long local_48;
  int local_38;
  int local_34;
  
  iVar7 = *(int *)(param_1 + 8);
  local_34 = 0;
  local_38 = 1;
  if (0 < iVar7) {
LAB_013d99e0:
    do {
      if (iVar7 <= local_38) {
        return;
      }
      lVar3 = *(long *)param_1;
      lVar10 = (long)local_38 * 0x10;
      plVar12 = (long *)(lVar3 + lVar10);
      lVar8 = *plVar12;
      plVar1 = (long *)(lVar3 + (long)local_34 * 0x10);
      lVar4 = *plVar1;
      iVar14 = local_38;
      if (lVar8 == 0) {
        local_48 = (long)(int)plVar1[1];
        uVar13 = (ulong)*(uint *)(plVar12 + 1);
      }
      else {
        local_48 = (long)(int)plVar1[1];
        lVar5 = ((long)local_38 + 1) * 0x10;
        lVar11 = lVar10;
        while( true ) {
          lVar10 = lVar5;
          uVar2 = *(uint *)(plVar12 + 1);
          uVar13 = (ulong)uVar2;
          if ((*(long *)(lVar8 + 0x10 + (ulong)(9 >> ((char)uVar2 * '\x02' & 0x1fU) & 3) * 8) ==
               *(long *)(lVar4 + 0x10 + local_48 * 8)) &&
             (*(long *)(lVar4 + 0x10 + (ulong)(9 >> ((char)plVar1[1] * '\x02' & 0x1fU) & 3) * 8) ==
              *(long *)(lVar8 + 0x10 + (long)(int)uVar2 * 8))) {
            lVar10 = lVar11;
            goto LAB_013d9ac8;
          }
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar7) {
            local_34 = local_38;
            local_38 = local_38 + 1;
            goto LAB_013d99e0;
          }
          lVar8 = *(long *)(lVar3 + lVar10);
          plVar12 = (long *)(lVar3 + lVar10);
          if (lVar8 == 0) break;
          lVar5 = lVar10 + 0x10;
          lVar11 = lVar10;
        }
        uVar13 = (ulong)*(uint *)(plVar12 + 1);
      }
LAB_013d9ac8:
      *(ulong *)(lVar4 + 0x28 + local_48 * 8) = lVar8 + uVar13;
      if (*plVar12 != 0) {
        *(ulong *)(*plVar12 + 0x28 + (long)(int)plVar12[1] * 8) =
             (ulong)*(uint *)(plVar1 + 1) + *plVar1;
      }
      iVar7 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar7;
      if (iVar14 != iVar7) {
        puVar9 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)param_1);
        puVar6 = (undefined8 *)(lVar10 + *(long *)param_1);
        *puVar6 = *puVar9;
        puVar6[1] = puVar9[1];
        iVar7 = *(int *)(param_1 + 8);
      }
      iVar7 = iVar7 + -1;
      *(int *)(param_1 + 8) = iVar7;
      if (local_34 == iVar7) {
        return;
      }
      puVar6 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)param_1);
      puVar9 = (undefined8 *)((long)local_34 * 0x10 + *(long *)param_1);
      *puVar9 = *puVar6;
      puVar9[1] = puVar6[1];
      iVar7 = *(int *)(param_1 + 8);
    } while (local_34 < iVar7);
  }
  return;
}

