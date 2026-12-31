// hkpFastMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x1235cb0

/* hkpFastMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

void __thiscall
hkpFastMeshShape::getChildShape(hkpFastMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 uVar1;
  hkpShapeBufferStorage hVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined2 uVar12;
  ushort *puVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  
  plVar4 = *(long **)(this + 0x48);
  iVar3 = (int)plVar4[1];
  puVar13 = (ushort *)((ulong)(param_1 * *(int *)((long)plVar4 + 0x1c)) + plVar4[2]);
  lVar5 = *plVar4;
  uVar12 = 0;
  pfVar14 = (float *)((int)((uint)*puVar13 * iVar3) + lVar5);
  pfVar16 = (float *)((int)((uint)puVar13[(long)(int)(*(uint *)(plVar4 + 4) & param_1) + 1] * iVar3)
                     + lVar5);
  pfVar15 = (float *)(lVar5 + (int)(iVar3 * (uint)puVar13[(long)(int)(*(uint *)(plVar4 + 4) &
                                                                      param_1 ^ 1) + 1]));
  if (*(int *)(this + 0x60) != 0) {
    uVar12 = *(undefined2 *)(*(long *)(this + 0x58) + (long)(int)(param_1 + (int)plVar4[9]) * 2);
  }
  hVar2 = *(hkpShapeBufferStorage *)(this + 0x68);
  uVar1 = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(param_2 + 8) = 0xffff0001;
  param_2[0xc] = (hkpShapeBufferStorage)0x2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  param_2[0xd] = (hkpShapeBufferStorage)0x4;
  param_2[0xe] = (hkpShapeBufferStorage)0x0;
  param_2[0xf] = (hkpShapeBufferStorage)0x0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined ***)param_2 = &PTR__hkpTriangleShape_019c34d0;
  *(undefined2 *)(param_2 + 0x1c) = uVar12;
  param_2[0x1e] = hVar2;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  param_2[0x1f] = (hkpShapeBufferStorage)0x0;
  fVar6 = pfVar14[1];
  fVar7 = pfVar14[2];
  fVar8 = pfVar14[3];
  fVar9 = *(float *)(this + 0x34);
  fVar10 = *(float *)(this + 0x38);
  fVar11 = *(float *)(this + 0x3c);
  *(float *)(param_2 + 0x20) = *pfVar14 * *(float *)(this + 0x30);
  *(float *)(param_2 + 0x24) = fVar6 * fVar9;
  *(float *)(param_2 + 0x28) = fVar7 * fVar10;
  *(float *)(param_2 + 0x2c) = fVar8 * fVar11;
  fVar6 = pfVar16[1];
  fVar7 = pfVar16[2];
  fVar8 = pfVar16[3];
  fVar9 = *(float *)(this + 0x34);
  fVar10 = *(float *)(this + 0x38);
  fVar11 = *(float *)(this + 0x3c);
  *(float *)(param_2 + 0x30) = *pfVar16 * *(float *)(this + 0x30);
  *(float *)(param_2 + 0x34) = fVar6 * fVar9;
  *(float *)(param_2 + 0x38) = fVar7 * fVar10;
  *(float *)(param_2 + 0x3c) = fVar8 * fVar11;
  fVar6 = pfVar15[1];
  fVar7 = pfVar15[2];
  fVar8 = pfVar15[3];
  fVar9 = *(float *)(this + 0x34);
  fVar10 = *(float *)(this + 0x38);
  fVar11 = *(float *)(this + 0x3c);
  *(float *)(param_2 + 0x40) = *pfVar15 * *(float *)(this + 0x30);
  *(float *)(param_2 + 0x44) = fVar6 * fVar9;
  *(float *)(param_2 + 0x48) = fVar7 * fVar10;
  *(float *)(param_2 + 0x4c) = fVar8 * fVar11;
  return;
}

