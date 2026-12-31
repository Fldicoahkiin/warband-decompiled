// hkSerializeMultiMap<hkDataObject_Handle, Copier::PointerPatch, hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>>::insert(hkDataObject_Handle, Copier::PointerPatch const&)  Linux 0x135d480

/* hkSerializeMultiMap<hkDataObject_Handle, Copier::PointerPatch, hkMap<hkDataObject_Handle, int,
   hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator> >::insert(hkDataObject_Handle,
   Copier::PointerPatch const&) */

void hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>
     ::insert(long *param_1,ulong param_2,ulong param_3,undefined8 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  uVar9 = *(uint *)((long)param_1 + 0x1c);
  uVar10 = (int)(param_2 >> 4) * -0x61c8864f;
  if (0 < (int)uVar9) {
    uVar11 = 0xffffffff;
    uVar6 = uVar10 & uVar9;
    puVar4 = (ulong *)(param_1[2] + (ulong)uVar6 * 0x18);
    uVar8 = *puVar4;
    if (uVar8 == 0xffffffffffffffff) {
LAB_0135d50e:
      uVar9 = *(uint *)(param_1 + 4);
      goto joined_r0x0135d5ae;
    }
    do {
      if ((uVar8 == param_2) && (puVar4[1] == param_3)) {
        uVar11 = (undefined4)puVar4[2];
        goto LAB_0135d50e;
      }
      uVar6 = uVar6 + 1 & uVar9;
      puVar4 = (ulong *)(param_1[2] + (ulong)uVar6 * 0x18);
      uVar8 = *puVar4;
    } while (uVar8 != 0xffffffffffffffff);
  }
  uVar9 = *(uint *)(param_1 + 4);
  uVar11 = 0xffffffff;
joined_r0x0135d5ae:
  if (uVar9 == 0xffffffff) {
    uVar9 = *(uint *)(param_1 + 1);
    uVar6 = uVar9;
    if (uVar9 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x18);
      uVar6 = *(uint *)(param_1 + 1);
    }
    *(undefined4 *)(*param_1 + (long)(int)uVar6 * 0x18 + 0x10) = 0xffffffff;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar9 * 0x18);
  }
  else {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar9 * 0x18);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar3 + 2);
  }
  *puVar3 = *param_4;
  uVar1 = *(undefined2 *)(param_4 + 1);
  *(undefined4 *)(puVar3 + 2) = uVar11;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  iVar7 = (int)param_1[3];
  uVar6 = *(uint *)((long)param_1 + 0x1c);
  if ((int)uVar6 < iVar7 * 2) {
    hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::resizeTable
              ((hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *)
               (param_1 + 2),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6 * 2 + 2);
    uVar6 = *(uint *)((long)param_1 + 0x1c);
    iVar7 = (int)param_1[3];
  }
  do {
    lVar5 = (ulong)(uVar6 & uVar10) * 0x18;
    puVar4 = (ulong *)(param_1[2] + lVar5);
    if (*puVar4 == 0xffffffffffffffff) {
      iVar2 = 1;
LAB_0135d605:
      *(int *)(param_1 + 3) = iVar7 + iVar2;
      *puVar4 = param_2;
      puVar4[1] = param_3;
      *(uint *)(param_1[2] + 0x10 + lVar5) = uVar9;
      return;
    }
    if ((*puVar4 == param_2) && (param_3 == puVar4[1])) {
      iVar2 = 0;
      goto LAB_0135d605;
    }
    uVar10 = (uVar6 & uVar10) + 1;
  } while( true );
}

