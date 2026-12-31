// hkUnionFind::reindex(hkFixedArray<int> const&, int, hkArray<int, hkContainerHeapAllocator>&)  macOS 0x1007fbf90

void FUN_1007fbf90(undefined8 *param_1,long *param_2,int param_3,long *param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  
  if (0 < *(int *)(param_1 + 1)) {
    lVar4 = 0;
    do {
      *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) =
           *(undefined4 *)(*param_2 + (long)*(int *)(*(long *)*param_1 + lVar4 * 4) * 4);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 1));
  }
  pvVar5 = (void *)0x0;
  if (param_3 == 0) {
    iVar7 = -0x80000000;
    bVar2 = false;
  }
  else {
    iVar3 = param_3 * 4;
    pvVar5 = (void *)(**(code **)(DAT_103b87f50 + 0x20))();
    iVar7 = -0x80000000;
    if (6 < iVar3 + 3U) {
      iVar7 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1e) + iVar3) >> 2;
    }
    if (param_3 < 1) {
      bVar2 = false;
    }
    else {
      _memset(pvVar5,0,(ulong)(param_3 - 1) * 4 + 4);
      bVar2 = true;
    }
  }
  if (0 < (int)param_4[1]) {
    lVar4 = 0;
    do {
      piVar1 = (int *)((long)pvVar5 + (long)*(int *)(*param_2 + lVar4 * 4) * 4);
      *piVar1 = *piVar1 + *(int *)(*param_4 + lVar4 * 4);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < (int)param_4[1]);
  }
  uVar6 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < param_3) {
    iVar3 = uVar6 * 2;
    if (iVar3 < param_3) {
      iVar3 = param_3;
    }
    FUN_1007fb270(&DAT_103b87f60,param_4,iVar3);
  }
  *(int *)(param_4 + 1) = param_3;
  if (bVar2) {
    lVar4 = 0;
    do {
      *(undefined4 *)(*param_4 + lVar4 * 4) = *(undefined4 *)((long)pvVar5 + lVar4 * 4);
      lVar4 = lVar4 + 1;
    } while (param_3 != (int)lVar4);
  }
  if (-1 < iVar7) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,pvVar5,iVar7 << 2);
  }
  return;
}

