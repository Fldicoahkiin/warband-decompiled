// Game::get_troop_join_cost(int)  Windows 0x540f30

undefined4 __thiscall FUN_00540f30(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 < 0) {
    return 0;
  }
  DAT_00dd10c0 = 0;
  DAT_00dd10c4 = 0;
  cVar1 = FUN_00488650(0xd,param_2,*(undefined4 *)(param_1 + 0x6cc));
  if (cVar1 == '\0') {
    FUN_00540ea0(param_2);
    uVar2 = FUN_00624870();
    return uVar2;
  }
  return DAT_00dd10c0;
}

