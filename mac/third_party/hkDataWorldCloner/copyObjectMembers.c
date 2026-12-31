// hkDataWorldCloner::copyObjectMembers(hkDataObject&, hkDataObject const&)  macOS 0x10084aa50

void FUN_10084aa50(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 local_48;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  local_30 = (**(code **)(*(long *)*param_2 + 0x18))();
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  local_48 = (**(code **)(*(long *)*param_3 + 0x18))();
  FUN_10084a8c0(param_1,&local_40,&local_30,&local_48);
  uVar1 = CONCAT44(uStack_34,local_38);
  iVar3 = 0;
  if (0 < local_38) {
    lVar2 = 0;
    do {
      FUN_10084a260(param_1,param_2,param_3,local_40 + lVar2);
      uVar1 = CONCAT44(uStack_34,local_38);
      lVar2 = lVar2 + 0x20;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_38);
  }
  local_38 = 0;
  if (-1 < (long)uVar1) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,(uVar1 >> 0x20) << 5);
  }
  return;
}

