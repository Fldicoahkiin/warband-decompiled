// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>&) const  Linux 0x12f9890

/* WARNING: Removing unreachable block (ram,0x012f99c4) */
/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>>
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,Tree *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  ushort uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ushort local_da;
  long local_d8;
  undefined4 local_d0;
  uint local_cc;
  undefined2 *local_c8;
  uint local_c0;
  uint local_bc;
  undefined2 local_b8 [68];
  
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,
               *(int *)(param_1 + 0xc) << 5);
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x80000000;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32> *)
             param_1,*(int *)(this + 0x14) * 2);
  if (*(short *)(this + 0x1c) != 0) {
    lVar11 = 0;
    local_da = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0x80000000;
    hkArrayBase<unsigned_short>::_setSize
              ((hkArrayBase<unsigned_short> *)&local_d8,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 8),&local_da)
    ;
    uVar10 = (ulong)*(ushort *)(this + 0x1c);
    local_c8 = local_b8;
    local_bc = 0x80000040;
    local_b8[0] = 0;
    local_c0 = 1;
    do {
      while( true ) {
        uVar6 = *(ushort *)(param_1 + 0x10);
        puVar9 = (undefined4 *)(uVar10 * 0x20 + *(long *)this);
        uVar5 = *(ushort *)(local_d8 + uVar10 * 2);
        uVar1 = *puVar9;
        uVar2 = puVar9[1];
        uVar3 = puVar9[2];
        auVar12._0_8_ = *(ulong *)(puVar9 + 4) << 0x20;
        auVar12._8_8_ = *(long *)(puVar9 + 6) << 0x20 | *(ulong *)(puVar9 + 4) >> 0x20;
        if (uVar6 == 0) {
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
          reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                        *)param_1,1);
          uVar6 = *(ushort *)(param_1 + 0x10);
        }
        auVar13._0_12_ = auVar12._4_12_;
        puVar4 = (undefined4 *)((ulong)uVar6 * 0x20 + *(long *)param_1);
        *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(*(long *)param_1 + (ulong)uVar6 * 0x20);
        puVar4[3] = uVar5 | 0x3f000000;
        *puVar4 = uVar1;
        puVar4[1] = uVar2;
        puVar4[2] = uVar3;
        puVar4[3] = puVar4[3];
        auVar13._12_4_ = puVar4[7];
        *(undefined1 (*) [16])(puVar4 + 4) = auVar13;
        if (uVar5 != 0) break;
        *(ushort *)(param_1 + 0x1c) = uVar6;
        uVar5 = *(ushort *)(puVar9 + 7);
        uVar8 = *(ushort *)((long)puVar9 + 0x1e);
        if (uVar5 == 0) goto LAB_012f9a56;
LAB_012f9aa1:
        uVar10 = (ulong)uVar5;
        *(ushort *)(local_d8 + uVar10 * 2) = uVar6;
        *(ushort *)(local_d8 + (ulong)uVar8 * 2) = uVar6;
        if (local_c0 == (local_bc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,2);
        }
        lVar11 = 0;
        local_c8[(int)local_c0] = uVar8;
        local_c0 = local_c0 + 1;
      }
      *(ushort *)((ulong)uVar5 * 0x20 + lVar11 * 2 + *(long *)param_1 + 0x1c) = uVar6;
      uVar5 = *(ushort *)(puVar9 + 7);
      uVar8 = *(ushort *)((long)puVar9 + 0x1e);
      if (uVar5 != 0) goto LAB_012f9aa1;
LAB_012f9a56:
      *(undefined2 *)(puVar4 + 7) = 0;
      *(ushort *)((long)puVar4 + 0x1e) = uVar8;
      lVar7 = (long)(int)local_c0;
      local_c0 = local_c0 - 1;
      if (local_c8[lVar7 + -1] == 0) goto LAB_012f9af0;
      lVar11 = 1;
      uVar10 = (ulong)(ushort)local_c8[lVar7 + -1];
    } while( true );
  }
LAB_012f9906:
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x18);
  return;
LAB_012f9af0:
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,(local_bc & 0x3fffffff) * 2);
  }
  local_bc = 0x80000000;
  local_c8 = (undefined2 *)0x0;
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,(local_cc & 0x3fffffff) * 2);
  }
  goto LAB_012f9906;
}

