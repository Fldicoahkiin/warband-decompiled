// hkgpMesh::flipEdge(hkgpMeshBase::Edge) const  Linux 0x13da020

/* hkgpMesh::flipEdge(hkgpMeshBase::Edge) const */

undefined1  [16] hkgpMesh::flipEdge(undefined8 param_1,long param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  byte bVar8;
  sbyte sVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined8 local_40;
  
  lVar14 = (long)(int)param_3;
  uVar1 = *(ulong *)(param_2 + 0x28 + lVar14 * 8);
  uVar17 = (uint)uVar1 & 3;
  uVar6 = uVar1 & 0xfffffffffffffffc;
  if (uVar6 == 0) {
    plVar7 = (long *)hkgpTopology::
                     Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                     ::null();
    param_2 = *plVar7;
    local_40 = plVar7[1];
  }
  else {
    bVar8 = (char)param_3 * '\x02';
    uVar11 = (ulong)(9 >> (bVar8 & 0x1f) & 3);
    lVar12 = uVar11 + 4;
    uVar2 = *(ulong *)(param_2 + 8 + lVar12 * 8);
    uVar10 = 0x12 >> (bVar8 & 0x1f);
    sVar9 = (char)uVar17 * '\x02';
    lVar15 = (long)(int)(uVar10 & 3);
    uVar13 = (ulong)(9 >> sVar9 & 3);
    uVar3 = *(ulong *)(uVar6 + 0x28 + uVar13 * 8);
    uVar16 = (ulong)(0x12 >> sVar9 & 3);
    uVar4 = *(ulong *)(param_2 + 8 + (lVar15 + 4) * 8);
    uVar5 = *(ulong *)(uVar6 + 8 + (uVar16 + 4) * 8);
    *(undefined8 *)(param_2 + 0x10 + lVar14 * 8) = *(undefined8 *)(uVar6 + 0x10 + uVar16 * 8);
    *(undefined8 *)(uVar6 + 0x10 + (long)(int)uVar17 * 8) =
         *(undefined8 *)(param_2 + 0x10 + lVar15 * 8);
    *(ulong *)(param_2 + 8 + (lVar15 + 4) * 8) = uVar16 + uVar6;
    *(long *)(uVar6 + 8 + (uVar16 + 4) * 8) = lVar15 + param_2;
    *(ulong *)(param_2 + 8 + lVar12 * 8) = uVar2;
    if ((uVar2 & 0xfffffffffffffffc) != 0) {
      *(ulong *)((uVar2 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar2 & 3) * 8) =
           uVar11 + param_2;
    }
    *(ulong *)(param_2 + 0x28 + lVar14 * 8) = uVar5;
    if ((uVar5 & 0xfffffffffffffffc) != 0) {
      *(ulong *)((uVar5 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar5 & 3) * 8) =
           (ulong)param_3 + param_2;
    }
    *(ulong *)(uVar6 + 0x28 + uVar13 * 8) = uVar3;
    if ((uVar3 & 0xfffffffffffffffc) != 0) {
      *(ulong *)((uVar3 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar3 & 3) * 8) =
           uVar13 + uVar6;
    }
    *(ulong *)(uVar6 + 0x28 + (long)(int)uVar17 * 8) = uVar4;
    if ((uVar4 & 0xfffffffffffffffc) != 0) {
      *(ulong *)((uVar4 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar4 & 3) * 8) = uVar1;
    }
    local_40 = CONCAT44(local_40._4_4_,uVar10) & 0xffffffff00000003;
  }
  auVar18._8_8_ = local_40;
  auVar18._0_8_ = param_2;
  return auVar18;
}

