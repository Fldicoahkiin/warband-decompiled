// FUN_10080a9f0  macOS 0x10080a9f0

undefined1  [16] FUN_10080a9f0(undefined8 param_1,int param_2)

{
  ulong in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 uStack_8;
  
  uVar1 = 0;
  uStack_8 = in_RAX;
  if (param_2 != 0) {
    uStack_8._0_4_ = (undefined4)in_RAX;
    uStack_8 = CONCAT44(param_2 + 0x7f,(undefined4)uStack_8) & 0xffffff80ffffffff;
    uVar1 = FUN_10080aa20(param_1,(long)&uStack_8 + 4,1);
  }
  auVar2._8_8_ = uStack_8;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

