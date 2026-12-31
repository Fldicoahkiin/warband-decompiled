// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::insert(hkMemoryAllocator&, hkDataObject_Handle, int)  Linux 0x135ffb0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::insert(hkMemoryAllocator&, hkDataObject_Handle, int) */

void hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::insert
               (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *param_1,
               hkMemoryAllocator *param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  uVar7 = *(uint *)(param_1 + 0xc);
  if ((int)uVar7 < iVar5 * 2) {
    resizeTable(param_1,param_2,uVar7 * 2 + 2);
    uVar7 = *(uint *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 8);
  }
  uVar3 = (int)(param_3 >> 4) * -0x61c8864f & uVar7;
  lVar6 = (ulong)uVar3 * 0x18;
  puVar1 = (ulong *)(*(long *)param_1 + lVar6);
  uVar2 = *puVar1;
  do {
    if (uVar2 == 0xffffffffffffffff) {
      iVar4 = 1;
LAB_01360045:
      *(int *)(param_1 + 8) = iVar5 + iVar4;
      *puVar1 = param_3;
      puVar1[1] = param_4;
      *(undefined4 *)(*(long *)param_1 + 0x10 + lVar6) = param_5;
      return;
    }
    if ((uVar2 == param_3) && (puVar1[1] == param_4)) {
      iVar4 = 0;
      goto LAB_01360045;
    }
    uVar3 = uVar3 + 1 & uVar7;
    lVar6 = (ulong)uVar3 * 0x18;
    puVar1 = (ulong *)(*(long *)param_1 + lVar6);
    uVar2 = *puVar1;
  } while( true );
}

