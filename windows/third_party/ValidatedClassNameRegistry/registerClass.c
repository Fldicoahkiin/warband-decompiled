// ValidatedClassNameRegistry::registerClass(hkClass const*, char const*)  Windows 0x660220

void FUN_00660220(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 local_10 [16];
  
  uVar1 = param_2;
  if (param_2 == 0) {
    uVar1 = FUN_00648ca0();
  }
  FUN_00756070(uVar1,param_1);
  param_2 = param_2 & 0xffffff00;
  FUN_00756240(param_2);
  FUN_006600b0(param_1,local_10,FUN_0065ffd0,0);
  FUN_00756290();
  return;
}

