// Party::troop_get_upgrade_xp(int) const  Windows 0x559c50

undefined4 FUN_00559c50(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1 < 0) {
    return 1000;
  }
  DAT_00dd10c0 = 1000;
  DAT_00dd10c4 = 0;
  cVar1 = FUN_00488650(0x2b,param_1,0);
  if (cVar1 == '\0') {
    uVar2 = FUN_00624870();
    return uVar2;
  }
  return DAT_00dd10c0;
}

