// hkGeometryProcessing::generateClusters(hkArray<float, hkContainerHeapAllocator> const&, hkArray<hkSimdFloat32, hkContainerHeapAllocator> const*, int, hkArray<int, hkContainerHeapAllocator>&, int)  Linux 0x13b1460

/* hkGeometryProcessing::generateClusters(hkArray<float, hkContainerHeapAllocator> const&,
   hkArray<hkSimdFloat32, hkContainerHeapAllocator> const*, int, hkArray<int,
   hkContainerHeapAllocator>&, int) */

void hkGeometryProcessing::generateClusters
               (hkArray *param_1,hkArray *param_2,int param_3,hkArray *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *local_48;
  int local_40;
  int local_3c;
  
  iVar2 = *(int *)(param_1 + 8);
  local_40 = 0;
  local_48 = (undefined8 *)0x0;
  local_3c = -0x80000000;
  if (iVar2 < 1) {
    iVar8 = iVar2;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar2,0x10);
    iVar8 = *(int *)(param_1 + 8);
  }
  iVar6 = iVar8 + -1;
  puVar9 = local_48;
  if (-1 < iVar6) {
    do {
      iVar6 = iVar6 + -1;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9 = puVar9 + 2;
    } while (iVar6 != -1);
    iVar8 = *(int *)(param_1 + 8);
  }
  lVar7 = 0;
  iVar6 = 0;
  if (0 < iVar8) {
    do {
      iVar6 = iVar6 + 1;
      uVar3 = *(undefined4 *)((long)local_48 + lVar7 * 4 + 4);
      uVar4 = *(undefined4 *)((long)local_48 + lVar7 * 4 + 8);
      uVar5 = *(undefined4 *)((long)local_48 + lVar7 * 4 + 0xc);
      puVar1 = (undefined4 *)((long)local_48 + lVar7 * 4);
      *puVar1 = *(undefined4 *)(*(long *)param_1 + lVar7);
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      lVar7 = lVar7 + 4;
    } while (iVar6 < *(int *)(param_1 + 8));
  }
  local_40 = iVar2;
  generateClusters((hkArray *)&local_48,param_2,param_3,param_4,param_5);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  return;
}

