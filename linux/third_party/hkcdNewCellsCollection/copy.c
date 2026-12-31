// hkcdNewCellsCollection::copy(hkcdNewCellsCollection const&)  Linux 0x1163d10

/* hkcdNewCellsCollection::copy(hkcdNewCellsCollection const&) */

void __thiscall
hkcdNewCellsCollection::copy(hkcdNewCellsCollection *this,hkcdNewCellsCollection *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long lVar19;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar3) {
    iVar5 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar16 = iVar3;
    if (iVar3 <= iVar5) {
      iVar16 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar16,0x48);
  }
  FUN_01156f90(*(long *)(this + 0x10) + (long)iVar3 * 0x48,*(int *)(this + 0x18) - iVar3);
  iVar5 = iVar3 - *(int *)(this + 0x18);
  lVar19 = *(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 0x48;
  if (0 < iVar5) {
    lVar8 = lVar19 + 8;
    lVar1 = lVar19 + 0x18;
    lVar2 = lVar19 + 0x28;
    lVar7 = lVar8;
    do {
      lVar12 = lVar7 + 0x48;
      lVar7 = lVar7 - lVar19;
      *(undefined8 *)(lVar7 + -8 + lVar8) = 0;
      *(undefined4 *)(lVar7 + lVar8) = 0;
      *(undefined4 *)(lVar7 + 4 + lVar8) = 0x80000000;
      *(undefined8 *)(lVar7 + -8 + lVar1) = 0;
      *(undefined4 *)(lVar7 + lVar1) = 0;
      *(undefined4 *)(lVar7 + 4 + lVar1) = 0x80000000;
      *(undefined8 *)(lVar7 + -8 + lVar2) = 0;
      *(undefined4 *)(lVar7 + lVar2) = 0;
      *(undefined4 *)(lVar7 + 4 + lVar2) = 0x80000000;
      lVar7 = lVar12;
    } while (lVar12 != lVar19 + 0x50 + (ulong)(iVar5 - 1) * 0x48);
  }
  *(int *)(this + 0x18) = iVar3;
  if (0 < iVar3) {
    lVar19 = 0;
    do {
      puVar18 = (undefined4 *)(*(long *)(param_1 + 0x10) + lVar19);
      puVar13 = (undefined4 *)(*(long *)(this + 0x10) + lVar19);
      uVar15 = puVar18[0xc];
      uVar17 = *(ulong *)(puVar18 + 10);
      iVar5 = uVar15 + puVar13[0xc];
      if ((int)(puVar13[0xd] & 0x3fffffff) < iVar5) {
        iVar16 = (puVar13[0xd] & 0x3fffffff) * 2;
        iVar11 = iVar5;
        if (iVar5 <= iVar16) {
          iVar11 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar13 + 10,iVar11,4);
        uVar9 = *(long *)(puVar13 + 10) + (long)(int)puVar13[0xc] * 4;
        if (0 < (int)uVar15) goto LAB_01163e49;
LAB_011641d7:
        puVar13[0xc] = iVar5;
        iVar5 = puVar13[8];
        uVar15 = puVar18[8];
        uVar17 = *(ulong *)(puVar18 + 6);
        iVar16 = uVar15 + iVar5;
        uVar6 = puVar13[9] & 0x3fffffff;
        if (iVar16 <= (int)uVar6) goto LAB_01163ef8;
LAB_011640c4:
        iVar5 = iVar16;
        if (iVar16 <= (int)(uVar6 * 2)) {
          iVar5 = uVar6 * 2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar13 + 6,iVar5,4);
        uVar9 = *(long *)(puVar13 + 6) + (long)(int)puVar13[8] * 4;
        if (0 < (int)uVar15) goto LAB_01163f09;
LAB_0116410f:
        puVar13[8] = iVar16;
        lVar8 = (long)(int)puVar13[4];
        uVar15 = puVar18[4];
        uVar17 = *(ulong *)(puVar18 + 2);
        iVar5 = uVar15 + puVar13[4];
        uVar6 = puVar13[5] & 0x3fffffff;
        if ((int)uVar6 < iVar5) {
LAB_01164144:
          iVar16 = iVar5;
          if (iVar5 <= (int)(uVar6 * 2)) {
            iVar16 = uVar6 * 2;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar13 + 2,iVar16,4);
          lVar8 = (long)(int)puVar13[4];
        }
      }
      else {
        uVar9 = *(long *)(puVar13 + 10) + (long)(int)puVar13[0xc] * 4;
        if ((int)uVar15 < 1) goto LAB_011641d7;
LAB_01163e49:
        uVar14 = uVar15 >> 2;
        uVar6 = uVar14 * 4;
        if ((uVar17 < uVar9 + 0x10 && uVar9 < uVar17 + 0x10 || uVar15 < 0xc) || (uVar14 == 0)) {
          uVar6 = 0;
LAB_01163eab:
          lVar8 = 0;
          do {
            *(undefined4 *)(uVar9 + (long)(int)uVar6 * 4 + lVar8 * 4) =
                 *(undefined4 *)(uVar17 + (long)(int)uVar6 * 4 + lVar8 * 4);
            lVar8 = lVar8 + 1;
          } while ((int)(uVar6 + (int)lVar8) < (int)uVar15);
        }
        else {
          lVar8 = 0;
          uVar10 = 0;
          do {
            uVar4 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar10 = uVar10 + 1;
            *(undefined8 *)(uVar9 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar9 + lVar8))[1] = uVar4;
            lVar8 = lVar8 + 0x10;
          } while (uVar10 < uVar14);
          if (uVar15 != uVar6) goto LAB_01163eab;
        }
        puVar13[0xc] = iVar5;
        iVar5 = puVar13[8];
        uVar15 = puVar18[8];
        uVar17 = *(ulong *)(puVar18 + 6);
        iVar16 = uVar15 + iVar5;
        uVar6 = puVar13[9] & 0x3fffffff;
        if ((int)uVar6 < iVar16) goto LAB_011640c4;
LAB_01163ef8:
        uVar9 = *(long *)(puVar13 + 6) + (long)iVar5 * 4;
        if ((int)uVar15 < 1) goto LAB_0116410f;
LAB_01163f09:
        uVar14 = uVar15 >> 2;
        uVar6 = uVar14 * 4;
        if ((uVar17 < uVar9 + 0x10 && uVar9 < uVar17 + 0x10 || uVar15 < 0xc) || (uVar14 == 0)) {
          uVar6 = 0;
LAB_01163f6b:
          lVar8 = 0;
          do {
            *(undefined4 *)(uVar9 + (long)(int)uVar6 * 4 + lVar8 * 4) =
                 *(undefined4 *)(uVar17 + (long)(int)uVar6 * 4 + lVar8 * 4);
            lVar8 = lVar8 + 1;
          } while ((int)(uVar6 + (int)lVar8) < (int)uVar15);
        }
        else {
          lVar8 = 0;
          uVar10 = 0;
          do {
            uVar4 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar10 = uVar10 + 1;
            *(undefined8 *)(uVar9 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar9 + lVar8))[1] = uVar4;
            lVar8 = lVar8 + 0x10;
          } while (uVar10 < uVar14);
          if (uVar15 != uVar6) goto LAB_01163f6b;
        }
        puVar13[8] = iVar16;
        lVar8 = (long)(int)puVar13[4];
        uVar15 = puVar18[4];
        uVar17 = *(ulong *)(puVar18 + 2);
        iVar5 = uVar15 + puVar13[4];
        uVar6 = puVar13[5] & 0x3fffffff;
        if ((int)uVar6 < iVar5) goto LAB_01164144;
      }
      uVar9 = *(long *)(puVar13 + 2) + lVar8 * 4;
      if (0 < (int)uVar15) {
        uVar14 = uVar15 >> 2;
        uVar6 = uVar14 * 4;
        if ((uVar17 < uVar9 + 0x10 && uVar9 < uVar17 + 0x10 || uVar15 < 0xc) || (uVar14 == 0)) {
          uVar6 = 0;
        }
        else {
          lVar8 = 0;
          uVar10 = 0;
          do {
            uVar4 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar10 = uVar10 + 1;
            *(undefined8 *)(uVar9 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar9 + lVar8))[1] = uVar4;
            lVar8 = lVar8 + 0x10;
          } while (uVar10 < uVar14);
          if (uVar15 == uVar6) goto LAB_01164053;
        }
        lVar8 = 0;
        do {
          *(undefined4 *)(uVar9 + (long)(int)uVar6 * 4 + lVar8 * 4) =
               *(undefined4 *)(uVar17 + (long)(int)uVar6 * 4 + lVar8 * 4);
          lVar8 = lVar8 + 1;
        } while ((int)(uVar6 + (int)lVar8) < (int)uVar15);
      }
LAB_01164053:
      puVar13[4] = iVar5;
      lVar19 = lVar19 + 0x48;
      puVar13[0xe] = puVar18[0xe];
      puVar13[0xf] = puVar18[0xf];
      puVar13[0x10] = puVar18[0x10];
      *puVar13 = *puVar18;
    } while (lVar19 != ((ulong)(iVar3 - 1) * 9 + 9) * 8);
  }
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  hkArrayBase<int>::_append
            ((hkArrayBase<int> *)(this + 0x28),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int **)(param_1 + 0x28),
             *(int *)(param_1 + 0x30));
  return;
}

