// hkcdDynamicSimdTree::initializeThreadContexts(hkcdDynamicSimdTree::ThreadContext*, int, int)  Linux 0x1168280

/* hkcdDynamicSimdTree::initializeThreadContexts(hkcdDynamicSimdTree::ThreadContext*, int, int) */

void __thiscall
hkcdDynamicSimdTree::initializeThreadContexts
          (hkcdDynamicSimdTree *this,ThreadContext *param_1,int param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  long lVar16;
  ThreadContext *pTVar17;
  int iVar18;
  undefined4 *puVar19;
  
  iVar11 = *(int *)(this + 0x130);
  uVar7 = (uint)((long)iVar11 / (long)param_2);
  if (0 < param_2) {
    uVar3 = (ulong)((long)iVar11 / (long)param_2) >> 2;
    uVar6 = (uint)uVar3;
    uVar13 = uVar6 * 4;
    lVar16 = 0;
    pTVar17 = param_1;
    do {
      iVar11 = *(int *)(pTVar17 + 8);
      iVar18 = uVar7 + iVar11;
      uVar12 = *(long *)(this + 0x128) + lVar16;
      if ((int)(*(uint *)(pTVar17 + 0xc) & 0x3fffffff) < iVar18) {
        iVar11 = (*(uint *)(pTVar17 + 0xc) & 0x3fffffff) * 2;
        iVar10 = iVar18;
        if (iVar18 <= iVar11) {
          iVar10 = iVar11;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pTVar17,iVar10,4);
        iVar11 = *(int *)(pTVar17 + 8);
      }
      uVar1 = *(long *)pTVar17 + (long)iVar11 * 4;
      if (0 < (int)uVar7) {
        if ((uVar12 < uVar1 + 0x10 && uVar1 < uVar12 + 0x10 || uVar7 < 0xc) ||
           ((uVar3 & 0x3fffffff) == 0)) {
          uVar9 = 0;
        }
        else {
          lVar8 = 0;
          uVar9 = 0;
          do {
            uVar5 = ((undefined8 *)(uVar12 + lVar8))[1];
            uVar9 = uVar9 + 1;
            *(undefined8 *)(uVar1 + lVar8) = *(undefined8 *)(uVar12 + lVar8);
            ((undefined8 *)(uVar1 + lVar8))[1] = uVar5;
            lVar8 = lVar8 + 0x10;
          } while (uVar9 < (uVar6 & 0x3fffffff));
          if (uVar7 == uVar13) goto LAB_011683b2;
          uVar9 = uVar13;
        }
        lVar8 = 0;
        do {
          *(undefined4 *)((long)(int)uVar9 * 4 + uVar1 + lVar8 * 4) =
               *(undefined4 *)(uVar12 + (long)(int)uVar9 * 4 + lVar8 * 4);
          lVar8 = lVar8 + 1;
        } while ((int)(uVar9 + (int)lVar8) < (int)uVar7);
      }
LAB_011683b2:
      *(int *)(pTVar17 + 8) = iVar18;
      pTVar17 = pTVar17 + 0x110;
      lVar16 = lVar16 + (long)(int)uVar7 * 4;
    } while (pTVar17 != param_1 + (ulong)(param_2 - 1) * 0x110 + 0x110);
    iVar11 = *(int *)(this + 0x130);
  }
  iVar18 = uVar7 * param_2;
  lVar16 = (long)iVar18 << 2;
  if (iVar18 < iVar11) {
    do {
      puVar19 = (undefined4 *)(*(long *)(this + 0x128) + lVar16);
      pTVar17 = param_1 + (long)(iVar18 % param_2) * 0x110;
      uVar7 = *(uint *)(pTVar17 + 8);
      if (uVar7 == (*(uint *)(pTVar17 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pTVar17,4)
        ;
        uVar7 = *(uint *)(pTVar17 + 8);
      }
      iVar18 = iVar18 + 1;
      lVar16 = lVar16 + 4;
      *(undefined4 *)(*(long *)pTVar17 + (long)(int)uVar7 * 4) = *puVar19;
      *(int *)(pTVar17 + 8) = *(int *)(pTVar17 + 8) + 1;
    } while (iVar18 < *(int *)(this + 0x130));
  }
  *(undefined4 *)(this + 0x130) = 0;
  if (0 < param_2) {
    pTVar17 = param_1 + (ulong)(param_2 - 1) * 0x110 + 0x110;
    do {
      iVar11 = param_3 - *(int *)(param_1 + 8);
      if (0 < iVar11) {
        iVar18 = *(int *)(this + 0x10);
        iVar15 = iVar11 + iVar18;
        iVar10 = iVar15;
        if ((int)(*(uint *)(this + 0x14) & 0x3fffffff) < iVar15) {
          iVar10 = (*(uint *)(this + 0x14) & 0x3fffffff) * 2;
          if (iVar10 <= iVar15) {
            iVar10 = iVar15;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar10,0x70);
          iVar10 = *(int *)(this + 0x10) + iVar11;
        }
        iVar2 = *(int *)(this + 0x240);
        *(int *)(this + 0x10) = iVar10;
        iVar10 = iVar11 + iVar2;
        puVar19 = (undefined4 *)((long)iVar18 * 0x70 + *(long *)(this + 8));
        if ((int)(*(uint *)(this + 0x244) & 0x3fffffff) < iVar10) {
          iVar4 = (*(uint *)(this + 0x244) & 0x3fffffff) * 2;
          if (iVar10 < iVar4) {
            iVar10 = iVar4;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x238,iVar10,4);
          iVar10 = *(int *)(this + 0x240) + iVar11;
        }
        *(int *)(this + 0x240) = iVar10;
        puVar14 = (uint *)(*(long *)(this + 0x238) + (long)iVar2 * 4);
        do {
          *puVar19 = 0x7f7fffee;
          puVar19[1] = 0x7f7fffee;
          puVar19[2] = 0x7f7fffee;
          puVar19[3] = 0x7f7fffee;
          puVar19[8] = 0x7f7fffee;
          puVar19[9] = 0x7f7fffee;
          puVar19[10] = 0x7f7fffee;
          puVar19[0xb] = 0x7f7fffee;
          puVar19[0x10] = 0x7f7fffee;
          puVar19[0x11] = 0x7f7fffee;
          puVar19[0x12] = 0x7f7fffee;
          puVar19[0x13] = 0x7f7fffee;
          *(undefined8 *)(puVar19 + 4) = 0xff7fffeeff7fffee;
          *(undefined8 *)(puVar19 + 6) = 0xff7fffeeff7fffee;
          *(undefined8 *)(puVar19 + 0xc) = 0xff7fffeeff7fffee;
          *(undefined8 *)(puVar19 + 0xe) = 0xff7fffeeff7fffee;
          *(undefined8 *)(puVar19 + 0x14) = 0xff7fffeeff7fffee;
          *(undefined8 *)(puVar19 + 0x16) = 0xff7fffeeff7fffee;
          puVar19[0x1b] = 0;
          puVar19[0x1a] = 0;
          puVar19[0x19] = 0;
          puVar19[0x18] = 0;
          *puVar14 = *puVar14 & 0xc0000000;
          *(undefined1 *)((long)puVar14 + 3) = 0;
          uVar7 = *(uint *)(param_1 + 8);
          if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
            uVar7 = *(uint *)(param_1 + 8);
          }
          puVar19 = puVar19 + 0x1c;
          puVar14 = puVar14 + 1;
          *(int *)(*(long *)param_1 + (long)(int)uVar7 * 4) = iVar18;
          iVar18 = iVar18 + 1;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        } while (iVar18 != iVar15);
      }
      param_1 = param_1 + 0x110;
    } while (param_1 != pTVar17);
  }
  return;
}

