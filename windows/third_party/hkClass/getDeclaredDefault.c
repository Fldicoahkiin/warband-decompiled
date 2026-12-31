// hkClass::getDeclaredDefault(int, hkTypedUnion&) const  Windows 0x649350

undefined4 __thiscall FUN_00649350(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + param_2 * 4);
    if (-1 < iVar4) {
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      cVar2 = *(char *)(*(int *)(param_1 + 0x18) + param_2 * 0x18 + 0xc);
      if (cVar2 == '\x14') {
        uVar5 = FUN_00654010();
        param_3[4] = *puVar1;
        param_3[5] = uVar5;
        *param_3 = 0x14;
        return 0;
      }
      if (cVar2 == '\x18') {
        uVar5 = FUN_00654020();
        uVar6 = FUN_00654270(puVar1);
        param_3[5] = uVar5;
        param_3[4] = uVar6;
        *param_3 = 0x18;
        return 0;
      }
      uVar5 = FUN_00649640(puVar1,cVar2);
      return uVar5;
    }
  }
  return 1;
}

