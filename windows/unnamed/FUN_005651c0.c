// FUN_005651c0  Windows 0x5651c0

undefined4 __thiscall FUN_005651c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  if (DAT_008b8041 == '\0') {
    uVar2 = FUN_0056d320();
    FUN_00453000(uVar2);
    FUN_00452e60("Modules/");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_00453740(param_1 + 0xa0);
    FUN_00452e60(&DAT_0080e0c0);
  }
  else {
    FUN_004536e0(param_1 + 0xa0);
    puVar1 = (undefined4 *)FUN_005667a0(local_90);
    FUN_00452fb0(&DAT_02dab540,puVar1);
    FUN_00452ed0();
    FUN_00452e60(&DAT_0080e0c0);
  }
  FUN_00453740(local_90);
  FUN_00452ed0();
  FUN_004536e0(&DAT_02dab540);
  return param_2;
}

