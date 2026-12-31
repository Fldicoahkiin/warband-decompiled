// hkgpIndexedMesh::canFlipEdge(hkgpIndexedMeshDefinitions::Edge) const  Linux 0x13d4d10

/* hkgpIndexedMesh::canFlipEdge(hkgpIndexedMeshDefinitions::Edge) const */

undefined8 hkgpIndexedMesh::canFlipEdge(undefined8 param_1,long param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  sbyte sVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar2 = *(ulong *)(param_2 + 0x28 + (long)param_3 * 8);
  uVar6 = uVar2 & 0xfffffffffffffffc;
  if (uVar6 == 0) {
    return 0;
  }
  bVar3 = (char)param_3 * '\x02';
  sVar4 = ((byte)uVar2 & 3) * '\x02';
  uVar7 = (ulong)(0x12 >> (bVar3 & 0x1f) & 3);
  uVar2 = (ulong)(0x12 >> sVar4 & 3);
  if (*(long *)(param_2 + 0x10 + uVar7 * 8) == *(long *)(uVar6 + 0x10 + uVar2 * 8)) {
    return 0;
  }
  uVar5 = *(ulong *)(uVar6 + 0x28 + uVar2 * 8) & 0xfffffffffffffffc;
  uVar2 = *(ulong *)(param_2 + 0x28 + uVar7 * 8) & 0xfffffffffffffffc;
  uVar6 = *(ulong *)(uVar6 + 0x28 + (ulong)(9 >> sVar4 & 3) * 8) & 0xfffffffffffffffc;
  uVar7 = *(ulong *)(param_2 + 0x28 + (ulong)(9 >> (bVar3 & 0x1f) & 3) * 8) & 0xfffffffffffffffc;
  if (uVar7 == 0) {
    if (uVar6 != 0) goto LAB_013d4db4;
  }
  else {
    if ((uVar2 != 0) && (uVar7 == uVar2)) {
      return 0;
    }
    if (uVar6 == 0) {
      if (uVar5 == 0) {
        return 1;
      }
    }
    else {
LAB_013d4db4:
      uVar1 = uVar2;
      if (uVar5 == 0) goto joined_r0x013d4dc6;
      if (uVar6 == uVar5) {
        return 0;
      }
      if (uVar7 == 0) goto joined_r0x013d4dc6;
    }
    if (uVar7 == uVar5) {
      return 0;
    }
  }
  uVar1 = uVar6;
  if (uVar2 == 0) {
    return 1;
  }
joined_r0x013d4dc6:
  if ((uVar1 == 0) || (uVar2 != uVar6)) {
    return 1;
  }
  return 0;
}

