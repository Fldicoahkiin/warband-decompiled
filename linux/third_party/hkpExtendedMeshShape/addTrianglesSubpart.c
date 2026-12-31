// hkpExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  Linux 0x1235300

/* hkpExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&) */

void __thiscall
hkpExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape *this,TrianglesSubpart *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  int iVar11;
  TrianglesSubpart *pTVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pTVar12 = (TrianglesSubpart *)expandOneTriangleSubparts(this);
  *(undefined8 *)pTVar12 = *(undefined8 *)param_1;
  *(undefined8 *)(pTVar12 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pTVar12 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(pTVar12 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined4 *)(pTVar12 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined8 *)(pTVar12 + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(pTVar12 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined8 *)(pTVar12 + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined2 *)(pTVar12 + 0x40) = *(undefined2 *)(param_1 + 0x40);
  *(undefined4 *)(pTVar12 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined2 *)(pTVar12 + 0x48) = *(undefined2 *)(param_1 + 0x48);
  pTVar12[0x4a] = param_1[0x4a];
  pTVar12[0x4b] = param_1[0x4b];
  uVar10 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(pTVar12 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(pTVar12 + 0x58) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(pTVar12 + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(pTVar12 + 0x68) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(pTVar12 + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(pTVar12 + 0x78) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(pTVar12 + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(pTVar12 + 0x88) = uVar10;
  fVar2 = *(float *)(this + 0xd0);
  fVar3 = *(float *)(this + 0xd4);
  fVar4 = *(float *)(this + 0xd8);
  fVar5 = *(float *)(this + 0xdc);
  fVar6 = *(float *)(this + 0xc0);
  fVar7 = *(float *)(this + 0xc4);
  fVar8 = *(float *)(this + 200);
  fVar9 = *(float *)(this + 0xcc);
  calcAabbExtents(pTVar12,(hkAabb *)&local_38);
  fVar1 = *(float *)(this + 300);
  auVar13._0_4_ = local_38 - fVar1;
  auVar13._4_4_ = fStack_34 - fVar1;
  auVar13._8_4_ = fStack_30 - fVar1;
  auVar13._12_4_ = fStack_2c - fVar1;
  auVar15._0_4_ = fVar1 + local_28;
  auVar15._4_4_ = fVar1 + fStack_24;
  auVar15._8_4_ = fVar1 + fStack_20;
  auVar15._12_4_ = fVar1 + fStack_1c;
  auVar14._4_4_ = fVar3 - fVar7;
  auVar14._0_4_ = fVar2 - fVar6;
  auVar14._8_4_ = fVar4 - fVar8;
  auVar14._12_4_ = fVar5 - fVar9;
  auVar14 = minps(auVar13,auVar14);
  auVar16._4_4_ = fVar3 + fVar7;
  auVar16._0_4_ = fVar2 + fVar6;
  auVar16._8_4_ = fVar4 + fVar8;
  auVar16._12_4_ = fVar5 + fVar9;
  auVar16 = maxps(auVar15,auVar16);
  *(float *)(this + 0xd0) = (auVar14._0_4_ + auVar16._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xd4) = (auVar14._4_4_ + auVar16._4_4_) * (float)0x3f000000;
  *(float *)(this + 0xd8) = (auVar14._8_4_ + auVar16._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xdc) = (auVar14._12_4_ + auVar16._12_4_) * (float)0x3f000000;
  *(float *)(this + 0xc0) = (auVar16._0_4_ - auVar14._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xc4) = (auVar16._4_4_ - auVar14._4_4_) * (float)0x3f000000;
  *(float *)(this + 200) = (auVar16._8_4_ - auVar14._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xcc) = (auVar16._12_4_ - auVar14._12_4_) * (float)0x3f000000;
  iVar11 = _getNumChildShapesInTrianglesSubpart(this,param_1,*(int *)(this + 0xf8) + -1);
  *(int *)(this + 0x128) = *(int *)(this + 0x128) + iVar11;
  return;
}

