// hkgpMesh::tetrahedronVolume6(hkgpMeshBase::Edge)  Linux 0x13d9320

/* hkgpMesh::tetrahedronVolume6(hkgpMeshBase::Edge) */

undefined8 __thiscall hkgpMesh::tetrahedronVolume6(hkgpMesh *this,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar5 = (uint)*(ulong *)(this + (long)param_2 * 8 + 0x28) & 3;
  uVar4 = *(ulong *)(this + (long)param_2 * 8 + 0x28) & 0xfffffffffffffffc;
  if (uVar4 == 0) {
    return 0;
  }
  lVar1 = *(long *)(this + (long)param_2 * 8 + 0x10);
  local_18 = *(float *)(lVar1 + 0x20);
  fStack_14 = *(float *)(lVar1 + 0x24);
  fStack_10 = *(float *)(lVar1 + 0x28);
  fStack_c = *(float *)(lVar1 + 0x2c);
  lVar1 = *(long *)(uVar4 + 0x10 + (ulong)(0x12 >> (char)uVar5 * '\x02' & 3) * 8);
  lVar2 = *(long *)(uVar4 + 0x10 + (ulong)uVar5 * 8);
  lVar3 = *(long *)(this + (ulong)(0x12 >> ((char)param_2 * '\x02' & 0x1fU) & 3) * 8 + 0x10);
  local_38 = *(float *)(lVar2 + 0x20) - local_18;
  fStack_34 = *(float *)(lVar2 + 0x24) - fStack_14;
  fStack_30 = *(float *)(lVar2 + 0x28) - fStack_10;
  fStack_2c = *(float *)(lVar2 + 0x2c) - fStack_c;
  local_28 = *(float *)(lVar3 + 0x20) - local_18;
  fStack_24 = *(float *)(lVar3 + 0x24) - fStack_14;
  fStack_20 = *(float *)(lVar3 + 0x28) - fStack_10;
  fStack_1c = *(float *)(lVar3 + 0x2c) - fStack_c;
  local_18 = *(float *)(lVar1 + 0x20) - local_18;
  fStack_14 = *(float *)(lVar1 + 0x24) - fStack_14;
  fStack_10 = *(float *)(lVar1 + 0x28) - fStack_10;
  fStack_c = *(float *)(lVar1 + 0x2c) - fStack_c;
  uVar6 = hkMatrix3f::getDeterminant((hkMatrix3f *)&local_38);
  return uVar6;
}

