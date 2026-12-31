// hkxMesh::appendGeometry(hkGeometry&, hkArray<hkxMaterial*, hkContainerHeapAllocator>*) const  Linux 0x1347670

/* hkxMesh::appendGeometry(hkGeometry&, hkArray<hkxMaterial*, hkContainerHeapAllocator>*) const */

void __thiscall hkxMesh::appendGeometry(hkxMesh *this,hkGeometry *param_1,hkArray *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  undefined **local_68;
  undefined4 local_60;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar17 = 0;
    iVar18 = 0;
    uVar13 = 0xffffffff;
    do {
      iVar3 = *(int *)(param_1 + 0x18);
      lVar15 = *(long *)(this + 0x10);
      if (param_2 != (hkArray *)0x0) {
        uVar5 = *(uint *)(param_2 + 8);
        lVar7 = *(long *)(*(long *)(lVar15 + lVar17) + 0x28);
        if ((int)uVar5 < 1) {
LAB_01347701:
          uVar13 = uVar5;
          if (uVar5 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
            uVar13 = *(uint *)(param_2 + 8);
          }
          *(long *)(*(long *)param_2 + (long)(int)uVar13 * 8) = lVar7;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          lVar15 = *(long *)(this + 0x10);
          uVar13 = uVar5;
        }
        else {
          plVar6 = *(long **)param_2;
          if (lVar7 == *plVar6) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            do {
              plVar6 = plVar6 + 1;
              uVar13 = uVar13 + 1;
              if (uVar13 == uVar5) goto LAB_01347701;
            } while (lVar7 != *plVar6);
          }
        }
      }
      local_60 = 0xffff0001;
      local_58 = 0;
      local_50 = 0;
      local_4c = -0x80000000;
      local_68 = &PTR__hkGeometry_0196d230;
      local_48 = 0;
      local_40 = 0;
      local_3c = -0x80000000;
      hkxMeshSection::appendGeometry
                (*(hkxMeshSection **)(lVar15 + lVar17),(hkGeometry *)&local_68,uVar13);
      iVar14 = local_50;
      lVar15 = local_58;
      if (local_40 < 1) {
        iVar10 = local_50 + *(int *)(param_1 + 0x18);
        iVar16 = *(int *)(param_1 + 0x18) - iVar3;
        uVar5 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
        if ((int)uVar5 < iVar10) goto LAB_013479a5;
      }
      else {
        lVar7 = 0;
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          *(int *)(local_48 + lVar7) = *(int *)(local_48 + lVar7) + iVar3;
          piVar1 = (int *)(local_48 + lVar7 + 4);
          *piVar1 = *piVar1 + iVar3;
          lVar9 = local_48 + lVar7;
          lVar7 = lVar7 + 0x10;
          piVar1 = (int *)(lVar9 + 8);
          *piVar1 = *piVar1 + iVar3;
        } while (iVar10 < local_40);
        iVar10 = local_50 + *(int *)(param_1 + 0x18);
        iVar16 = *(int *)(param_1 + 0x18) - iVar3;
        uVar5 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
        if ((int)uVar5 < iVar10) {
LAB_013479a5:
          iVar11 = iVar10;
          if (iVar10 <= (int)(uVar5 * 2)) {
            iVar11 = uVar5 * 2;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x10,iVar11,
                     0x10);
        }
      }
      lVar12 = (long)iVar3 * 0x10;
      hkMemUtil::memMove((void *)(((long)iVar14 + (long)iVar3) * 0x10 + *(long *)(param_1 + 0x10)),
                         (void *)(*(long *)(param_1 + 0x10) + lVar12),iVar16 << 4);
      iVar3 = local_40;
      lVar9 = local_48;
      lVar7 = *(long *)(param_1 + 0x10);
      if (iVar14 < 1) {
        *(int *)(param_1 + 0x18) = iVar10;
        iVar14 = *(int *)(param_1 + 0x28);
        lVar15 = (long)iVar14;
        iVar10 = local_40 + iVar14;
        uVar5 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
        if ((int)uVar5 < iVar10) goto LAB_013479f5;
      }
      else {
        lVar8 = 0;
        do {
          uVar4 = ((undefined8 *)(lVar15 + lVar8))[1];
          puVar2 = (undefined8 *)(lVar12 + lVar7 + lVar8);
          *puVar2 = *(undefined8 *)(lVar15 + lVar8);
          puVar2[1] = uVar4;
          lVar8 = lVar8 + 0x10;
        } while (lVar8 != ((ulong)(iVar14 - 1) + 1) * 0x10);
        *(int *)(param_1 + 0x18) = iVar10;
        iVar14 = *(int *)(param_1 + 0x28);
        lVar15 = (long)iVar14;
        iVar10 = local_40 + iVar14;
        uVar5 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
        if ((int)uVar5 < iVar10) {
LAB_013479f5:
          iVar16 = iVar10;
          if (iVar10 <= (int)(uVar5 * 2)) {
            iVar16 = uVar5 * 2;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,iVar16,
                     0x10);
          lVar15 = (long)iVar14;
        }
      }
      hkMemUtil::memMove((void *)(*(long *)(param_1 + 0x20) + (lVar15 + iVar3) * 0x10),
                         (void *)(*(long *)(param_1 + 0x20) + lVar15 * 0x10),0);
      lVar15 = *(long *)(param_1 + 0x20) + lVar15 * 0x10;
      if (0 < iVar3) {
        lVar7 = 0;
        do {
          *(undefined8 *)(lVar15 + lVar7) = *(undefined8 *)(lVar9 + lVar7);
          *(undefined8 *)(lVar15 + 8 + lVar7) = *(undefined8 *)(lVar9 + 8 + lVar7);
          lVar7 = lVar7 + 0x10;
        } while (lVar7 != ((ulong)(iVar3 - 1) + 1) * 0x10);
      }
      *(int *)(param_1 + 0x28) = iVar10;
      local_40 = 0;
      local_68 = &PTR__hkGeometry_0196d230;
      if (-1 < local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
      }
      local_3c = 0x80000000;
      local_48 = 0;
      local_50 = 0;
      if (-1 < local_4c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
      }
      iVar18 = iVar18 + 1;
      lVar17 = lVar17 + 8;
    } while (iVar18 < *(int *)(this + 0x18));
  }
  return;
}

