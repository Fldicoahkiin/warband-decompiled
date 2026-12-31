// Achievement_manager::initialize()  Linux 0xfdc7d0

/* Achievement_manager::initialize() */

void __thiscall Achievement_manager::initialize(Achievement_manager *this)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar2 = SteamUser();
  *(undefined8 *)(this + 0x3d40) = uVar2;
  uVar2 = SteamUserStats();
  *(undefined8 *)(this + 0x3d48) = uVar2;
  lVar3 = SteamUtils();
  if (lVar3 != 0) {
    plVar4 = (long *)SteamUtils();
    uVar1 = (**(code **)(*plVar4 + 0x48))(plVar4);
    *(ulong *)(this + 0x3d38) = (ulong)(uVar1 & 0xffffff);
  }
  this[0x3d50] = (Achievement_manager)0x0;
  request_stats();
  return;
}

