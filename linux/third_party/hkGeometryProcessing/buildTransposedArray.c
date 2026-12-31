// hkGeometryProcessing::buildTransposedArray(hkArray<hkVector4f, hkContainerHeapAllocator> const&, hkArray<hkFourTransposedPointsf, hkContainerHeapAllocator>&)  Linux 0x13b00c0

/* hkGeometryProcessing::buildTransposedArray(hkArray<hkVector4f, hkContainerHeapAllocator> const&,
   hkArray<hkFourTransposedPointsf, hkContainerHeapAllocator>&) */

void hkGeometryProcessing::buildTransposedArray(hkArray *param_1,hkArray *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar5 = *(int *)(param_2 + 8);
  iVar10 = *(int *)(param_1 + 8) + 3 >> 2;
  iVar4 = iVar10 + iVar5;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar4) {
    iVar7 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar7,0x30);
    iVar4 = *(int *)(param_2 + 8) + iVar10;
  }
  *(int *)(param_2 + 8) = iVar4;
  iVar4 = *(int *)(param_1 + 8);
  puVar9 = (undefined4 *)((long)iVar5 * 0x30 + *(long *)param_2);
  if (0 < iVar4) {
    uVar1 = **(undefined8 **)param_1;
    uVar2 = (*(undefined8 **)param_1)[1];
    iVar5 = 1;
    for (lVar8 = 0x10; local_68._0_4_ = (undefined4)uVar1,
        local_68._4_4_ = (undefined4)((ulong)uVar1 >> 0x20), uStack_60._0_4_ = (undefined4)uVar2,
        lVar8 != ((ulong)(iVar4 - 1) + 1) * 0x10; lVar8 = lVar8 + 0x10) {
      lVar6 = (long)iVar5;
      iVar5 = iVar5 + 1;
      uVar3 = ((undefined8 *)(*(long *)param_1 + lVar8))[1];
      (&local_68)[lVar6 * 2] = *(undefined8 *)(*(long *)param_1 + lVar8);
      (&uStack_60)[lVar6 * 2] = uVar3;
      if (iVar5 == 4) {
        iVar5 = 0;
        *puVar9 = (undefined4)local_68;
        puVar9[1] = (undefined4)local_58;
        puVar9[2] = (undefined4)local_48;
        puVar9[3] = (undefined4)local_38;
        puVar9[4] = local_68._4_4_;
        puVar9[5] = local_58._4_4_;
        puVar9[6] = local_48._4_4_;
        puVar9[7] = local_38._4_4_;
        puVar9[8] = (undefined4)uStack_60;
        puVar9[9] = (undefined4)uStack_50;
        puVar9[10] = (undefined4)uStack_40;
        puVar9[0xb] = (undefined4)uStack_30;
        puVar9 = puVar9 + 0xc;
      }
    }
    if (iVar5 != 0) {
      if (iVar5 < 4) {
        do {
          lVar8 = (long)iVar5;
          iVar5 = iVar5 + 1;
          (&local_68)[lVar8 * 2] = uVar1;
          (&uStack_60)[lVar8 * 2] = uVar2;
        } while (iVar5 != 4);
      }
      *puVar9 = (undefined4)local_68;
      puVar9[1] = (undefined4)local_58;
      puVar9[2] = (undefined4)local_48;
      puVar9[3] = (undefined4)local_38;
      puVar9[4] = local_68._4_4_;
      puVar9[5] = local_58._4_4_;
      puVar9[6] = local_48._4_4_;
      puVar9[7] = local_38._4_4_;
      puVar9[8] = (undefined4)uStack_60;
      puVar9[9] = (undefined4)uStack_50;
      puVar9[10] = (undefined4)uStack_40;
      puVar9[0xb] = (undefined4)uStack_30;
    }
  }
  return;
}

