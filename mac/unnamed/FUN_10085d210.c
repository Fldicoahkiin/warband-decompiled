// FUN_10085d210  macOS 0x10085d210

void FUN_10085d210(long param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_1007f3190(&local_28,*(undefined8 *)(param_1 + 0x10),param_2);
  local_38 = local_28;
  uStack_30 = uStack_20;
  uVar1 = *(undefined1 *)(param_2 + 0x18);
  uVar2 = FUN_1007f3240(&local_38);
  FUN_1007f4e30(param_3 << 0x10,uVar1,uVar2);
  return;
}

