// hkDataObjectNative::asObject(_hkDataObject_MemberHandle const*)  macOS 0x10085cf70

undefined8 FUN_10085cf70(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_1007f3190(&local_38,*(undefined8 *)(param_1 + 0x10),param_2);
  local_48 = local_38;
  uStack_44 = uStack_34;
  uStack_40 = uStack_30;
  uStack_3c = uStack_2c;
  uVar1 = *(undefined1 *)(param_2 + 0x18);
  uVar3 = FUN_1007fcdc0(param_2);
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
  uVar4 = FUN_1007f3230(&local_48);
  local_58 = FUN_1007f5a10(uVar1,uVar3,uVar2,uVar5,uVar4);
  uVar5 = 0;
  if ((local_58._0_8_ != 0) && (local_58._8_8_ != 0)) {
    uVar5 = FUN_10085b7f0(local_58,*(undefined8 *)(param_1 + 0x20),0);
  }
  return uVar5;
}

