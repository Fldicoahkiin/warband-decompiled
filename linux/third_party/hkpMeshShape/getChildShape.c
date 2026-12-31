// hkpMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x12361e0

/* WARNING: Removing unreachable block (ram,0x012362a5) */
/* WARNING: Removing unreachable block (ram,0x01236292) */
/* WARNING: Removing unreachable block (ram,0x0123628d) */
/* hkpMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

void __thiscall
hkpMeshShape::getChildShape(hkpMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  float fVar1;
  undefined4 uVar2;
  hkpShapeBufferStorage hVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined2 uVar18;
  float *pfVar19;
  long *plVar20;
  float *pfVar21;
  uint uVar22;
  float *pfVar23;
  ushort *puVar24;
  int *piVar25;
  uint uVar26;
  
  uVar22 = 0xffffffffU >> ((byte)*(undefined4 *)(this + 0x40) & 0x1f) & param_1;
  plVar20 = (long *)((long)(int)(param_1 >> (0x20 - (byte)*(undefined4 *)(this + 0x40) & 0x1f)) *
                     0x50 + *(long *)(this + 0x48));
  uVar26 = *(uint *)(plVar20 + 4) & uVar22;
  if ((char)plVar20[3] == '\x01') {
    iVar4 = (int)plVar20[1];
    lVar5 = *plVar20;
    puVar24 = (ushort *)((ulong)(uVar22 * *(int *)((long)plVar20 + 0x1c)) + plVar20[2]);
    pfVar23 = (float *)((int)((uint)*puVar24 * iVar4) + lVar5);
    pfVar21 = (float *)((int)((uint)puVar24[(long)(int)uVar26 + 1] * iVar4) + lVar5);
    pfVar19 = (float *)((int)(iVar4 * (uint)puVar24[(long)(int)(uVar26 ^ 1) + 1]) + lVar5);
  }
  else {
    iVar4 = (int)plVar20[1];
    lVar5 = *plVar20;
    piVar25 = (int *)((ulong)(uVar22 * *(int *)((long)plVar20 + 0x1c)) + plVar20[2]);
    pfVar23 = (float *)((ulong)(uint)(iVar4 * *piVar25) + lVar5);
    pfVar21 = (float *)((ulong)(uint)(piVar25[(long)(int)uVar26 + 1] * iVar4) + lVar5);
    pfVar19 = (float *)((ulong)(uint)(iVar4 * piVar25[(long)(int)(uVar26 ^ 1) + 1]) + lVar5);
  }
  fVar15 = *pfVar23;
  fVar16 = pfVar23[1];
  fVar17 = pfVar23[2];
  fVar1 = pfVar19[2];
  fVar12 = *pfVar21;
  fVar13 = pfVar21[1];
  fVar14 = pfVar21[2];
  fVar10 = *pfVar19;
  fVar11 = pfVar19[1];
  uVar18 = 0;
  fVar6 = *(float *)(this + 0x30);
  fVar7 = *(float *)(this + 0x34);
  fVar8 = *(float *)(this + 0x38);
  fVar9 = *(float *)(this + 0x3c);
  if (*(int *)(this + 0x60) != 0) {
    uVar18 = *(undefined2 *)(*(long *)(this + 0x58) + (long)(int)(uVar22 + (int)plVar20[9]) * 2);
  }
  hVar3 = *(hkpShapeBufferStorage *)(this + 0x68);
  uVar2 = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(param_2 + 8) = 0xffff0001;
  param_2[0xc] = (hkpShapeBufferStorage)0x2;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  param_2[0xd] = (hkpShapeBufferStorage)0x4;
  param_2[0xe] = (hkpShapeBufferStorage)0x0;
  param_2[0xf] = (hkpShapeBufferStorage)0x0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
  *(undefined2 *)(param_2 + 0x1c) = uVar18;
  param_2[0x1e] = hVar3;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  param_2[0x1f] = (hkpShapeBufferStorage)0x0;
  *(float *)(param_2 + 0x20) = fVar15 * fVar6;
  *(float *)(param_2 + 0x24) = fVar16 * fVar7;
  *(float *)(param_2 + 0x28) = fVar17 * fVar8;
  *(float *)(param_2 + 0x2c) = fVar9 * 0.0;
  *(float *)(param_2 + 0x30) = fVar12 * fVar6;
  *(float *)(param_2 + 0x34) = fVar13 * fVar7;
  *(float *)(param_2 + 0x38) = fVar14 * fVar8;
  *(float *)(param_2 + 0x3c) = fVar9 * 0.0;
  *(float *)(param_2 + 0x40) = fVar10 * fVar6;
  *(float *)(param_2 + 0x44) = fVar11 * fVar7;
  *(float *)(param_2 + 0x48) = fVar1 * fVar8;
  *(float *)(param_2 + 0x4c) = fVar9 * 0.0;
  return;
}

