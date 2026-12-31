// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::insert(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle)  Linux 0x135cc00

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::insert(hkMemoryAllocator&, hkDataObject_Handle, hkDataObject_Handle) */

void hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::insert
               (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
                *param_1,hkMemoryAllocator *param_2,ulong param_3,ulong param_4,undefined8 param_5,
               undefined8 param_6)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = *(int *)(param_1 + 8);
  uVar8 = *(uint *)(param_1 + 0xc);
  if ((int)uVar8 < iVar7 * 2) {
    resizeTable(param_1,param_2,uVar8 * 2 + 2);
    uVar8 = *(uint *)(param_1 + 0xc);
    iVar7 = *(int *)(param_1 + 8);
  }
  uVar4 = (int)(param_3 >> 4) * -0x61c8864f & uVar8;
  lVar6 = (ulong)uVar4 * 0x20;
  puVar1 = (ulong *)(*(long *)param_1 + lVar6);
  uVar2 = *puVar1;
  do {
    if (uVar2 == 0xffffffffffffffff) {
      iVar5 = 1;
LAB_0135cc95:
      *(int *)(param_1 + 8) = iVar7 + iVar5;
      *puVar1 = param_3;
      puVar1[1] = param_4;
      lVar3 = *(long *)param_1;
      *(undefined8 *)(lVar3 + 0x10 + lVar6) = param_5;
      *(undefined8 *)(lVar3 + 0x18 + lVar6) = param_6;
      return;
    }
    if ((uVar2 == param_3) && (puVar1[1] == param_4)) {
      iVar5 = 0;
      goto LAB_0135cc95;
    }
    uVar4 = uVar4 + 1 & uVar8;
    lVar6 = (ulong)uVar4 * 0x20;
    puVar1 = (ulong *)(*(long *)param_1 + lVar6);
    uVar2 = *puVar1;
  } while( true );
}

