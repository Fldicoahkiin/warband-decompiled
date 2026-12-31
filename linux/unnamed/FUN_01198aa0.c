// FUN_01198aa0  Linux 0x1198aa0

void FUN_01198aa0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  hkClassMember *phVar11;
  hkClass *phVar12;
  undefined8 *puVar13;
  int *piVar14;
  void *pvVar15;
  hkClass *this;
  long *plVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  short *psVar28;
  undefined4 *puVar29;
  long lVar30;
  undefined1 *puVar31;
  int iVar32;
  int iVar33;
  undefined4 *puVar34;
  undefined2 *puVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  undefined1 *puVar39;
  long lVar40;
  int iVar41;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar42 [16];
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  hkClassMemberAccessor ahStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassAccessor ahStack_78 [16];
  hkClassAccessor ahStack_68 [16];
  undefined1 auStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_d8,param_1,"vertexDesc");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_c8,param_2,"desc");
  phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_d8);
  phVar12 = (hkClass *)hkClassMember::getStructClass(phVar11);
  puVar13 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_d8,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(void *)*puVar13,phVar12,"stride");
  piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  lVar40 = (long)*piVar14;
  phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_d8);
  phVar12 = (hkClass *)hkClassMember::getStructClass(phVar11);
  puVar13 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_d8,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_b8,(void *)*puVar13,phVar12,"decls");
  phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_c8);
  phVar12 = (hkClass *)hkClassMember::getStructClass(phVar11);
  pvVar15 = (void *)hkClassMemberAccessor::asRaw(ahStack_c8);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,pvVar15,phVar12,"decls");
  phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_b8);
  phVar12 = (hkClass *)hkClassMember::getStructClass(phVar11);
  phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
  this = (hkClass *)hkClassMember::getStructClass(phVar11);
  plVar16 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_b8,0);
  uVar10 = *(uint *)(plVar16 + 1);
  puVar13 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_a8);
  *(uint *)(puVar13 + 1) = uVar10;
  *(uint *)((long)puVar13 + 0xc) = uVar10 | 0x80000000;
  if (0 < (int)uVar10) {
    phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
    iVar8 = hkClassMember::getArrayMemberSize(phVar11);
    uVar17 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar10 * iVar8);
    *puVar13 = uVar17;
    (**(code **)(*param_3 + 0x30))(param_3,uVar17,uVar10 * iVar8,7);
  }
  plVar18 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_a8,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"vertexData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"data");
  lVar19 = hkClassMemberAccessor::asHomogeneousArray(ahStack_98,0);
  iVar8 = *(int *)(lVar19 + 0x10);
  ahStack_48._0_16_ = hkClassMemberAccessor::member(ahStack_88,"numVerts");
  piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  *piVar14 = iVar8;
  auVar42 = hkClassMemberAccessor::member(ahStack_88,"vectorData");
  ahStack_48._0_16_ = auVar42;
  plVar20 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  auVar42 = hkClassMemberAccessor::member(ahStack_88,"uint8Data");
  ahStack_48._0_16_ = auVar42;
  plVar21 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  auVar42 = hkClassMemberAccessor::member(ahStack_88,"uint16Data");
  ahStack_48._0_16_ = auVar42;
  plVar22 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  auVar42 = hkClassMemberAccessor::member(ahStack_88,"uint32Data");
  ahStack_48._0_16_ = auVar42;
  plVar23 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  auVar42 = hkClassMemberAccessor::member(ahStack_88,"floatData");
  ahStack_48._0_16_ = auVar42;
  plVar24 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  if ((int)plVar16[1] < 1) {
LAB_0119920d:
    if (*plVar20 != 0) {
      (**(code **)(*param_3 + 0x30))(param_3,*plVar20,*(int *)((long)plVar20 + 0xc) << 4,0x1b);
      *(uint *)((long)plVar20 + 0xc) = *(uint *)((long)plVar20 + 0xc) | 0x80000000;
    }
    if (*plVar21 != 0) {
      (**(code **)(*param_3 + 0x30))(param_3,*plVar21,*(undefined4 *)((long)plVar21 + 0xc),0x1b);
      *(uint *)((long)plVar21 + 0xc) = *(uint *)((long)plVar21 + 0xc) | 0x80000000;
    }
    if (*plVar22 != 0) {
      (**(code **)(*param_3 + 0x30))(param_3,*plVar22,*(int *)((long)plVar22 + 0xc) * 2,0x1b);
      *(uint *)((long)plVar22 + 0xc) = *(uint *)((long)plVar22 + 0xc) | 0x80000000;
    }
    if (*plVar23 != 0) {
      (**(code **)(*param_3 + 0x30))(param_3,*plVar23,*(int *)((long)plVar23 + 0xc) << 2,0x1b);
      *(uint *)((long)plVar23 + 0xc) = *(uint *)((long)plVar23 + 0xc) | 0x80000000;
    }
    if (*plVar24 != 0) {
      (**(code **)(*param_3 + 0x30))(param_3,*plVar24,*(int *)((long)plVar24 + 0xc) << 2,0x1b);
      *(uint *)((long)plVar24 + 0xc) = *(uint *)((long)plVar24 + 0xc) | 0x80000000;
    }
    return;
  }
  uVar25 = (ulong)(iVar8 - 1);
  iVar41 = 0;
  iVar4 = iVar8 * 2;
LAB_01198ed0:
  iVar9 = hkClass::getObjectSize(phVar12);
  hkClassAccessor::hkClassAccessor(ahStack_78,(void *)((long)(iVar9 * iVar41) + *plVar16),phVar12);
  iVar9 = hkClass::getObjectSize(this);
  hkClassAccessor::hkClassAccessor(ahStack_68,(void *)((long)(iVar9 * iVar41) + *plVar18),this);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"type");
  auStack_58 = (undefined1  [16])ahStack_48._0_16_;
  puVar26 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_58,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"type");
  puVar27 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  *puVar26 = *puVar27;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"usage");
  auStack_58 = (undefined1  [16])ahStack_48._0_16_;
  puVar26 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_58,0);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"usage");
  puVar27 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  *puVar26 = *puVar27;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"usage");
  auStack_58 = (undefined1  [16])ahStack_48._0_16_;
  psVar28 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_58,0);
  if (*psVar28 == 0x20) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"type");
    psVar28 = (short *)hkClassMemberAccessor::asInt16(ahStack_48,0);
    if (*psVar28 == 4) {
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"type");
      puVar26 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      *puVar26 = 5;
    }
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"type");
  puVar26 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,0);
  switch(*puVar26) {
  case 1:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = (int)plVar21[1];
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    iVar9 = *piVar14;
    lVar37 = plVar21[1];
    iVar32 = iVar8 * 4 + (int)lVar37;
    uVar10 = *(uint *)((long)plVar21 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar32) {
      iVar33 = uVar10 * 2;
      if (iVar32 <= iVar33) {
        iVar32 = iVar33;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar21,iVar32,1);
      iVar32 = iVar8 * 4 + (int)plVar21[1];
    }
    *(int *)(plVar21 + 1) = iVar32;
    puVar31 = (undefined1 *)((long)(int)lVar37 + *plVar21);
    if (0 < iVar8) {
      lVar37 = (long)iVar9;
      puVar2 = puVar31 + uVar25 * 4 + 4;
      do {
        puVar39 = (undefined1 *)(*(long *)(lVar19 + 8) + lVar37);
        lVar37 = lVar37 + lVar40;
        *puVar31 = *puVar39;
        puVar31[1] = puVar39[1];
        puVar31[2] = puVar39[2];
        puVar31[3] = puVar39[3];
        puVar31 = puVar31 + 4;
      } while (puVar31 != puVar2);
      iVar41 = iVar41 + 1;
      if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
      goto LAB_01198ed0;
    }
    break;
  case 2:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *piVar14 = (int)plVar22[1] * 2;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    iVar9 = *piVar14;
    lVar37 = plVar22[1];
    uVar10 = *(uint *)((long)plVar22 + 0xc) & 0x3fffffff;
    iVar32 = iVar4 + (int)lVar37;
    if ((int)uVar10 < iVar32) {
      iVar33 = uVar10 * 2;
      if (iVar33 < iVar32) {
        iVar33 = iVar32;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar22,iVar33,2);
      iVar32 = iVar4 + (int)plVar22[1];
    }
    *(int *)(plVar22 + 1) = iVar32;
    puVar26 = (undefined2 *)(*plVar22 + (long)(int)lVar37 * 2);
    if (0 < iVar8) {
      lVar37 = (long)iVar9;
      puVar27 = puVar26 + uVar25 * 2 + 2;
      do {
        puVar35 = (undefined2 *)(*(long *)(lVar19 + 8) + lVar37);
        lVar37 = lVar37 + lVar40;
        *puVar26 = *puVar35;
        puVar26[1] = puVar35[1];
        puVar26 = puVar26 + 2;
      } while (puVar26 != puVar27);
      iVar41 = iVar41 + 1;
      if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
      goto LAB_01198ed0;
    }
    break;
  case 3:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *piVar14 = (int)plVar23[1] << 2;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    iVar9 = *piVar14;
    lVar37 = plVar23[1];
    uVar10 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
    iVar32 = iVar8 + (int)lVar37;
    if ((int)uVar10 < iVar32) {
      iVar33 = uVar10 * 2;
      if (iVar33 < iVar32) {
        iVar33 = iVar32;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,iVar33,4);
      iVar32 = iVar8 + (int)plVar23[1];
    }
    *(int *)(plVar23 + 1) = iVar32;
    lVar3 = *plVar23;
    if (0 < iVar8) {
      lVar38 = (long)iVar9;
      lVar30 = 0;
      do {
        puVar29 = (undefined4 *)(*(long *)(lVar19 + 8) + lVar38);
        lVar38 = lVar38 + lVar40;
        *(undefined4 *)(lVar3 + (long)(int)lVar37 * 4 + lVar30 * 4) = *puVar29;
        lVar30 = lVar30 + 1;
      } while ((int)lVar30 < iVar8);
      iVar41 = iVar41 + 1;
      if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
      goto LAB_01198ed0;
    }
    break;
  case 4:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *piVar14 = (int)plVar24[1] << 2;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    lVar37 = plVar24[1];
    iVar9 = *piVar14;
    iVar32 = iVar8 + (int)lVar37;
    uVar10 = *(uint *)((long)plVar24 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar32) {
      iVar33 = uVar10 * 2;
      if (iVar33 < iVar32) {
        iVar33 = iVar32;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar24,iVar33,4);
      iVar32 = (int)plVar24[1] + iVar8;
    }
    *(int *)(plVar24 + 1) = iVar32;
    lVar3 = *plVar24;
    if (0 < iVar8) {
      lVar38 = (long)iVar9;
      lVar30 = 0;
      do {
        puVar29 = (undefined4 *)(*(long *)(lVar19 + 8) + lVar38);
        lVar38 = lVar38 + lVar40;
        *(undefined4 *)(lVar3 + (long)(int)lVar37 * 4 + lVar30 * 4) = *puVar29;
        lVar30 = lVar30 + 1;
      } while ((int)lVar30 < iVar8);
      iVar41 = iVar41 + 1;
      if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
      goto LAB_01198ed0;
    }
    break;
  case 5:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *piVar14 = (int)plVar24[1] << 3;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 8;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    iVar9 = (int)plVar24[1];
    iVar32 = *piVar14;
    iVar36 = iVar4 + iVar9;
    uVar10 = *(uint *)((long)plVar24 + 0xc) & 0x3fffffff;
    iVar33 = iVar9;
    if ((int)uVar10 < iVar36) {
      iVar33 = uVar10 * 2;
      if (iVar36 <= iVar33) {
        iVar36 = iVar33;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar24,iVar36,4);
      iVar33 = (int)plVar24[1];
    }
    *(int *)(plVar24 + 1) = iVar33 + iVar4;
    puVar29 = (undefined4 *)(*plVar24 + (long)iVar9 * 4);
    if (iVar8 < 1) break;
    lVar37 = (long)iVar32;
    puVar1 = puVar29 + uVar25 * 2 + 2;
    do {
      puVar34 = (undefined4 *)(*(long *)(lVar19 + 8) + lVar37);
      lVar37 = lVar37 + lVar40;
      *puVar29 = *puVar34;
      puVar29[1] = puVar34[1];
      puVar29 = puVar29 + 2;
    } while (puVar29 != puVar1);
    iVar41 = iVar41 + 1;
    if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
    goto LAB_01198ed0;
  case 6:
  case 7:
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *piVar14 = (int)plVar20[1] << 4;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_68,"byteStride");
    puVar29 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    *puVar29 = 0x10;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)ahStack_78,"byteOffset");
    piVar14 = (int *)hkClassMemberAccessor::asInt32(ahStack_48,0);
    iVar9 = *piVar14;
    lVar37 = plVar20[1];
    iVar32 = iVar8 + (int)lVar37;
    uVar10 = *(uint *)((long)plVar20 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar32) {
      iVar33 = uVar10 * 2;
      if (iVar32 <= iVar33) {
        iVar32 = iVar33;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar20,iVar32,0x10);
      iVar32 = iVar8 + (int)plVar20[1];
    }
    *(int *)(plVar20 + 1) = iVar32;
    puVar29 = (undefined4 *)((long)(int)lVar37 * 0x10 + *plVar20);
    if (0 < iVar8) {
      lVar37 = (long)iVar9;
      puVar1 = puVar29 + uVar25 * 4 + 4;
      do {
        puVar34 = (undefined4 *)(*(long *)(lVar19 + 8) + lVar37);
        uVar5 = puVar34[1];
        uVar6 = puVar34[2];
        uVar7 = puVar34[3];
        lVar37 = lVar37 + lVar40;
        *puVar29 = *puVar34;
        puVar29[1] = uVar5;
        puVar29[2] = uVar6;
        puVar29[3] = uVar7;
        puVar29 = puVar29 + 4;
      } while (puVar29 != puVar1);
    }
  }
  iVar41 = iVar41 + 1;
  if ((int)plVar16[1] <= iVar41) goto LAB_0119920d;
  goto LAB_01198ed0;
}

