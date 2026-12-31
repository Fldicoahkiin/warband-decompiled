// hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>::insert  macOS 0x100848a60

/* hkSerializeMultiMap<hkDataObject_Handle, Copier::PointerPatch, hkMap<hkDataObject_Handle, int,
   hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator> >::insert(hkDataObject_Handle,
   Copier::PointerPatch const&) */

void hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>
     ::insert(long *param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  hkMemoryAllocator *phVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined4 uVar10;
  
  phVar1 = (hkMemoryAllocator *)(param_1 + 2);
  uVar10 = 0xffffffff;
  if (0 < (int)*(uint *)((long)param_1 + 0x1c)) {
    uVar6 = (int)(param_2 >> 4) * -0x61c8864f;
    lVar5 = *(long *)phVar1;
    while( true ) {
      uVar6 = uVar6 & *(uint *)((long)param_1 + 0x1c);
      uVar7 = (ulong)uVar6;
      uVar2 = *(ulong *)(lVar5 + uVar7 * 0x18);
      if (uVar2 == 0xffffffffffffffff) break;
      if ((uVar2 == param_2) && (*(long *)(lVar5 + 8 + uVar7 * 0x18) == param_3)) {
        uVar10 = *(undefined4 *)(lVar5 + 0x10 + uVar7 * 0x18);
        break;
      }
      uVar6 = uVar6 + 1;
    }
  }
  uVar6 = *(uint *)(param_1 + 4);
  if ((long)(int)uVar6 == -1) {
    uVar6 = *(uint *)(param_1 + 1);
    uVar3 = uVar6;
    if (uVar6 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1,0x18);
      uVar3 = *(uint *)(param_1 + 1);
    }
    *(undefined4 *)(*param_1 + 0x10 + (long)(int)uVar3 * 0x18) = 0xffffffff;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    lVar5 = *param_1;
  }
  else {
    lVar5 = *param_1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar5 + 0x10 + (long)(int)uVar6 * 0x18);
  }
  lVar8 = (long)(int)uVar6;
  *(undefined2 *)(lVar5 + 8 + lVar8 * 0x18) = *(undefined2 *)(param_4 + 1);
  *(undefined8 *)(lVar5 + lVar8 * 0x18) = *param_4;
  *(undefined4 *)(lVar5 + 0x10 + lVar8 * 0x18) = uVar10;
  uVar3 = *(uint *)((long)param_1 + 0x1c);
  if ((int)uVar3 < (int)param_1[3] * 2) {
    hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::resizeTable
              (phVar1,0x3b87f60);
    uVar3 = *(uint *)((long)param_1 + 0x1c);
  }
  uVar9 = (int)(param_2 >> 4) * -0x61c8864f;
  lVar5 = *(long *)phVar1;
  while( true ) {
    uVar7 = (ulong)(uVar9 & uVar3);
    uVar2 = *(ulong *)(lVar5 + uVar7 * 0x18);
    if (uVar2 == 0xffffffffffffffff) break;
    if ((uVar2 == param_2) && (iVar4 = 0, *(long *)(lVar5 + 8 + uVar7 * 0x18) == param_3))
    goto LAB_100848bcb;
    uVar9 = (uVar9 & uVar3) + 1;
  }
  iVar4 = 1;
LAB_100848bcb:
  *(int *)(param_1 + 3) = (int)param_1[3] + iVar4;
  lVar8 = uVar7 * 0x18;
  *(ulong *)(lVar5 + lVar8) = param_2;
  *(long *)(lVar5 + 8 + lVar8) = param_3;
  *(uint *)(param_1[2] + 0x10 + lVar8) = uVar6;
  return;
}

