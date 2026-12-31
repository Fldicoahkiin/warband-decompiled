// hkDataObjectNative::getHandle() const  macOS 0x10085c9d0

undefined1  [16] FUN_10085c9d0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  cVar3 = FUN_10080e780(uVar2);
  uVar4 = 0;
  if (cVar3 == '\0') {
    uVar4 = uVar2;
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = uVar1;
  return auVar5;
}

