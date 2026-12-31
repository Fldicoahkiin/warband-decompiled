// FUN_10073a9d0  macOS 0x10073a9d0

ulong FUN_10073a9d0(long param_1,long *param_2)

{
  hkMemoryAllocator *phVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  undefined8 local_38;
  
  iVar6 = (**(code **)(*param_2 + 0x78))(param_2);
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x18);
  iVar10 = *(int *)(param_1 + 0x20);
  uVar11 = 0;
  if (0 < iVar10) {
    uVar11 = 0;
    do {
      iVar7 = (**(code **)(**(long **)(*(long *)phVar1 + uVar11 * 8) + 0x78))();
      if (iVar6 < iVar7) {
        local_38 = 0;
        hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto
                  (phVar1,0x3b87f60,(int)uVar11,(hkRefPtr *)0x0,(int)&local_38);
        goto LAB_10073ab66;
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < iVar10);
  }
  iVar10 = (int)uVar11 + 1;
  uVar9 = *(uint *)(param_1 + 0x24) & 0x3fffffff;
  if ((int)uVar9 < iVar10) {
    iVar6 = uVar9 * 2;
    if (iVar6 < iVar10) {
      iVar6 = iVar10;
    }
    FUN_1007fb270(&DAT_103b87f60,phVar1,iVar6,8);
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (0 < iVar6 - iVar10) {
    lVar3 = *(long *)(param_1 + 0x18);
    lVar13 = (long)(iVar6 - iVar10);
    do {
      lVar2 = lVar13 + -1 + (long)iVar10;
      plVar4 = *(long **)(lVar3 + lVar2 * 8);
      if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
        do {
          uVar9 = *(uint *)(plVar4 + 1);
          uVar12 = uVar9 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar12,plVar4 + 1);
        } while (cVar5 == '\0');
        if (uVar12 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
      lVar13 = lVar13 + -1;
      *(undefined8 *)(lVar3 + lVar2 * 8) = 0;
    } while (0 < (int)lVar13);
    iVar6 = *(int *)(param_1 + 0x20);
  }
  iVar7 = iVar10 - iVar6;
  if (0 < iVar7) {
    puVar8 = (undefined8 *)((long)iVar6 * 8 + *(long *)phVar1);
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(int *)(param_1 + 0x20) = iVar10;
LAB_10073ab66:
  return uVar11 & 0xffffffff;
}

