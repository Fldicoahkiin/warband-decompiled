// FUN_0046c420  Windows 0x46c420

void __fastcall FUN_0046c420(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00452ed0();
  if (param_1[0xe04] != 0) {
    FUN_00624159(param_1[0xe04]);
  }
  param_1[0xe04] = 0;
  param_1[0xe05] = 0;
  param_1[0xe06] = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  iVar1 = 0x7f;
  puVar2 = param_1 + 0xd69;
  do {
    FUN_00455fd0();
    FUN_00624159(puVar2[-9]);
    FUN_00455fd0();
    FUN_00624159(puVar2[-0x11]);
    FUN_00455fd0();
    FUN_00624159(puVar2[-0x19]);
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + -0x19;
  } while (-1 < iVar1);
  FUN_0046c130();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  *param_1 = rglSimple_game_object::vftable;
  return;
}

