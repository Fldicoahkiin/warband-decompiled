// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkDataObjectImpl*)  macOS 0x10085d0c0

void FUN_10085d0c0(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(ushort *)(param_2 + 0x1c);
  FUN_1007f3190(&local_28,*(undefined8 *)(param_1 + 0x10),param_2);
  local_38 = local_28;
  uStack_34 = uStack_24;
  uStack_30 = uStack_20;
  uStack_2c = uStack_1c;
  if (param_3 == 0) {
    lVar3 = FUN_1007fcdc0(param_2);
    if (lVar3 == 0) {
      return;
    }
    uVar4 = FUN_1007fcdc0(param_2);
    uVar2 = FUN_1007f3240(&local_38);
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_3 + 0x10);
    uVar4 = *(undefined8 *)(param_3 + 0x18);
    uVar2 = FUN_1007f3240(&local_38);
  }
  FUN_1007f5a50(uVar4,uVar5,uVar2,~(uVar1 >> 9) & 1);
  return;
}

