// hkpExtendedMeshShape::recalcAabbExtents()  Linux 0x1234700

/* hkpExtendedMeshShape::recalcAabbExtents() */

void __thiscall hkpExtendedMeshShape::recalcAabbExtents(hkpExtendedMeshShape *this)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  TrianglesSubpart *pTVar7;
  ShapesSubpart *pSVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar1 = *(float *)(this + 300);
  auVar10 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar11 = (undefined1  [16])g_vectorfConstants._608_16_;
  if (0 < *(int *)(this + 0xf8)) {
    lVar9 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      pTVar7 = (TrianglesSubpart *)(*(long *)(this + 0xf0) + lVar9);
      lVar9 = lVar9 + 0x90;
      calcAabbExtents(pTVar7,(hkAabb *)&local_48);
      auVar2._4_4_ = fStack_44 - fVar1;
      auVar2._0_4_ = local_48 - fVar1;
      auVar2._8_4_ = fStack_40 - fVar1;
      auVar2._12_4_ = fStack_3c - fVar1;
      auVar10 = minps(auVar10,auVar2);
      auVar3._4_4_ = fVar1 + fStack_34;
      auVar3._0_4_ = fVar1 + local_38;
      auVar3._8_4_ = fVar1 + fStack_30;
      auVar3._12_4_ = fVar1 + fStack_2c;
      auVar11 = maxps(auVar11,auVar3);
    } while (iVar6 < *(int *)(this + 0xf8));
  }
  if (0 < *(int *)(this + 0x108)) {
    lVar9 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      pSVar8 = (ShapesSubpart *)(*(long *)(this + 0x100) + lVar9);
      lVar9 = lVar9 + 0x50;
      calcAabbExtents(pSVar8,(hkAabb *)&local_48);
      auVar4._4_4_ = fStack_44;
      auVar4._0_4_ = local_48;
      auVar4._8_4_ = fStack_40;
      auVar4._12_4_ = fStack_3c;
      auVar10 = minps(auVar10,auVar4);
      auVar5._4_4_ = fStack_34;
      auVar5._0_4_ = local_38;
      auVar5._8_4_ = fStack_30;
      auVar5._12_4_ = fStack_2c;
      auVar11 = maxps(auVar11,auVar5);
    } while (iVar6 < *(int *)(this + 0x108));
  }
  *(float *)(this + 0xd0) = (auVar10._0_4_ + auVar11._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xd4) = (auVar10._4_4_ + auVar11._4_4_) * (float)0x3f000000;
  *(float *)(this + 0xd8) = (auVar10._8_4_ + auVar11._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xdc) = (auVar10._12_4_ + auVar11._12_4_) * (float)0x3f000000;
  *(float *)(this + 0xc0) = (auVar11._0_4_ - auVar10._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xc4) = (auVar11._4_4_ - auVar10._4_4_) * (float)0x3f000000;
  *(float *)(this + 200) = (auVar11._8_4_ - auVar10._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xcc) = (auVar11._12_4_ - auVar10._12_4_) * (float)0x3f000000;
  return;
}

