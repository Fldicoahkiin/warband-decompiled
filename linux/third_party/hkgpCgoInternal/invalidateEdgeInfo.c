// hkgpCgoInternal::invalidateEdgeInfo(hkgpCgoInternal::EdgeInfo*)  Linux 0x13f9e30

/* hkgpCgoInternal::invalidateEdgeInfo(hkgpCgoInternal::EdgeInfo*) */

void __thiscall hkgpCgoInternal::invalidateEdgeInfo(hkgpCgoInternal *this,EdgeInfo *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  hkgpCgoInternal *phVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (param_1 == (EdgeInfo *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x2c) != -1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(this + 0x158);
  uVar7 = *(uint *)(this + 0x158);
  if (uVar7 == (*(uint *)(this + 0x15c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x150,8);
    uVar7 = *(uint *)(this + 0x158);
  }
  *(EdgeInfo **)(*(long *)(this + 0x150) + (long)(int)uVar7 * 8) = param_1;
  *(int *)(this + 0x158) = *(int *)(this + 0x158) + 1;
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    return;
  }
  lVar6 = *(long *)(this + 0x120);
  lVar1 = lVar6 + (long)iVar3 * 0x18;
  iVar4 = *(int *)(lVar1 + 0x10);
  phVar9 = this + 0x134;
  if (iVar4 != 0) {
    lVar8 = lVar6 + (long)iVar4 * 0x18;
    phVar9 = (hkgpCgoInternal *)(lVar8 + 8);
    if (iVar3 != *(int *)(lVar8 + 8)) {
      phVar9 = (hkgpCgoInternal *)(lVar8 + 0xc);
    }
  }
  lVar8 = (long)*(int *)(lVar1 + 8);
  if (*(int *)(lVar1 + 8) == 0) {
    lVar8 = (long)*(int *)(lVar1 + 0xc);
    if (*(int *)(lVar1 + 0xc) == 0) {
      *(undefined4 *)phVar9 = 0;
      goto LAB_013f9f05;
    }
  }
  else if (*(int *)(lVar1 + 0xc) != 0) {
    uVar7 = *(uint *)(this + 0x140) << 5 ^ *(uint *)(this + 0x140);
    uVar7 = uVar7 >> 7 ^ uVar7;
    uVar7 = uVar7 << 0x16 ^ uVar7;
    iVar12 = *(int *)(this + 0x144);
    *(int *)(this + 0x144) = *(int *)(this + 0x148);
    *(uint *)(this + 0x140) = uVar7;
    uVar10 = iVar12 + *(int *)(this + 0x148) + *(int *)(this + 0x14c);
    uVar11 = uVar10 & 0x7fffffff;
    *(uint *)(this + 0x148) = uVar11;
    *(uint *)(this + 0x14c) = uVar10 >> 0x1f;
    iVar12 = *(int *)(this + 0x13c);
    *(int *)(this + 0x13c) = iVar12 + 0x542023ab;
    uVar7 = uVar7 + uVar11 + iVar12 + 0x542023ab >> 1 & 1;
    lVar8 = (long)(int)(1 - uVar7);
    iVar12 = *(int *)(lVar1 + 8 + (long)(int)uVar7 * 4);
    while( true ) {
      lVar2 = lVar6 + (long)iVar12 * 0x18;
      iVar5 = *(int *)(lVar2 + 8 + lVar8 * 4);
      if (iVar5 == 0) break;
      iVar12 = iVar5;
    }
    *(undefined4 *)(lVar2 + 8 + lVar8 * 4) = *(undefined4 *)(lVar1 + 8 + lVar8 * 4);
    *(int *)(*(long *)(this + 0x120) + (long)*(int *)(lVar1 + 8 + lVar8 * 4) * 0x18 + 0x10) = iVar12
    ;
    lVar8 = (long)*(int *)(lVar1 + 8 + (long)(int)uVar7 * 4);
  }
  *(int *)phVar9 = (int)lVar8;
  *(int *)(*(long *)(this + 0x120) + lVar8 * 0x18 + 0x10) = iVar4;
LAB_013f9f05:
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(int *)(lVar1 + 8) = iVar3;
  *(undefined4 *)(*(long *)(this + 0x120) + 0x10 + (long)iVar3 * 0x18) =
       *(undefined4 *)(this + 0x138);
  *(int *)(this + 0x130) = *(int *)(this + 0x130) + -1;
  *(int *)(this + 0x138) = iVar3;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

