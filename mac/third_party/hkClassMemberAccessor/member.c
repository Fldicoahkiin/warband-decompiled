// hkClassMemberAccessor::member(char const*) const  macOS 0x1007f3380

undefined1  [16] FUN_1007f3380(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar1 = *param_1;
  uVar2 = FUN_1007fcca0(param_1[1]);
  lVar3 = FUN_10080e550(uVar2,param_2);
  lVar4 = 0;
  if (lVar3 != 0) {
    lVar4 = lVar1 + (ulong)*(ushort *)(lVar3 + 0x1e);
  }
  auVar5._8_8_ = lVar3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}

