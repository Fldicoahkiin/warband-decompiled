// hkpTriSampledHeightFieldBvTreeShape::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x12211e0

/* hkpTriSampledHeightFieldBvTreeShape::queryAabb(hkAabb const&, hkArray<unsigned int,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpTriSampledHeightFieldBvTreeShape::queryAabb
          (hkpTriSampledHeightFieldBvTreeShape *this,hkAabb *param_1,hkArray *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  uint local_ac;
  uint local_98 [4];
  uint local_88 [4];
  uint local_78 [4];
  uint local_68 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_58 = *(undefined8 *)param_1;
  uStack_50 = *(undefined8 *)(param_1 + 8);
  local_48 = *(undefined8 *)(param_1 + 0x10);
  uStack_40 = *(undefined8 *)(param_1 + 0x18);
  cVar9 = getExtentsForQueryAabb
                    ((hkAabb *)&local_58,*(hkpTriSampledHeightFieldCollection **)(this + 0x28),
                     local_98,local_88,local_78,local_68);
  if (cVar9 != '\0') {
    plVar10 = (long *)hkpTriSampledHeightFieldCollection::getHeightFieldShape
                                (*(hkpTriSampledHeightFieldCollection **)(this + 0x28));
    iVar2 = *(int *)(param_2 + 8);
    if (this[0x34] == (hkpTriSampledHeightFieldBvTreeShape)0x0) {
      uVar12 = local_98[0];
      if (local_98[0] <= local_88[0]) {
        do {
          if (local_78[0] <= local_68[0]) {
            uVar11 = *(uint *)(param_2 + 8);
            uVar14 = local_78[0];
            do {
              uVar15 = uVar14 * 0x10000 + uVar12 * 2;
              if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar11) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                uVar11 = *(uint *)(param_2 + 8);
              }
              *(uint *)(*(long *)param_2 + (long)(int)uVar11 * 4) = uVar15;
              uVar11 = *(int *)(param_2 + 8) + 1;
              *(uint *)(param_2 + 8) = uVar11;
              if (uVar11 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                uVar11 = *(uint *)(param_2 + 8);
              }
              uVar14 = uVar14 + 1;
              *(uint *)(*(long *)param_2 + (long)(int)uVar11 * 4) = uVar15 | 1;
              uVar11 = *(int *)(param_2 + 8) + 1;
              *(uint *)(param_2 + 8) = uVar11;
            } while (uVar14 <= local_68[0]);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 <= local_88[0]);
      }
    }
    else {
      bVar6 = true;
      bVar4 = true;
      fVar7 = local_58._4_4_;
      fVar8 = local_48._4_4_;
      local_ac = local_98[0];
      fVar1 = *(float *)((long)plVar10 + 0x54);
      uVar12 = local_88[0];
      uVar11 = local_68[0];
      if (local_98[0] <= local_88[0]) {
        bVar4 = true;
        bVar6 = true;
        do {
          bVar5 = (bool)(bVar4 | bVar6);
          uVar14 = local_78[0];
          if (local_78[0] <= uVar11) {
            do {
              while( true ) {
                uVar12 = *(uint *)(param_2 + 8);
                uVar11 = uVar14 * 0x10000 + local_ac * 2;
                if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                  uVar12 = *(uint *)(param_2 + 8);
                }
                *(uint *)(*(long *)param_2 + (long)(int)uVar12 * 4) = uVar11;
                uVar12 = *(int *)(param_2 + 8) + 1;
                *(uint *)(param_2 + 8) = uVar12;
                if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                  uVar12 = *(uint *)(param_2 + 8);
                }
                *(uint *)(*(long *)param_2 + (long)(int)uVar12 * 4) = uVar11 | 1;
                *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
                if ((bVar6) || (bVar5 = false, bVar4)) break;
LAB_012212d6:
                uVar14 = uVar14 + 1;
                if (local_68[0] < uVar14) goto LAB_01221390;
              }
              fVar16 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,local_ac,uVar14);
              bVar6 = (bool)(bVar6 & fVar16 * fVar1 <= fVar7);
              if (fVar16 * fVar1 < fVar8) {
                bVar4 = false;
                bVar5 = bVar6;
                goto LAB_012212d6;
              }
              uVar14 = uVar14 + 1;
              bVar5 = (bool)(bVar6 | bVar4);
            } while (uVar14 <= local_68[0]);
LAB_01221390:
            uVar12 = local_88[0];
            uVar11 = local_68[0];
          }
          local_ac = local_ac + 1;
        } while (local_ac <= uVar12);
        if (!bVar5) {
          return;
        }
        local_ac = local_98[0];
      }
      if (local_ac <= uVar12 + 1) {
        do {
          fVar16 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,local_ac,uVar11 + 1);
          bVar6 = (bool)(bVar6 & fVar16 * fVar1 <= fVar7);
          local_ac = local_ac + 1;
          bVar4 = (bool)(bVar4 & fVar8 <= fVar16 * fVar1);
          uVar12 = local_88[0];
          uVar11 = local_68[0];
        } while (local_ac <= local_88[0] + 1);
      }
      uVar14 = local_78[0];
      if (local_78[0] <= uVar11 + 1) {
        while( true ) {
          fVar16 = (float)(**(code **)(*plVar10 + 0xb0))(plVar10,uVar12 + 1,uVar14);
          bVar6 = (bool)(bVar6 & fVar16 * fVar1 <= fVar7);
          uVar14 = uVar14 + 1;
          bVar4 = (bool)(bVar4 & fVar8 <= fVar16 * fVar1);
          if (local_68[0] + 1 < uVar14) break;
          uVar12 = local_88[0];
        }
      }
      if ((bVar4) || (bVar6)) {
        if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar2) {
          iVar3 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
          iVar13 = iVar2;
          if (iVar2 <= iVar3) {
            iVar13 = iVar3;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar13,4);
        }
        *(int *)(param_2 + 8) = iVar2;
      }
    }
  }
  return;
}

