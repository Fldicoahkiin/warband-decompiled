// hkcdBspImpl::Stack::push(hkcdBspImpl::StackEntry const&)  Linux 0x11552f0

/* hkcdBspImpl::Stack::push(hkcdBspImpl::StackEntry const&) */

void __thiscall hkcdBspImpl::Stack::push(Stack *this,StackEntry *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  iVar11 = *(int *)(this + 8) + *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
  iVar1 = iVar11 + 4;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar5,4);
  }
  *(int *)(this + 8) = iVar1;
  lVar3 = *(long *)this;
  uVar9 = *(uint *)(param_1 + 0x14);
  uVar8 = *(uint *)(param_1 + 0x18);
  uVar4 = *(ulong *)param_1;
  uVar7 = lVar3 + (long)(int)((iVar1 - (uVar9 + uVar8)) + -4) * 4;
  if (0 < (int)uVar9) {
    uVar10 = uVar9 >> 2;
    uVar8 = uVar10 * 4;
    if ((uVar4 < uVar7 + 0x10 && uVar7 < uVar4 + 0x10 || uVar9 < 0xc) || (uVar10 == 0)) {
      uVar8 = 0;
LAB_011553d7:
      lVar3 = 0;
      do {
        *(undefined4 *)(uVar7 + lVar3 * 4) = *(undefined4 *)(uVar4 + lVar3 * 4);
        lVar3 = lVar3 + 1;
      } while ((int)(uVar8 + (int)lVar3) < (int)uVar9);
    }
    else {
      lVar3 = 0;
      uVar6 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar4 + lVar3))[1];
        uVar6 = uVar6 + 1;
        *(undefined8 *)(uVar7 + lVar3) = *(undefined8 *)(uVar4 + lVar3);
        ((undefined8 *)(uVar7 + lVar3))[1] = uVar2;
        lVar3 = lVar3 + 0x10;
      } while (uVar6 < uVar10);
      uVar4 = uVar4 + (ulong)uVar8 * 4;
      uVar7 = uVar7 + (ulong)uVar8 * 4;
      if (uVar9 != uVar8) goto LAB_011553d7;
    }
    uVar8 = *(uint *)(param_1 + 0x18);
    lVar3 = *(long *)this;
  }
  uVar4 = *(ulong *)(param_1 + 8);
  uVar7 = lVar3 + (long)(int)(iVar11 - uVar8) * 4;
  if ((int)uVar8 < 1) goto LAB_01155496;
  uVar10 = uVar8 >> 2;
  uVar9 = uVar10 * 4;
  if ((uVar4 < uVar7 + 0x10 && uVar7 < uVar4 + 0x10 || uVar8 < 0xc) || (uVar10 == 0)) {
    uVar9 = 0;
LAB_01155478:
    lVar3 = 0;
    do {
      *(undefined4 *)(uVar7 + lVar3 * 4) = *(undefined4 *)(uVar4 + lVar3 * 4);
      lVar3 = lVar3 + 1;
    } while ((int)(uVar9 + (int)lVar3) < (int)uVar8);
  }
  else {
    lVar3 = 0;
    uVar6 = 0;
    do {
      uVar2 = ((undefined8 *)(uVar4 + lVar3))[1];
      uVar6 = uVar6 + 1;
      *(undefined8 *)(uVar7 + lVar3) = *(undefined8 *)(uVar4 + lVar3);
      ((undefined8 *)(uVar7 + lVar3))[1] = uVar2;
      lVar3 = lVar3 + 0x10;
    } while (uVar6 < uVar10);
    uVar4 = uVar4 + (ulong)uVar9 * 4;
    uVar7 = uVar7 + (ulong)uVar9 * 4;
    if (uVar8 != uVar9) goto LAB_01155478;
  }
  lVar3 = *(long *)this;
LAB_01155496:
  *(undefined4 *)(lVar3 + (long)iVar11 * 4) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*(long *)this + (long)(iVar11 + 1) * 4) = *(undefined4 *)(param_1 + 0x14);
  *(uint *)(*(long *)this + (long)(iVar11 + 2) * 4) =
       ~-(uint)(*(int *)(param_1 + 0x1c) == 0) & 0x80000000 | *(uint *)(param_1 + 0x18);
  *(undefined4 *)(*(long *)this + (long)(iVar11 + 3) * 4) = *(undefined4 *)(param_1 + 0x20);
  return;
}

