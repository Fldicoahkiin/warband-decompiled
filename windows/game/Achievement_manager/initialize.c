// Achievement_manager::initialize()  Windows 0x49b410

void __fastcall FUN_0049b410(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar2 = SteamUser();
  *(undefined4 *)(param_1 + 14000) = uVar2;
  uVar2 = SteamUserStats();
  *(undefined4 *)(param_1 + 0x36b4) = uVar2;
  iVar3 = SteamUtils();
  if (iVar3 != 0) {
    piVar4 = (int *)SteamUtils();
    uVar5 = (**(code **)(*piVar4 + 0x24))();
    *(uint *)(param_1 + 0x36a8) = uVar5 & 0xffffff;
    *(undefined4 *)(param_1 + 0x36ac) = 0;
  }
  *(undefined1 *)(param_1 + 0x36b8) = 0;
  iVar3 = SteamUserStats();
  if (iVar3 != 0) {
    iVar3 = SteamUser();
    if (iVar3 != 0) {
      piVar4 = (int *)SteamUser();
      cVar1 = (**(code **)(*piVar4 + 4))();
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)SteamUserStats();
                    /* WARNING: Could not recover jumptable at 0x0049b49a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*puVar6)();
        return;
      }
    }
  }
  return;
}

