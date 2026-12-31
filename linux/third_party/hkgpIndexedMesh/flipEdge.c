// hkgpIndexedMesh::flipEdge(hkgpIndexedMeshDefinitions::Edge)  Linux 0x13d4e10

/* hkgpIndexedMesh::flipEdge(hkgpIndexedMeshDefinitions::Edge) */

long hkgpIndexedMesh::flipEdge(undefined8 param_1,long param_2,int param_3)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  sbyte sVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  
  bVar9 = (char)param_3 * '\x02';
  uVar13 = (ulong)(0x12 >> (bVar9 & 0x1f) & 3);
  uVar2 = *(ulong *)(param_2 + 0x28 + (long)param_3 * 8);
  lVar3 = *(long *)(param_2 + 0x10 + (long)param_3 * 8);
  uVar12 = uVar2 & 0xfffffffffffffffc;
  uVar4 = *(ulong *)(param_2 + 0x28 + (ulong)(9 >> (bVar9 & 0x1f) & 3) * 8);
  uVar14 = (uint)uVar2 & 3;
  uVar2 = *(ulong *)(param_2 + 0x28 + uVar13 * 8);
  sVar10 = (char)uVar14 * '\x02';
  lVar5 = *(long *)(param_2 + 0x10 + uVar13 * 8);
  lVar6 = *(long *)(uVar12 + 0x10 + (ulong)uVar14 * 8);
  uVar11 = (ulong)(0x12 >> sVar10 & 3);
  uVar13 = *(ulong *)(uVar12 + 0x28 + uVar11 * 8);
  uVar7 = *(ulong *)(uVar12 + 0x28 + (ulong)(9 >> sVar10 & 3) * 8);
  lVar8 = *(long *)(uVar12 + 0x10 + uVar11 * 8);
  piVar1 = (int *)(lVar3 + 0x1c);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)(lVar6 + 0x1c);
  *piVar1 = *piVar1 + -1;
  *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
  *(long *)(param_2 + 0x10) = lVar8;
  *(long *)(param_2 + 0x18) = lVar5;
  *(long *)(param_2 + 0x20) = lVar3;
  *(long *)(uVar12 + 0x10) = lVar5;
  *(long *)(uVar12 + 0x18) = lVar8;
  *(long *)(uVar12 + 0x20) = lVar6;
  *(ulong *)(param_2 + 0x28) = uVar12;
  *(long *)(uVar12 + 0x28) = param_2;
  *(ulong *)(param_2 + 0x30) = uVar2;
  if ((uVar2 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar2 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar2 & 3) * 8) = param_2 + 1;
  }
  *(ulong *)(param_2 + 0x38) = uVar7;
  if ((uVar7 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar7 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar7 & 3) * 8) = param_2 + 2;
  }
  *(ulong *)(uVar12 + 0x30) = uVar13;
  if ((uVar13 & 0xfffffffffffffffc) != 0) {
    *(ulong *)((uVar13 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar13 & 3) * 8) = uVar12 + 1;
  }
  *(ulong *)(uVar12 + 0x38) = uVar4;
  if ((uVar4 & 0xfffffffffffffffc) != 0) {
    *(ulong *)((uVar4 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar4 & 3) * 8) = uVar12 + 2;
  }
  return param_2;
}

