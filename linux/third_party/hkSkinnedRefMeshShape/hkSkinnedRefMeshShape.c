// hkSkinnedRefMeshShape::hkSkinnedRefMeshShape(hkSkinnedMeshShape*, short const*, hkQTransformf const*, int)  Linux 0x11dd1d0

/* hkSkinnedRefMeshShape::hkSkinnedRefMeshShape(hkSkinnedMeshShape*, short const*, hkQTransformf
   const*, int) */

void __thiscall
hkSkinnedRefMeshShape::hkSkinnedRefMeshShape
          (hkSkinnedRefMeshShape *this,hkSkinnedMeshShape *param_1,short *param_2,
          hkQTransformf *param_3,int param_4)

{
  short *psVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkSkinnedRefMeshShape_019bd530;
  if (param_1 == (hkSkinnedMeshShape *)0x0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0x80000000;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0x80000000;
    hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x38),(char *)0x0);
    lVar9 = (long)*(int *)(this + 0x20);
    iVar11 = param_4 + *(int *)(this + 0x20);
    uVar5 = *(uint *)(this + 0x24) & 0x3fffffff;
    if ((int)uVar5 < iVar11) goto LAB_011dd38c;
  }
  else {
    if (*(short *)(param_1 + 10) != 0) {
      FUN_011dcff0(param_1);
    }
    *(hkSkinnedMeshShape **)(this + 0x10) = param_1;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0x80000000;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0x80000000;
    hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x38),(char *)0x0);
    lVar9 = (long)*(int *)(this + 0x20);
    iVar11 = param_4 + *(int *)(this + 0x20);
    uVar5 = *(uint *)(this + 0x24) & 0x3fffffff;
    if ((int)uVar5 < iVar11) {
LAB_011dd38c:
      iVar7 = iVar11;
      if (iVar11 <= (int)(uVar5 * 2)) {
        iVar7 = uVar5 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar7,2);
      lVar9 = (long)*(int *)(this + 0x20);
    }
  }
  psVar1 = (short *)(*(long *)(this + 0x18) + lVar9 * 2);
  if (0 < param_4) {
    uVar5 = (uint)param_4 >> 3;
    iVar7 = uVar5 * 8;
    if ((param_2 < psVar1 + 8 && psVar1 < param_2 + 8 || (uint)param_4 < 0xb) || (uVar5 == 0)) {
      iVar7 = 0;
    }
    else {
      lVar9 = 0;
      uVar10 = 0;
      do {
        uVar4 = ((undefined8 *)((long)param_2 + lVar9))[1];
        uVar10 = uVar10 + 1;
        *(undefined8 *)((long)psVar1 + lVar9) = *(undefined8 *)((long)param_2 + lVar9);
        ((undefined8 *)((long)psVar1 + lVar9))[1] = uVar4;
        lVar9 = lVar9 + 0x10;
      } while (uVar10 < uVar5);
      if (param_4 == iVar7) goto LAB_011dd305;
    }
    lVar9 = 0;
    do {
      psVar1[iVar7 + lVar9] = param_2[iVar7 + lVar9];
      lVar9 = lVar9 + 1;
    } while (iVar7 + (int)lVar9 < param_4);
  }
LAB_011dd305:
  iVar7 = *(int *)(this + 0x30);
  iVar3 = param_4 * 2;
  *(int *)(this + 0x20) = iVar11;
  iVar11 = iVar3 + iVar7;
  if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < iVar11) {
    iVar8 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
    if (iVar8 <= iVar11) {
      iVar8 = iVar11;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,iVar8,0x10);
    iVar11 = *(int *)(this + 0x30) + iVar3;
  }
  *(int *)(this + 0x30) = iVar11;
  lVar9 = *(long *)(this + 0x28);
  if (0 < iVar3) {
    lVar6 = 0;
    do {
      uVar4 = *(undefined8 *)(param_3 + lVar6 + 8);
      puVar2 = (undefined8 *)((long)iVar7 * 0x10 + lVar9 + lVar6);
      *puVar2 = *(undefined8 *)(param_3 + lVar6);
      puVar2[1] = uVar4;
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)(iVar3 - 1) + 1) * 0x10);
  }
  return;
}

