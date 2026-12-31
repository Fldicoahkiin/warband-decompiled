// FUN_0043de00  Windows 0x43de00

undefined4 __fastcall FUN_0043de00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x528) == 0) {
    FUN_00452e60("battle_track");
    iVar1 = FUN_0043c680(local_90);
    if (iVar1 == 0) {
      uVar2 = FUN_00452f30();
      FUN_00455b50("get_object failed for mesh: %s",uVar2);
      iVar1 = FUN_0043de00();
    }
    *(int *)(param_1 + 0x528) = iVar1;
    FUN_00452ed0();
  }
  return *(undefined4 *)(param_1 + 0x528);
}

