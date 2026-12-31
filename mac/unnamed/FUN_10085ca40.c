// FUN_10085ca40  macOS 0x10085ca40

undefined1  [16] FUN_10085ca40(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_1007f31a0(&local_18,param_1 + 0x10,param_2);
  local_28 = local_18;
  uStack_24 = uStack_14;
  uStack_20 = uStack_10;
  uStack_1c = uStack_c;
  cVar1 = FUN_1007f3220(&local_28);
  uVar2 = 0;
  lVar3 = 0;
  if (cVar1 != '\0') {
    uVar2 = FUN_1007f3370(&local_28);
    lVar3 = param_1;
  }
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = lVar3;
  return auVar4;
}

