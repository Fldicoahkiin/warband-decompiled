// hkcdDynamicSimdTree::checkIntegrity() const  Linux 0x116a440

/* hkcdDynamicSimdTree::checkIntegrity() const */

void __thiscall hkcdDynamicSimdTree::checkIntegrity(hkcdDynamicSimdTree *this)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  undefined1 auVar17 [16];
  long local_378;
  int local_370;
  uint local_36c;
  hkErrStream local_368 [32];
  undefined4 *local_348;
  uint local_340;
  uint local_33c;
  undefined4 local_338 [64];
  char local_238 [520];
  long local_30;
  
  lVar15 = 0;
  iVar11 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hkcdSimdTree::checkIntegrity((hkcdSimdTree *)this);
  iVar4 = *(int *)(this + 0x250);
  if (0 < iVar4) {
    do {
      uVar9 = *(uint *)(*(long *)(this + 0x248) + lVar15) & 0x3fffffff;
      if (((uVar9 != 0) && (uVar9 != 0xfffffff)) &&
         (*(int *)((ulong)uVar9 * 0x70 + *(long *)(this + 8) + 0x60 +
                  (ulong)(*(byte *)(*(long *)(this + 0x248) + lVar15 + 3) >> 6) * 4) !=
          iVar11 * 2 + 1)) {
        hkErrStream::hkErrStream((hkErrStream *)&local_348,local_238,0x200);
        hkOstream::operator<<((hkOstream *)&local_348,"Invalid leaf informations.");
        iVar4 = hkErrorFwd::messageError
                          (0x237bbadd,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x4ec);
        if (iVar4 != 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_348);
        iVar4 = *(int *)(this + 0x250);
      }
      iVar11 = iVar11 + 1;
      lVar15 = lVar15 + 4;
    } while (iVar11 < iVar4);
  }
  iVar4 = *(int *)(this + 0x10);
  local_348 = local_338;
  local_33c = 0x80000040;
  local_338[0] = 1;
  local_340 = 1;
  local_378 = 0;
  local_370 = 0;
  local_36c = 0x80000000;
  if (0 < iVar4) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_378,iVar4,1);
    uVar9 = iVar4 - local_370;
    puVar13 = (undefined1 *)(local_370 + local_378);
    if (0 < (int)uVar9) {
      uVar5 = -(int)puVar13 & 0xf;
      if (uVar9 < uVar5) {
        uVar5 = uVar9;
      }
      if (uVar9 < 0x13) {
        uVar5 = uVar9;
      }
      uVar6 = 0;
      puVar8 = puVar13;
      if (uVar5 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        } while (uVar6 < uVar5);
        if (uVar9 == uVar5) goto LAB_0116a643;
      }
      uVar10 = uVar9 - uVar5 >> 4;
      if (uVar10 != 0) {
        pauVar12 = (undefined1 (*) [16])(puVar13 + uVar5);
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          *pauVar12 = (undefined1  [16])0x0;
          pauVar12 = pauVar12 + 1;
        } while (uVar7 < uVar10);
        uVar6 = uVar6 + uVar10 * 0x10;
        if (uVar9 - uVar5 == uVar10 * 0x10) goto LAB_0116a643;
      }
      lVar15 = 0;
      do {
        puVar13[lVar15 + (int)uVar6] = 0;
        lVar15 = lVar15 + 1;
      } while ((int)(uVar6 + (int)lVar15) < (int)uVar9);
    }
  }
LAB_0116a643:
  local_370 = iVar4;
  do {
    lVar15 = (long)(int)local_340;
    local_340 = local_340 - 1;
    uVar9 = local_348[lVar15 + -1];
    uVar16 = (ulong)uVar9;
    lVar15 = (long)(int)uVar9 * 0x70 + *(long *)(this + 8);
    *(undefined1 *)(local_378 + (int)uVar9) = 1;
    uVar5 = *(uint *)(lVar15 + 0x60);
    if (uVar5 != 0) {
      uVar6 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 0)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid parent.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5dd,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x50f);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (local_340 == (local_33c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_348,4);
        }
        local_348[(int)local_340] = uVar6;
        local_340 = local_340 + 1;
      }
      else {
        puVar1 = (uint *)(*(long *)(this + 0x248) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 0)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid handle location.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5de,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x502);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (*(uint *)(this + 0x250) <= uVar6) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Leaf data out-of-range.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5df,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x506);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
      }
    }
    uVar5 = *(uint *)(lVar15 + 100);
    if (uVar5 != 0) {
      uVar6 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 1)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid parent.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5dd,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x50f);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (local_340 == (local_33c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_348,4);
        }
        local_348[(int)local_340] = uVar6;
        local_340 = local_340 + 1;
      }
      else {
        puVar1 = (uint *)(*(long *)(this + 0x248) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 1)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid handle location.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5de,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x502);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (*(uint *)(this + 0x250) <= uVar6) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Leaf data out-of-range.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5df,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x506);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
      }
    }
    uVar5 = *(uint *)(lVar15 + 0x68);
    if (uVar5 != 0) {
      uVar6 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 2)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid parent.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5dd,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x50f);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (local_340 == (local_33c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_348,4);
        }
        local_348[(int)local_340] = uVar6;
        local_340 = local_340 + 1;
      }
      else {
        puVar1 = (uint *)(*(long *)(this + 0x248) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 2)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid handle location.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5de,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x502);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (*(uint *)(this + 0x250) <= uVar6) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Leaf data out-of-range.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5df,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x506);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
      }
    }
    uVar5 = *(uint *)(lVar15 + 0x6c);
    if (uVar5 != 0) {
      uVar6 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 3)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid parent.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5dd,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x50f);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (local_340 == (local_33c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_348,4);
        }
        local_348[(int)local_340] = uVar6;
        local_340 = local_340 + 1;
      }
      else {
        puVar1 = (uint *)(*(long *)(this + 0x248) + (long)(int)uVar6 * 4);
        if (((*puVar1 & 0x3fffffff) != uVar9) || (*(byte *)((long)puVar1 + 3) >> 6 != 3)) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid handle location.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5de,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x502);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        if (*(uint *)(this + 0x250) <= uVar6) {
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Leaf data out-of-range.");
          iVar4 = hkErrorFwd::messageError
                            (0x236bb5df,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x506);
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
      }
    }
  } while (local_340 != 0);
  iVar4 = *(int *)(this + 0x10);
  lVar14 = 0;
  lVar15 = 0;
  local_340 = 0;
  if (0 < iVar4) {
    do {
      iVar11 = (int)lVar15;
      if (*(char *)(local_378 + lVar15) != '\0') {
        piVar2 = (int *)(*(long *)(this + 8) + 0x60 + lVar14);
        auVar17._0_4_ = -(uint)(0 < *piVar2);
        auVar17._4_4_ = -(uint)(0 < piVar2[1]);
        auVar17._8_4_ = -(uint)(0 < piVar2[2]);
        auVar17._12_4_ = -(uint)(0 < piVar2[3]);
        puVar1 = (uint *)(*(long *)(this + 0x238) + lVar15 * 4);
        uVar9 = movmskps((int)uVar16,auVar17);
        uVar16 = (ulong)uVar9;
        if (uVar9 == 0) {
          if ((*puVar1 & 0x3fffffff) == 0) goto LAB_0116a9b5;
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Valid parent from invalid node.");
          iVar4 = 0x52b;
LAB_0116aa2f:
          iVar4 = hkErrorFwd::messageError
                            (-0x4ca10911,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",iVar4)
          ;
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
        }
        else if ((*puVar1 & 0x3fffffff) == 0) {
          if (iVar11 == 1) goto LAB_0116a9b5;
          hkErrStream::hkErrStream(local_368,local_238,0x200);
          hkOstream::operator<<((hkOstream *)local_368,"Invalid parent from valid node.");
          iVar4 = hkErrorFwd::messageError
                            (-0x4ca10911,local_238,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x521)
          ;
          if (iVar4 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          hkErrStream::~hkErrStream(local_368);
          if ((*puVar1 & 0x3fffffff) != 0) goto LAB_0116a99d;
        }
        else {
LAB_0116a99d:
          uVar16 = (ulong)(int)uVar9;
          if (*(int *)(hkcdSimdTreeUtils::Tables::g_maskToBitCount + uVar16 * 4) < 2) {
            hkErrStream::hkErrStream(local_368,local_238,0x200);
            hkOstream::operator<<((hkOstream *)local_368,"Node contains only one valid child.");
            iVar4 = 0x526;
            goto LAB_0116aa2f;
          }
        }
        iVar4 = *(int *)(this + 0x10);
      }
LAB_0116a9b5:
      lVar14 = lVar14 + 0x70;
      lVar15 = lVar15 + 1;
    } while (iVar11 + 1 < iVar4);
  }
  local_370 = 0;
  if (-1 < (int)local_36c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_378,local_36c & 0x3fffffff);
  }
  local_378 = 0;
  local_36c = 0x80000000;
  local_340 = 0;
  if (-1 < (int)local_33c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_348,local_33c << 2);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

