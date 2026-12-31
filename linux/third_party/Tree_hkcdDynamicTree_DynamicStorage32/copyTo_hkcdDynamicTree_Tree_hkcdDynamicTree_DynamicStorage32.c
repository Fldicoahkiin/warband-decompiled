// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>&) const  Linux 0x12a70d0

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,Tree *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  uint local_15c;
  long local_158;
  undefined4 local_150;
  int local_14c;
  undefined4 *local_148;
  uint local_140;
  uint local_13c;
  undefined4 local_138 [66];
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,
               *(int *)(param_1 + 0xc) * 0x30);
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)
             param_1,*(int *)(this + 0x14) * 2);
  if (*(int *)(this + 0x1c) != 0) {
    lVar16 = 0;
    local_158 = 0;
    local_150 = 0;
    local_14c = -0x80000000;
    local_15c = 0;
    hkArrayBase<unsigned_int>::_setSize
              ((hkArrayBase<unsigned_int> *)&local_158,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 8),&local_15c
              );
    uVar15 = (ulong)*(uint *)(this + 0x1c);
    local_148 = local_138;
    local_13c = 0x80000040;
    local_138[0] = 0;
    local_140 = 1;
    lVar11 = (long)(int)*(uint *)(this + 0x1c);
LAB_012a71e0:
    while( true ) {
      puVar14 = (undefined4 *)(uVar15 * 0x30 + *(long *)this);
      uVar1 = *(uint *)(local_158 + lVar11 * 4);
      uVar10 = *(uint *)(param_1 + 0x10);
      uVar2 = *puVar14;
      uVar3 = puVar14[1];
      uVar4 = puVar14[2];
      uVar5 = puVar14[3];
      uVar6 = puVar14[4];
      uVar7 = puVar14[5];
      uVar8 = puVar14[6];
      uVar9 = puVar14[7];
      if (uVar10 == 0) {
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
        reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                      *)param_1,1);
        uVar10 = *(uint *)(param_1 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)param_1 + (long)(int)uVar10 * 0x30)
      ;
      puVar12 = (undefined4 *)((ulong)uVar10 * 0x30 + *(long *)param_1);
      puVar12[8] = uVar1;
      *puVar12 = uVar2;
      puVar12[1] = uVar3;
      puVar12[2] = uVar4;
      puVar12[3] = uVar5;
      puVar12[4] = uVar6;
      puVar12[5] = uVar7;
      puVar12[6] = uVar8;
      puVar12[7] = uVar9;
      if (uVar1 == 0) break;
      *(uint *)((ulong)uVar1 * 0x30 + *(long *)param_1 + 4 + (lVar16 + 8) * 4) = uVar10;
      uVar1 = puVar14[9];
      iVar13 = puVar14[10];
      if (uVar1 == 0) goto LAB_012a7276;
LAB_012a72bf:
      uVar15 = (ulong)uVar1;
      lVar11 = (long)(int)uVar1;
      *(uint *)(local_158 + lVar11 * 4) = uVar10;
      *(uint *)(local_158 + (long)iVar13 * 4) = uVar10;
      if (local_140 == (local_13c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,4);
      }
      lVar16 = 0;
      local_148[(int)local_140] = iVar13;
      local_140 = local_140 + 1;
    }
    *(uint *)(param_1 + 0x1c) = uVar10;
    uVar1 = puVar14[9];
    iVar13 = puVar14[10];
    if (uVar1 != 0) goto LAB_012a72bf;
LAB_012a7276:
    puVar12[9] = 0;
    puVar12[10] = iVar13;
    lVar11 = (long)(int)local_140;
    local_140 = local_140 - 1;
    uVar1 = local_148[lVar11 + -1];
    uVar15 = (ulong)uVar1;
    if (uVar1 != 0) {
      lVar16 = 1;
      lVar11 = (long)(int)uVar1;
      goto LAB_012a71e0;
    }
    local_140 = 0;
    if (-1 < (int)local_13c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_148,local_13c << 2);
    }
    local_13c = 0x80000000;
    local_148 = (undefined4 *)0x0;
    local_150 = 0;
    if (-1 < local_14c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_158,local_14c << 2);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x18);
  return;
}

