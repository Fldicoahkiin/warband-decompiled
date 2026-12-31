// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::copyTo<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&) const  Linux 0x12a94a0

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::copyTo<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
copyTo<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,DynamicTree *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  ulong local_260;
  long local_258;
  undefined4 local_250;
  int local_24c;
  undefined8 *local_248;
  uint local_240;
  uint local_23c;
  undefined8 local_238 [65];
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,
               *(int *)(param_1 + 0xc) << 6);
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x80000000;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *)
             param_1,*(int *)(this + 0x18) * 2);
  if (*(long *)(this + 0x20) != 0) {
    lVar14 = 0;
    local_258 = 0;
    local_250 = 0;
    local_24c = -0x80000000;
    local_260 = 0;
    hkArrayBase<unsigned_long>::_setSize
              ((hkArrayBase<unsigned_long> *)&local_258,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 8),&local_260
              );
    local_248 = local_238;
    lVar10 = *(long *)(this + 0x20);
    local_23c = 0x80000040;
    local_238[0] = 0;
    local_240 = 1;
    do {
      while( true ) {
        puVar13 = (undefined4 *)(lVar10 * 0x40 + *(long *)this);
        lVar10 = *(long *)(local_258 + (long)(int)lVar10 * 8);
        lVar9 = *(long *)(param_1 + 0x10);
        uVar1 = *puVar13;
        uVar2 = puVar13[1];
        uVar3 = puVar13[2];
        uVar4 = puVar13[3];
        uVar5 = puVar13[4];
        uVar6 = puVar13[5];
        uVar7 = puVar13[6];
        uVar8 = puVar13[7];
        if (lVar9 == 0) {
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                        *)param_1,1);
          lVar9 = *(long *)(param_1 + 0x10);
        }
        *(undefined8 *)(param_1 + 0x10) =
             *(undefined8 *)(*(long *)param_1 + (long)(int)lVar9 * 0x40);
        puVar11 = (undefined4 *)(*(long *)param_1 + lVar9 * 0x40);
        *(long *)(puVar11 + 8) = lVar10;
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar4;
        puVar11[4] = uVar5;
        puVar11[5] = uVar6;
        puVar11[6] = uVar7;
        puVar11[7] = uVar8;
        if (lVar10 == 0) break;
        *(long *)(lVar10 * 0x40 + *(long *)param_1 + 8 + (lVar14 + 4) * 8) = lVar9;
        lVar10 = *(long *)(puVar13 + 10);
        uVar12 = *(undefined8 *)(puVar13 + 0xc);
        if ((int)lVar10 == 0) goto LAB_012a95d1;
LAB_012a968f:
        *(long *)(local_258 + (long)(int)lVar10 * 8) = lVar9;
        *(long *)(local_258 + (long)(int)uVar12 * 8) = lVar9;
        if (local_240 == (local_23c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,8);
        }
        lVar14 = 0;
        local_248[(int)local_240] = uVar12;
        local_240 = local_240 + 1;
        if (lVar10 == 0) goto LAB_012a96d3;
      }
      *(long *)(param_1 + 0x20) = lVar9;
      lVar10 = *(long *)(puVar13 + 10);
      uVar12 = *(undefined8 *)(puVar13 + 0xc);
      if ((int)lVar10 != 0) goto LAB_012a968f;
LAB_012a95d1:
      *(long *)(puVar11 + 10) = lVar10;
      lVar14 = 1;
      *(undefined8 *)(puVar11 + 0xc) = uVar12;
      lVar10 = (long)(int)local_240;
      local_240 = local_240 - 1;
      lVar10 = local_248[lVar10 + -1];
    } while (lVar10 != 0);
LAB_012a96d3:
    local_240 = 0;
    if (-1 < (int)local_23c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_248,local_23c << 3);
    }
    local_23c = 0x80000000;
    local_248 = (undefined8 *)0x0;
    local_250 = 0;
    if (-1 < local_24c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_258,local_24c << 3);
    }
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x1c);
  return;
}

