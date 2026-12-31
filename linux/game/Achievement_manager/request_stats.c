// Achievement_manager::request_stats()  Linux 0xfdc780

/* Achievement_manager::request_stats() */

undefined8 Achievement_manager::request_stats(void)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 in_RSI;
  
  lVar2 = SteamUserStats();
  if (lVar2 != 0) {
    lVar2 = SteamUser();
    if (lVar2 != 0) {
      plVar3 = (long *)SteamUser();
      cVar1 = (**(code **)(*plVar3 + 8))(plVar3);
      if (cVar1 != '\0') {
        puVar4 = (undefined8 *)SteamUserStats();
                    /* WARNING: Could not recover jumptable at 0x00fdc7ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)*puVar4)(puVar4,in_RSI,*(code **)*puVar4);
        return uVar5;
      }
    }
  }
  return 0;
}

