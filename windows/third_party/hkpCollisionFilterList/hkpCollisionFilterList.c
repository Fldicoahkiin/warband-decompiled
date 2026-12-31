// hkpCollisionFilterList::hkpCollisionFilterList(hkArray<hkpCollisionFilter*, hkContainerHeapAllocator> const&)  Windows 0x680d00

undefined4 * __thiscall FUN_00680d00(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_0067bd90(param_1);
  *param_1 = hkpCollisionFilterList::vftable;
  param_1[2] = hkpCollisionFilterList::vftable;
  param_1[3] = hkpCollisionFilterList::vftable;
  param_1[4] = hkpCollisionFilterList::vftable;
  param_1[5] = hkpCollisionFilterList::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  param_1[8] = 3;
  uVar1 = param_1[0xe];
  if ((int)(uVar1 & 0x3fffffff) < param_2[1]) {
    if (-1 < (int)uVar1) {
      pvVar2 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar2,(undefined4 *)param_1[0xc],uVar1 * 4,0x18);
    }
    pvVar2 = TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(pvVar2,param_2[1] * 4,0x18);
    param_1[0xc] = uVar3;
    param_1[0xe] = param_1[0xe] & 0x40000000 | param_2[1];
  }
  iVar5 = param_2[1];
  puVar4 = (undefined4 *)param_1[0xc];
  param_1[0xd] = iVar5;
  if (0 < iVar5) {
    iVar6 = *param_2 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (0 < (int)param_1[0xd]) {
    do {
      FUN_00644790(*(int *)(param_1[0xc] + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[0xd]);
  }
  return param_1;
}

