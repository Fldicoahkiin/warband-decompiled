// hkGeometryUtils::createPlaneGeometry(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkGeometry&)  Linux 0x13a8110

/* hkGeometryUtils::createPlaneGeometry(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkGeometry&) */

void hkGeometryUtils::createPlaneGeometry
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               hkGeometry *param_5)

{
  float *pfVar1;
  long lVar2;
  undefined4 *puVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if ((*(uint *)(param_5 + 0x1c) & 0x3fffffff) < 5) {
    uVar4 = (*(uint *)(param_5 + 0x1c) & 0x3fffffff) * 2;
    uVar9 = 5;
    if (4 < uVar4) {
      uVar9 = uVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5 + 0x10,uVar9,0x10);
  }
  *(undefined4 *)(param_5 + 0x18) = 5;
  if ((*(uint *)(param_5 + 0x2c) & 0x3fffffff) < 4) {
    uVar4 = (*(uint *)(param_5 + 0x2c) & 0x3fffffff) * 2;
    uVar9 = 4;
    if (3 < uVar4) {
      uVar9 = uVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5 + 0x20,uVar9,0x10);
  }
  *(undefined4 *)(param_5 + 0x28) = 4;
  pfVar1 = *(float **)(param_5 + 0x10);
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_2 + 8);
  fVar13 = *(float *)(param_2 + 0xc);
  fVar14 = fVar5 * *(float *)param_4;
  fVar15 = fVar6 * *(float *)(param_4 + 4);
  fVar16 = fVar7 * *(float *)(param_4 + 8);
  fVar17 = fVar13 * *(float *)(param_4 + 0xc);
  fVar10 = (fVar7 * *(float *)(param_1 + 4) - *(float *)(param_1 + 8) * fVar6) * *(float *)param_4;
  fVar11 = (fVar5 * *(float *)(param_1 + 8) - *(float *)param_1 * fVar7) * *(float *)(param_4 + 4);
  fVar12 = (fVar6 * *(float *)param_1 - *(float *)(param_1 + 4) * fVar5) * *(float *)(param_4 + 8);
  fVar13 = (fVar13 * *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0xc) * fVar13) *
           *(float *)(param_4 + 0xc);
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  *pfVar1 = *(float *)param_3 + fVar10;
  pfVar1[1] = fVar5 + fVar11;
  pfVar1[2] = fVar6 + fVar12;
  pfVar1[3] = fVar7 + fVar13;
  pfVar1 = *(float **)(param_5 + 0x10);
  *pfVar1 = *pfVar1 + fVar14;
  pfVar1[1] = pfVar1[1] + fVar15;
  pfVar1[2] = pfVar1[2] + fVar16;
  pfVar1[3] = pfVar1[3] + fVar17;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x10) = *(float *)param_3 + fVar10;
  *(float *)(lVar2 + 0x14) = fVar5 + fVar11;
  *(float *)(lVar2 + 0x18) = fVar6 + fVar12;
  *(float *)(lVar2 + 0x1c) = fVar7 + fVar13;
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x10) = *(float *)(lVar2 + 0x10) - fVar14;
  *(float *)(lVar2 + 0x14) = *(float *)(lVar2 + 0x14) - fVar15;
  *(float *)(lVar2 + 0x18) = *(float *)(lVar2 + 0x18) - fVar16;
  *(float *)(lVar2 + 0x1c) = *(float *)(lVar2 + 0x1c) - fVar17;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x20) = *(float *)param_3 - fVar10;
  *(float *)(lVar2 + 0x24) = fVar5 - fVar11;
  *(float *)(lVar2 + 0x28) = fVar6 - fVar12;
  *(float *)(lVar2 + 0x2c) = fVar7 - fVar13;
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x20) = *(float *)(lVar2 + 0x20) + fVar14;
  *(float *)(lVar2 + 0x24) = *(float *)(lVar2 + 0x24) + fVar15;
  *(float *)(lVar2 + 0x28) = *(float *)(lVar2 + 0x28) + fVar16;
  *(float *)(lVar2 + 0x2c) = *(float *)(lVar2 + 0x2c) + fVar17;
  fVar5 = *(float *)(param_3 + 4);
  fVar6 = *(float *)(param_3 + 8);
  fVar7 = *(float *)(param_3 + 0xc);
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x30) = *(float *)param_3 - fVar10;
  *(float *)(lVar2 + 0x34) = fVar5 - fVar11;
  *(float *)(lVar2 + 0x38) = fVar6 - fVar12;
  *(float *)(lVar2 + 0x3c) = fVar7 - fVar13;
  lVar2 = *(long *)(param_5 + 0x10);
  *(float *)(lVar2 + 0x30) = *(float *)(lVar2 + 0x30) - fVar14;
  *(float *)(lVar2 + 0x34) = *(float *)(lVar2 + 0x34) - fVar15;
  *(float *)(lVar2 + 0x38) = *(float *)(lVar2 + 0x38) - fVar16;
  *(float *)(lVar2 + 0x3c) = *(float *)(lVar2 + 0x3c) - fVar17;
  lVar2 = *(long *)(param_5 + 0x10);
  uVar8 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)param_3;
  *(undefined8 *)(lVar2 + 0x48) = uVar8;
  puVar3 = *(undefined4 **)(param_5 + 0x20);
  *puVar3 = 2;
  puVar3[1] = 4;
  puVar3[2] = 3;
  puVar3[3] = 0xffffffff;
  lVar2 = *(long *)(param_5 + 0x20);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined4 *)(lVar2 + 0x14) = 4;
  *(undefined4 *)(lVar2 + 0x18) = 2;
  *(undefined4 *)(lVar2 + 0x1c) = 0xffffffff;
  lVar2 = *(long *)(param_5 + 0x20);
  *(undefined4 *)(lVar2 + 0x20) = 1;
  *(undefined4 *)(lVar2 + 0x24) = 4;
  *(undefined4 *)(lVar2 + 0x28) = 0;
  *(undefined4 *)(lVar2 + 0x2c) = 0xffffffff;
  lVar2 = *(long *)(param_5 + 0x20);
  *(undefined4 *)(lVar2 + 0x30) = 3;
  *(undefined4 *)(lVar2 + 0x34) = 4;
  *(undefined4 *)(lVar2 + 0x38) = 1;
  *(undefined4 *)(lVar2 + 0x3c) = 0xffffffff;
  return;
}

