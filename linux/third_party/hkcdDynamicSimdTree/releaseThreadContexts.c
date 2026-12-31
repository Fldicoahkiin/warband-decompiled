// hkcdDynamicSimdTree::releaseThreadContexts(hkcdDynamicSimdTree::ThreadContext*, int)  Linux 0x1168750

/* hkcdDynamicSimdTree::releaseThreadContexts(hkcdDynamicSimdTree::ThreadContext*, int) */

void __thiscall
hkcdDynamicSimdTree::releaseThreadContexts
          (hkcdDynamicSimdTree *this,ThreadContext *param_1,int param_2)

{
  ulong uVar1;
  ThreadContext *pTVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  if (0 < param_2) {
    pTVar2 = param_1 + (ulong)(param_2 - 1) * 0x110 + 0x110;
    do {
      uVar3 = *(uint *)(param_1 + 8);
      iVar8 = *(int *)(this + 0x130);
      uVar4 = *(ulong *)param_1;
      iVar11 = uVar3 + iVar8;
      if ((int)(*(uint *)(this + 0x134) & 0x3fffffff) < iVar11) {
        iVar8 = (*(uint *)(this + 0x134) & 0x3fffffff) * 2;
        if (iVar8 <= iVar11) {
          iVar8 = iVar11;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x128,iVar8,4);
        iVar8 = *(int *)(this + 0x130);
      }
      uVar1 = *(long *)(this + 0x128) + (long)iVar8 * 4;
      if (0 < (int)uVar3) {
        uVar10 = uVar3 >> 2;
        uVar9 = uVar10 * 4;
        if ((uVar4 < uVar1 + 0x10 && uVar1 < uVar4 + 0x10 || uVar3 < 0xc) || (uVar10 == 0)) {
          uVar9 = 0;
        }
        else {
          lVar6 = 0;
          uVar7 = 0;
          do {
            uVar5 = ((undefined8 *)(uVar4 + lVar6))[1];
            uVar7 = uVar7 + 1;
            *(undefined8 *)(uVar1 + lVar6) = *(undefined8 *)(uVar4 + lVar6);
            ((undefined8 *)(uVar1 + lVar6))[1] = uVar5;
            lVar6 = lVar6 + 0x10;
          } while (uVar7 < uVar10);
          if (uVar3 == uVar9) goto LAB_01168852;
        }
        lVar6 = 0;
        do {
          *(undefined4 *)(uVar1 + (long)(int)uVar9 * 4 + lVar6 * 4) =
               *(undefined4 *)(uVar4 + (long)(int)uVar9 * 4 + lVar6 * 4);
          lVar6 = lVar6 + 1;
        } while ((int)(uVar9 + (int)lVar6) < (int)uVar3);
      }
LAB_01168852:
      *(int *)(this + 0x130) = iVar11;
      *(undefined4 *)(param_1 + 8) = 0;
      param_1 = param_1 + 0x110;
    } while (param_1 != pTVar2);
  }
  return;
}

