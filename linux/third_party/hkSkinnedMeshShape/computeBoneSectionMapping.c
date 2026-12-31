// hkSkinnedMeshShape::computeBoneSectionMapping(int, hkMeshBoneIndexMapping&) const  Linux 0x11db4a0

/* hkSkinnedMeshShape::computeBoneSectionMapping(int, hkMeshBoneIndexMapping&) const */

ulong __thiscall
hkSkinnedMeshShape::computeBoneSectionMapping
          (hkSkinnedMeshShape *this,int param_1,hkMeshBoneIndexMapping *param_2)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int local_7c;
  long *local_78;
  ushort local_70;
  short local_6e;
  long local_68;
  int local_60;
  uint local_5c;
  undefined4 *local_58;
  int local_50;
  uint local_4c;
  int local_48;
  
  BoneSection::BoneSection((BoneSection *)&local_78);
  (**(code **)(*(long *)this + 0x30))(this,param_1,&local_78);
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  if (local_6e < 1) {
    iVar15 = -0x400;
    local_7c = -0xffc;
    sVar13 = 0x7fff;
    iVar11 = -0x7ffe;
    iVar14 = -0x3ff;
    iVar16 = 0x7fff;
LAB_011db865:
    local_4c = 0x80000000;
    local_50 = 0;
    local_58 = (undefined4 *)0x0;
    local_58 = (undefined4 *)
               (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                         (&hkContainerHeapAllocator::s_alloc,&local_7c);
    iVar9 = local_7c;
    if (local_7c < 0) {
      iVar9 = local_7c + 3;
    }
    local_4c = iVar9 >> 2;
    if (local_4c == 0) goto LAB_011db5b8;
    uVar8 = local_4c & 0x3fffffff;
  }
  else {
    iVar15 = 0;
    iVar14 = 0;
    iVar11 = 0x7fff;
    do {
      (**(code **)(*(long *)this + 0x40))(this,(uint)local_70 + iVar15,&local_68);
      uVar8 = local_60 - 1;
      if (-1 < (int)uVar8) {
        lVar6 = 0;
        do {
          sVar13 = *(short *)(local_68 + (long)(int)uVar8 * 2 + lVar6);
          if (sVar13 < (short)iVar11) {
            iVar11 = (int)sVar13;
          }
          if ((short)iVar14 < sVar13) {
            iVar14 = (int)sVar13;
          }
          lVar6 = lVar6 + -2;
        } while (lVar6 != (ulong)uVar8 * -2 + -2);
      }
      sVar13 = (short)iVar11;
      sVar2 = (short)iVar15;
      iVar15 = iVar15 + 1;
    } while ((short)(sVar2 + 1) < local_6e);
    iVar16 = (int)sVar13;
    local_58 = (undefined4 *)0x0;
    iVar15 = -1;
    iVar11 = (iVar14 - iVar16) + 1;
    iVar14 = (iVar14 - iVar16) + 0x20 >> 5;
    if (iVar14 != 0) {
      local_7c = iVar14 * 4;
      iVar15 = iVar14 + -1;
      goto LAB_011db865;
    }
LAB_011db5b8:
    uVar8 = 0;
    local_4c = 0x80000000;
  }
  local_48 = iVar11;
  if ((int)uVar8 < iVar14) {
    iVar11 = iVar14;
    if (iVar14 <= (int)(uVar8 * 2)) {
      iVar11 = uVar8 * 2;
    }
    local_50 = iVar14;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar11,4);
  }
  if (-1 < iVar15) {
    uVar8 = iVar15 + 1;
    uVar12 = -(((uint)local_58 & 0xf) >> 2) & 3;
    if (uVar8 < uVar12) {
      uVar12 = uVar8;
    }
    if (uVar8 < 7) {
      uVar12 = uVar8;
    }
    puVar10 = local_58;
    if (uVar12 != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *puVar10 = 0;
        iVar15 = iVar15 + -1;
        puVar10 = puVar10 + 1;
      } while (uVar5 < uVar12);
      if (uVar8 == uVar12) goto LAB_011db69f;
    }
    uVar5 = uVar8 - uVar12 >> 2;
    if (uVar5 != 0) {
      pauVar7 = (undefined1 (*) [16])(local_58 + uVar12);
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *pauVar7 = (undefined1  [16])0x0;
        pauVar7 = pauVar7 + 1;
      } while (uVar3 < uVar5);
      iVar15 = iVar15 + uVar5 * -4;
      puVar10 = puVar10 + uVar5 * 4;
      if (uVar8 - uVar12 == uVar5 * 4) goto LAB_011db69f;
    }
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      iVar15 = iVar15 + -1;
    } while (-1 < iVar15);
  }
LAB_011db69f:
  iVar11 = 0;
  local_50 = iVar14;
  if (0 < local_6e) {
    do {
      (**(code **)(*(long *)this + 0x40))(this,(uint)local_70 + iVar11,&local_68);
      uVar8 = local_60 - 1;
      if (-1 < (int)uVar8) {
        lVar6 = (long)(int)uVar8 * 2;
        do {
          psVar1 = (short *)(local_68 + lVar6);
          lVar6 = lVar6 + -2;
          iVar15 = *psVar1 - iVar16;
          local_58[iVar15 >> 5] = local_58[iVar15 >> 5] | 1 << ((byte)iVar15 & 0x1f);
        } while (lVar6 != ((long)(int)uVar8 - (ulong)uVar8) * 2 + -2);
      }
      sVar2 = (short)iVar11;
      iVar11 = iVar11 + 1;
    } while ((short)(sVar2 + 1) < local_6e);
  }
  uVar8 = 0;
  if (0 < local_48) {
    do {
      while (((uint)local_58[(int)uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
        uVar8 = uVar8 + 1;
        if (local_48 <= (int)uVar8) goto LAB_011db784;
      }
      sVar2 = (short)uVar8;
      uVar12 = *(uint *)(param_2 + 8);
      if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2)
        ;
        uVar12 = *(uint *)(param_2 + 8);
      }
      uVar8 = uVar8 + 1;
      *(short *)(*(long *)param_2 + (long)(int)uVar12 * 2) = sVar13 + sVar2;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    } while ((int)uVar8 < local_48);
  }
LAB_011db784:
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 4);
  }
  uVar4 = (ulong)local_5c;
  local_4c = 0x80000000;
  local_58 = (undefined4 *)0x0;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    uVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_68,(local_5c & 0x3fffffff) * 2);
  }
  local_5c = 0x80000000;
  local_68 = 0;
  if ((local_78 != (long *)0x0) && (*(short *)((long)local_78 + 10) != 0)) {
    do {
      uVar12 = *(uint *)(local_78 + 1);
      LOCK();
      uVar8 = *(uint *)(local_78 + 1);
      bVar17 = uVar12 == uVar8;
      if (bVar17) {
        *(uint *)(local_78 + 1) = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
        uVar8 = uVar12;
      }
      uVar4 = (ulong)uVar8;
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar12 - 1) == 0) {
      uVar4 = (**(code **)(*local_78 + 0x20))();
      return uVar4;
    }
  }
  return uVar4;
}

