// hkSkinnedMeshShape::computeMeshSectionMappings(hkArray<hkMeshBoneIndexMapping, hkContainerHeapAllocator>&, hkArray<unsigned short, hkContainerHeapAllocator>&)  Linux 0x11db900

/* hkSkinnedMeshShape::computeMeshSectionMappings(hkArray<hkMeshBoneIndexMapping,
   hkContainerHeapAllocator>&, hkArray<unsigned short, hkContainerHeapAllocator>&) */

void __thiscall
hkSkinnedMeshShape::computeMeshSectionMappings
          (hkSkinnedMeshShape *this,hkArray *param_1,hkArray *param_2)

{
  undefined8 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  bool bVar19;
  int local_a8;
  long local_98;
  int local_90;
  int local_8c;
  long local_88;
  int local_80;
  int local_7c;
  long *local_78;
  short local_70;
  short local_6e;
  long *local_68 [2];
  short local_58;
  ushort local_56;
  
  iVar3 = (**(code **)(*(long *)this + 0x28))();
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar3) {
    iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    iVar18 = iVar3;
    if (iVar3 < iVar4) {
      iVar18 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar18,0x10);
  }
  iVar4 = *(int *)(param_1 + 8);
  lVar17 = *(long *)param_1;
  iVar18 = (iVar4 - iVar3) + -1;
  if (-1 < iVar18) {
    puVar13 = (uint *)((long)iVar3 * 0x10 + lVar17 + 0xc + (long)iVar18 * 0x10);
    do {
      puVar13[-1] = 0;
      if (-1 < (int)*puVar13) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar13 + -3),
                   (*puVar13 & 0x3fffffff) * 2);
      }
      iVar18 = iVar18 + -1;
      puVar13[-3] = 0;
      puVar13[-2] = 0;
      *puVar13 = 0x80000000;
      puVar13 = puVar13 + -4;
    } while (iVar18 != -1);
    iVar4 = *(int *)(param_1 + 8);
    lVar17 = *(long *)param_1;
  }
  puVar6 = (undefined8 *)((long)iVar4 * 0x10 + lVar17);
  if (0 < iVar3 - iVar4) {
    puVar1 = puVar6 + (ulong)((iVar3 - iVar4) - 1) * 2 + 2;
    do {
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)((long)puVar6 + 0xc) = 0x80000000;
      puVar6 = puVar6 + 2;
    } while (puVar6 != puVar1);
  }
  local_90 = 0;
  local_98 = 0;
  local_8c = -0x80000000;
  *(int *)(param_1 + 8) = iVar3;
  if (iVar3 < 1) {
    local_7c = -0x80000000;
    local_88 = 0;
    local_a8 = 0;
    local_90 = iVar3;
    local_80 = iVar3;
  }
  else {
    uVar14 = 0xffffffffffffffff;
    lVar17 = 0;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar3,8)
    ;
    local_88 = 0;
    local_80 = 0;
    local_7c = -0x80000000;
    local_90 = iVar3;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar3,4)
    ;
    local_a8 = 0;
    local_80 = iVar3;
    do {
      iVar4 = (int)uVar14 + 1;
      computeBoneSectionMapping
                (this,iVar4,(hkMeshBoneIndexMapping *)(*(long *)param_1 + lVar17 * 4));
      BoneSection::BoneSection((BoneSection *)local_68);
      (**(code **)(*(long *)this + 0x30))(this,iVar4,(BoneSection *)local_68);
      *(long **)(local_98 + lVar17 * 2) = local_68[0];
      if ((int)uVar14 < 0) {
LAB_011dbb3f:
        *(int *)(local_88 + lVar17) = local_a8;
        iVar4 = (**(code **)(*local_68[0] + 0x28))();
        local_a8 = local_a8 + iVar4;
      }
      else {
        if (*(long **)(local_98 + uVar14 * 8) != local_68[0]) {
          uVar7 = uVar14 - 1;
          while (uVar7 != (uVar14 - 1) - (uVar14 & 0xffffffff)) {
            if (*(long **)(local_98 + 8 + (uVar7 - 1) * 8) == local_68[0]) goto LAB_011dbe0e;
            uVar7 = uVar7 - 1;
          }
          goto LAB_011dbb3f;
        }
        uVar7 = uVar14;
LAB_011dbe0e:
        *(undefined4 *)(local_88 + lVar17) = *(undefined4 *)(local_88 + uVar7 * 4);
      }
      if ((local_68[0] != (long *)0x0) && (*(short *)((long)local_68[0] + 10) != 0)) {
        do {
          uVar15 = *(uint *)(local_68[0] + 1);
          LOCK();
          bVar19 = uVar15 == *(uint *)(local_68[0] + 1);
          if (bVar19) {
            *(uint *)(local_68[0] + 1) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
        if ((short)(uVar15 - 1) == 0) {
          (**(code **)(*local_68[0] + 0x20))();
        }
      }
      lVar17 = lVar17 + 4;
      uVar14 = uVar14 + 1;
    } while (lVar17 != (ulong)(iVar3 - 1) * 4 + 4);
    if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < local_a8) {
      iVar4 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
      iVar18 = local_a8;
      if (local_a8 < iVar4) {
        iVar18 = iVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar18,2);
    }
  }
  uVar15 = local_a8 - *(int *)(param_2 + 8);
  puVar12 = (undefined2 *)(*(long *)param_2 + (long)*(int *)(param_2 + 8) * 2);
  if (0 < (int)uVar15) {
    uVar8 = -(((uint)puVar12 & 0xf) >> 1) & 7;
    if (uVar15 <= uVar8) {
      uVar8 = uVar15;
    }
    if (uVar15 < 0xb) {
      uVar8 = uVar15;
    }
    uVar5 = 0;
    puVar11 = puVar12;
    if (uVar8 != 0) {
      do {
        uVar5 = uVar5 + 1;
        *puVar11 = 0xffff;
        puVar11 = puVar11 + 1;
      } while (uVar5 < uVar8);
      if (uVar15 == uVar8) goto LAB_011dbc90;
    }
    uVar16 = uVar15 - uVar8 >> 3;
    if (uVar16 != 0) {
      puVar9 = (undefined4 *)(puVar12 + uVar8);
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        *puVar9 = 0xffffffff;
        puVar9[1] = 0xffffffff;
        puVar9[2] = 0xffffffff;
        puVar9[3] = 0xffffffff;
        puVar9 = puVar9 + 4;
      } while (uVar10 < uVar16);
      uVar5 = uVar5 + uVar16 * 8;
      if (uVar15 - uVar8 == uVar16 * 8) goto LAB_011dbc90;
    }
    puVar12 = puVar12 + (int)uVar5;
    do {
      uVar5 = uVar5 + 1;
      *puVar12 = 0xffff;
      puVar12 = puVar12 + 1;
    } while ((int)uVar5 < (int)uVar15);
  }
LAB_011dbc90:
  *(int *)(param_2 + 8) = local_a8;
  iVar4 = (**(code **)(*(long *)this + 0x48))(this);
  iVar3 = iVar3 + -1;
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      (**(code **)(*(long *)this + 0x50))(this,iVar4,local_68);
      sVar2 = local_58;
      iVar18 = iVar3;
      if (-1 < iVar3) {
        do {
          BoneSection::BoneSection((BoneSection *)&local_78);
          (**(code **)(*(long *)this + 0x30))(this,iVar18,&local_78);
          if ((-1 < (short)(sVar2 - local_70)) && ((short)(sVar2 - local_70) < local_6e)) {
            if ((local_78 != (long *)0x0) && (*(short *)((long)local_78 + 10) != 0)) {
              do {
                uVar15 = *(uint *)(local_78 + 1);
                LOCK();
                bVar19 = uVar15 == *(uint *)(local_78 + 1);
                if (bVar19) {
                  *(uint *)(local_78 + 1) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar19);
              if ((short)(uVar15 - 1) == 0) {
                (**(code **)(*local_78 + 0x20))();
              }
            }
            break;
          }
          if ((local_78 != (long *)0x0) && (*(short *)((long)local_78 + 10) != 0)) {
            do {
              uVar15 = *(uint *)(local_78 + 1);
              LOCK();
              bVar19 = uVar15 == *(uint *)(local_78 + 1);
              if (bVar19) {
                *(uint *)(local_78 + 1) = uVar15 - 1 & 0xffff | uVar15 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar19);
            if ((short)(uVar15 - 1) == 0) {
              (**(code **)(*local_78 + 0x20))();
            }
          }
          iVar18 = iVar18 + -1;
        } while (iVar18 != -1);
      }
      iVar4 = iVar4 + -1;
      *(short *)(*(long *)param_2 +
                (long)(int)((uint)local_56 + *(int *)(local_88 + (long)iVar18 * 4)) * 2) =
           (short)iVar18;
    } while (iVar4 != -1);
  }
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 4);
  }
  local_7c = 0x80000000;
  local_88 = 0;
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
  }
  return;
}

