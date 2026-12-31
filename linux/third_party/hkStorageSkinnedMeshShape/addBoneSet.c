// hkStorageSkinnedMeshShape::addBoneSet(short const*, int)  Linux 0x11db110

/* hkStorageSkinnedMeshShape::addBoneSet(short const*, int) */

uint __thiscall
hkStorageSkinnedMeshShape::addBoneSet(hkStorageSkinnedMeshShape *this,short *param_1,int param_2)

{
  undefined2 *puVar1;
  short *psVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar3 = *(uint *)(this + 0x28);
  uVar8 = uVar3;
  if (uVar3 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,4)
    ;
    uVar8 = *(uint *)(this + 0x28);
  }
  *(uint *)(this + 0x28) = uVar8 + 1;
  puVar1 = (undefined2 *)(*(long *)(this + 0x20) + (long)(int)uVar8 * 4);
  *puVar1 = (short)*(undefined4 *)(this + 0x18);
  puVar1[1] = (short)param_2;
  iVar7 = *(int *)(this + 0x18);
  iVar10 = param_2 + iVar7;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar10) {
    iVar7 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar6 = iVar10;
    if (iVar10 <= iVar7) {
      iVar6 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar6,2);
    iVar7 = *(int *)(this + 0x18);
  }
  psVar2 = (short *)(*(long *)(this + 0x10) + (long)iVar7 * 2);
  if (0 < param_2) {
    uVar8 = (uint)param_2 >> 3;
    iVar7 = uVar8 * 8;
    if ((param_1 < psVar2 + 8 && psVar2 < param_1 + 8 || (uint)param_2 < 0xb) || (uVar8 == 0)) {
      iVar7 = 0;
    }
    else {
      lVar5 = 0;
      uVar9 = 0;
      do {
        uVar4 = ((undefined8 *)((long)param_1 + lVar5))[1];
        uVar9 = uVar9 + 1;
        *(undefined8 *)((long)psVar2 + lVar5) = *(undefined8 *)((long)param_1 + lVar5);
        ((undefined8 *)((long)psVar2 + lVar5))[1] = uVar4;
        lVar5 = lVar5 + 0x10;
      } while (uVar9 < uVar8);
      if (param_2 == iVar7) goto LAB_011db20c;
    }
    lVar5 = 0;
    do {
      psVar2[iVar7 + lVar5] = param_1[iVar7 + lVar5];
      lVar5 = lVar5 + 1;
    } while (iVar7 + (int)lVar5 < param_2);
  }
LAB_011db20c:
  *(int *)(this + 0x18) = iVar10;
  return uVar3;
}

