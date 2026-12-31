// hkgpMesh::rebuildTrianglesTree(float)  Linux 0x13e06a0

/* hkgpMesh::rebuildTrianglesTree(float) */

void __thiscall hkgpMesh::rebuildTrianglesTree(hkgpMesh *this,float param_1)

{
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *this_00;
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar17;
  hkVector4f *local_78;
  long local_70;
  long local_68;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  this_00 = *(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> **
             )(this + 0x48);
  *(undefined4 *)(this_00 + 8) = 0;
  if (-1 < *(int *)(this_00 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this_00,
               *(int *)(this_00 + 0xc) << 6);
  }
  *(undefined8 *)this_00 = 0;
  *(undefined4 *)(this_00 + 0xc) = 0x80000000;
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::reserveNodes
            (this_00,*(int *)(this + 0x38) * 2);
  for (puVar6 = *(undefined8 **)(this + 0x30); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    while( true ) {
      fVar8 = *(float *)(puVar6 + 8);
      fVar9 = *(float *)((long)puVar6 + 0x44);
      fVar11 = *(float *)(puVar6 + 9);
      local_78 = (hkVector4f *)(puVar6[2] + 0x20);
      local_70 = puVar6[3] + 0x20;
      local_68 = puVar6[4] + 0x20;
      auVar14._4_4_ = -(uint)!NAN(fVar9);
      auVar14._0_4_ = -(uint)!NAN(fVar8);
      auVar14._8_4_ = -(uint)!NAN(fVar11);
      auVar14._12_4_ = -(uint)!NAN(*(float *)((long)puVar6 + 0x4c));
      uVar2 = movmskps((int)local_68,auVar14);
      if (((uVar2 & 7) != 7) ||
         (0.0001 <= ABS((fVar11 * fVar11 + fVar9 * fVar9 + fVar8 * fVar8) - (float)0x3f800000)))
      break;
      hkAabbUtil::calcAabb(&local_78,3,(hkAabb *)&local_58);
      fVar8 = param_1;
      fVar9 = param_1;
      fVar11 = param_1;
      fVar10 = param_1;
      if (param_1 <= 0.0) {
        fVar8 = (local_58 - local_48) * (local_58 - local_48);
        fVar9 = (fStack_54 - fStack_44) * (fStack_54 - fStack_44);
        fVar10 = (fStack_50 - fStack_40) * (fStack_50 - fStack_40);
        auVar13._0_4_ = fVar9 + fVar8;
        auVar13._4_4_ = fVar9 + fVar8;
        auVar13._8_4_ = fVar9 + fVar8;
        auVar13._12_4_ = fVar9 + fVar8;
        fVar8 = fVar10 + auVar13._0_4_;
        fVar9 = fVar10 + auVar13._4_4_;
        fVar11 = fVar10 + auVar13._8_4_;
        fVar10 = fVar10 + auVar13._12_4_;
        auVar1._4_4_ = fVar9;
        auVar1._0_4_ = fVar8;
        auVar1._8_4_ = fVar11;
        auVar1._12_4_ = fVar10;
        auVar14 = rsqrtps(auVar13,auVar1);
        fVar12 = auVar14._0_4_;
        fVar15 = auVar14._4_4_;
        fVar16 = auVar14._8_4_;
        fVar17 = auVar14._12_4_;
        fVar8 = (float)(~-(uint)(fVar8 <= 0.0) &
                       (uint)(fVar12 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar8 * fVar12 * fVar12) * fVar8)) *
                (float)0x3f000000 * 0.01;
        fVar9 = (float)(~-(uint)(fVar9 <= 0.0) &
                       (uint)(fVar15 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar9 * fVar15 * fVar15) * fVar9)) *
                (float)0x3f000000 * 0.01;
        fVar11 = (float)(~-(uint)(fVar11 <= 0.0) &
                        (uint)(fVar16 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar11 * fVar16 * fVar16) * fVar11)) *
                 (float)0x3f000000 * 0.01;
        fVar10 = (float)(~-(uint)(fVar10 <= 0.0) &
                        (uint)(fVar17 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar10 * fVar17 * fVar17) * fVar10)) *
                 (float)0x3f000000 * 0.01;
      }
      fStack_3c = fVar10 + fStack_3c;
      fStack_40 = fVar11 + fStack_40;
      fStack_44 = fVar9 + fStack_44;
      local_48 = fVar8 + local_48;
      fStack_4c = fStack_4c - fVar10;
      fStack_50 = fStack_50 - fVar11;
      fStack_54 = fStack_54 - fVar9;
      local_58 = local_58 - fVar8;
      uVar7 = *(ulong *)(this_00 + 0x10);
      if (uVar7 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        reserveNodes(this_00,1);
        uVar7 = *(ulong *)(this_00 + 0x10);
      }
      pfVar4 = (float *)(*(long *)this_00 + uVar7 * 0x40);
      *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(*(long *)this_00 + (long)(int)uVar7 * 0x40);
      *pfVar4 = local_58;
      pfVar4[1] = fStack_54;
      pfVar4[2] = fStack_50;
      pfVar4[3] = fStack_4c;
      *(undefined8 **)(pfVar4 + 0xc) = puVar6;
      pfVar4[10] = 0.0;
      pfVar4[0xb] = 0.0;
      *(ulong *)(pfVar4 + 4) = CONCAT44(fStack_44,local_48);
      *(ulong *)(pfVar4 + 6) = CONCAT44(fStack_3c,fStack_40);
      puVar5 = (undefined8 *)(*(long *)this_00 + uVar7 * 0x40);
      local_38 = *puVar5;
      uStack_30 = puVar5[1];
      local_28 = puVar5[2];
      uStack_20 = puVar5[3];
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::internalInsert
                ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)this_00,uVar7,
                 *(ulong *)(this_00 + 0x20),(hkAabb *)&local_38);
      *(int *)(this_00 + 0x18) = *(int *)(this_00 + 0x18) + 1;
      puVar6[0xd] = uVar7;
      puVar6 = (undefined8 *)*puVar6;
      if (puVar6 == (undefined8 *)0x0) goto LAB_013e08d1;
    }
    puVar6[0xd] = 0;
  }
LAB_013e08d1:
  iVar3 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildBranchSAH
                    ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)this_00,
                     *(undefined8 *)(this_00 + 0x20),1,0x20,0x10);
  if (iVar3 == 0) {
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::compactIndices
              ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)this_00);
  }
  return;
}

