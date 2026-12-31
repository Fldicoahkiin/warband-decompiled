// hkpCollisionFilterList::hkpCollisionFilterList(hkArray<hkpCollisionFilter*, hkContainerHeapAllocator> const&)  Windows 0x680d00

undefined4 * __thiscall FUN_00680d00(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_0067bd90();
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
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0xc],uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(param_2[1] * 4,0x18);
    param_1[0xc] = uVar2;
    param_1[0xe] = param_1[0xe] & 0x40000000 | param_2[1];
  }
  iVar4 = param_2[1];
  puVar3 = (undefined4 *)param_1[0xc];
  param_1[0xd] = iVar4;
  if (0 < iVar4) {
    iVar5 = *param_2 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < (int)param_1[0xd]) {
    do {
      FUN_00644790();
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[0xd]);
  }
  return param_1;
}

