// hkUnionFind::assignGroups(hkArray<int, hkContainerHeapAllocator>&)  macOS 0x1007fbce0

undefined8 FUN_1007fbce0(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  
  if (*(int *)((long)param_1 + 0xc) == 0) {
    iVar8 = *(int *)(param_1 + 1);
    iVar3 = 0;
    if ((long)iVar8 != 0) {
      plVar7 = (long *)*param_1;
      piVar4 = (int *)*plVar7;
      piVar1 = piVar4 + iVar8;
      iVar3 = iVar8;
      do {
        if (-1 < (long)*piVar4) {
          iVar3 = iVar3 + -1;
          for (iVar8 = *(int *)(*plVar7 + (long)*piVar4 * 4); -1 < iVar8;
              iVar8 = *(int *)(*plVar7 + (long)iVar8 * 4)) {
            *piVar4 = iVar8;
            plVar7 = (long *)*param_1;
          }
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar1);
    }
    *(undefined4 *)((long)param_1 + 0xc) = 1;
    *(int *)(param_1 + 2) = iVar3;
  }
  else {
    iVar3 = *(int *)(param_1 + 2);
  }
  uVar6 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < iVar3) {
    iVar8 = uVar6 * 2;
    if (iVar8 < iVar3) {
      iVar8 = iVar3;
    }
    iVar3 = FUN_1007fb270(&DAT_103b87f60,param_2,iVar8,4);
    if (iVar3 != 0) {
      return 1;
    }
  }
  if (0 < *(int *)(param_1 + 1)) {
    lVar5 = 0;
    iVar3 = 0;
    do {
      lVar2 = *(long *)*param_1;
      iVar8 = *(int *)(lVar2 + lVar5 * 4);
      if ((long)iVar8 < 0) {
        *(int *)(*param_2 + (long)(int)param_2[1] * 4) = -iVar8;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        *(int *)(*(long *)*param_1 + lVar5 * 4) = iVar3;
        iVar3 = iVar3 + 1;
      }
      else {
        *(undefined4 *)(lVar2 + lVar5 * 4) = *(undefined4 *)(lVar2 + (long)iVar8 * 4);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 1));
  }
  return 0;
}

