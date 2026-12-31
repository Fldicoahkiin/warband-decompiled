// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::detachBranch(unsigned long, unsigned long, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>&)  Linux 0x12ab9d0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::detachBranch(unsigned long, unsigned
   long, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>&) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::detachBranch
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,ulong param_2,Tree *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int local_78;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  uint local_40;
  uint local_3c;
  
  *(undefined4 *)(param_3 + 8) = 0;
  if (-1 < *(int *)(param_3 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_3,
               *(int *)(param_3 + 0xc) << 6);
  }
  *(undefined8 *)param_3 = 0;
  *(undefined4 *)(param_3 + 0xc) = 0x80000000;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  collectNodes(this,param_1,(hkArray *)&local_58);
  iVar11 = 8;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  if (8 < local_50 * 2) {
    do {
      iVar11 = iVar11 * 2;
    } while (iVar11 < local_50 * 2);
  }
  iVar24 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar11);
  lVar16 = 0;
  if (local_50 < 1) {
    lVar16 = (long)(int)local_3c;
  }
  else {
    do {
      lVar22 = *(long *)(param_3 + 0x10);
      plVar17 = (long *)(local_58 + lVar16);
      lVar23 = *plVar17;
      if (lVar22 == 0) {
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                      *)param_3,1);
        lVar22 = *(long *)(param_3 + 0x10);
        plVar17 = (long *)(local_58 + lVar16);
      }
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)((long)(int)lVar22 * 0x40 + *(long *)param_3)
      ;
      puVar21 = (undefined8 *)(lVar23 * 0x40 + *(long *)this);
      uVar20 = (ulong)(int)*plVar17;
      iVar11 = *(int *)(puVar21 + 5);
      if ((int)local_3c < (int)(local_40 * 2)) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   local_3c * 2 + 2);
      }
      uVar10 = (int)(uVar20 >> 4) * -0x61c8864f;
      while( true ) {
        lVar18 = (ulong)(uVar10 & local_3c) * 0x10;
        puVar19 = (ulong *)(local_48 + lVar18);
        uVar1 = *puVar19;
        if (uVar1 == 0xffffffffffffffff) break;
        if (uVar20 == uVar1) {
          iVar13 = 0;
          goto LAB_012abb97;
        }
        uVar10 = (uVar10 & local_3c) + 1;
      }
      iVar13 = 1;
LAB_012abb97:
      local_40 = local_40 + iVar13;
      *puVar19 = uVar20;
      *(long *)(local_48 + 8 + lVar18) = (long)(int)lVar22;
      puVar15 = (undefined8 *)(lVar22 * 0x40 + *(long *)param_3);
      uVar2 = puVar21[4];
      uVar3 = puVar21[5];
      uVar8 = *puVar21;
      uVar9 = puVar21[1];
      uVar4 = *(undefined4 *)(puVar21 + 2);
      uVar5 = *(undefined4 *)((long)puVar21 + 0x14);
      uVar6 = *(undefined4 *)(puVar21 + 3);
      uVar7 = *(undefined4 *)((long)puVar21 + 0x1c);
      puVar15[6] = puVar21[6];
      *puVar15 = uVar8;
      puVar15[1] = uVar9;
      *(undefined4 *)(puVar15 + 2) = uVar4;
      *(undefined4 *)((long)puVar15 + 0x14) = uVar5;
      *(undefined4 *)(puVar15 + 3) = uVar6;
      *(undefined4 *)((long)puVar15 + 0x1c) = uVar7;
      puVar15[4] = uVar2;
      puVar15[5] = uVar3;
      *(uint *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + (uint)(iVar11 == 0);
      iVar11 = *(int *)(this + 0x18) - (uint)(iVar11 == 0);
      *(int *)(this + 0x18) = iVar11;
      if (iVar24 == 0) {
        *(int *)(this + 0x18) = iVar11 + 1;
        puVar21[5] = 0;
        puVar21[6] = param_2;
        *(long *)(param_3 + 0x20) = lVar22;
      }
      else {
        local_78 = (int)lVar23;
        *(undefined8 *)((long)local_78 * 0x40 + *(long *)this) = *(undefined8 *)(this + 0x10);
        *(long *)(this + 0x10) = lVar23;
      }
      iVar24 = iVar24 + 1;
      lVar16 = lVar16 + 8;
    } while (iVar24 < local_50);
    lVar16 = (long)(int)local_3c;
    if (0 < local_50) {
      uVar10 = local_3c + 1;
      lVar23 = 0;
      lVar22 = (long)(int)uVar10 * 0x10 + local_48;
      do {
        if (0 < (int)local_3c) {
          uVar20 = (ulong)(int)*(undefined8 *)(local_58 + lVar23 * 8);
          uVar12 = (int)(uVar20 >> 4) * -0x61c8864f;
          while( true ) {
            uVar12 = uVar12 & local_3c;
            uVar1 = *(ulong *)(local_48 + (ulong)uVar12 * 0x10);
            if (uVar1 == 0xffffffffffffffff) break;
            if (uVar20 == uVar1) {
              lVar18 = (long)*(int *)(local_48 + 8 + (long)(int)uVar12 * 0x10) * 0x40 +
                       *(long *)param_3;
              iVar11 = (int)*(undefined8 *)(lVar18 + 0x20);
              goto LAB_012abcb9;
            }
            uVar12 = uVar12 + 1;
          }
        }
        lVar18 = (long)*(int *)(lVar22 + 8) * 0x40 + *(long *)param_3;
        iVar11 = (int)*(undefined8 *)(lVar18 + 0x20);
        if ((int)local_3c < 1) {
          *(undefined8 *)(lVar18 + 0x20) = 0;
          if (*(int *)(lVar18 + 0x28) != 0) {
LAB_012abf1c:
            *(long *)(lVar18 + 0x28) = (long)*(int *)(lVar22 + 8);
            uVar12 = uVar10;
            goto LAB_012abe80;
          }
        }
        else {
LAB_012abcb9:
          uVar12 = (int)((ulong)(long)iVar11 >> 4) * -0x61c8864f;
          while( true ) {
            puVar19 = (ulong *)((ulong)(uVar12 & local_3c) * 0x10 + local_48);
            uVar20 = *puVar19;
            if (uVar20 == 0xffffffffffffffff) break;
            if ((long)iVar11 == uVar20) {
              iVar11 = (int)*(undefined8 *)(lVar18 + 0x28);
              *(long *)(lVar18 + 0x20) = (long)(int)puVar19[1];
              goto joined_r0x012abdff;
            }
            uVar12 = (uVar12 & local_3c) + 1;
          }
          *(undefined8 *)(lVar18 + 0x20) = 0;
          iVar11 = (int)*(undefined8 *)(lVar18 + 0x28);
joined_r0x012abdff:
          if (iVar11 != 0) {
            if ((int)local_3c < 1) goto LAB_012abf1c;
            uVar12 = (int)((ulong)(long)iVar11 >> 4) * -0x61c8864f;
            while( true ) {
              uVar12 = uVar12 & local_3c;
              uVar20 = *(ulong *)(local_48 + (ulong)uVar12 * 0x10);
              if (uVar20 == 0xffffffffffffffff) break;
              if ((long)iVar11 == uVar20) {
                iVar11 = *(int *)(lVar18 + 0x30);
                *(long *)(lVar18 + 0x28) = (long)*(int *)(local_48 + 8 + (ulong)uVar12 * 0x10);
                goto LAB_012abe4d;
              }
              uVar12 = uVar12 + 1;
            }
            iVar11 = *(int *)(lVar18 + 0x30);
            *(long *)(lVar18 + 0x28) = (long)*(int *)(lVar22 + 8);
LAB_012abe4d:
            uVar14 = (int)((ulong)(long)iVar11 >> 4) * -0x61c8864f;
            while( true ) {
              uVar14 = uVar14 & local_3c;
              uVar20 = *(ulong *)(local_48 + (ulong)uVar14 * 0x10);
              uVar12 = uVar10;
              if ((uVar20 == 0xffffffffffffffff) || (uVar12 = uVar14, (long)iVar11 == uVar20))
              break;
              uVar14 = uVar14 + 1;
            }
LAB_012abe80:
            *(long *)(lVar18 + 0x30) = (long)*(int *)(local_48 + 8 + (long)(int)uVar12 * 0x10);
          }
        }
        lVar23 = lVar23 + 1;
      } while ((int)lVar23 < local_50);
    }
  }
  if (-1 < (int)lVar16) {
    lVar22 = 0;
    do {
      *(undefined8 *)(local_48 + lVar22) = 0xffffffffffffffff;
      lVar22 = lVar22 + 0x10;
    } while (lVar22 != (lVar16 + 1) * 0x10);
  }
  local_40 = local_40 & 0x80000000;
  if (-1 < (int)local_40) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,local_48,(local_3c + 1) * 0x10);
  }
  local_40 = 0;
  local_48 = 0;
  local_3c = 0xffffffff;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
  }
  return;
}

