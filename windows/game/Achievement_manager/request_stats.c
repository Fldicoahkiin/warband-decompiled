// Achievement_manager::request_stats()  Windows 0x49b3d0

uint FUN_0049b3d0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar1 = SteamUserStats();
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = SteamUser();
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = (int *)SteamUser();
      uVar3 = (**(code **)(*piVar2 + 4))();
      if ((char)uVar3 != '\0') {
        puVar4 = (undefined4 *)SteamUserStats();
                    /* WARNING: Could not recover jumptable at 0x0049b403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)*puVar4)();
        return uVar3;
      }
    }
  }
  return uVar3 & 0xffffff00;
}

