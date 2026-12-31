// rglPhysicsManager::init()  macOS 0x100a6ae3e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a6ae3e(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = DAT_1014b37f8;
  lVar2 = DAT_1014b3800;
  if (DAT_1014b3828 != 0) {
    FUN_100a6a320();
    lVar1 = DAT_1014b37f8;
    lVar2 = DAT_1014b3800;
  }
  while (lVar3 = DAT_1014b37f8, lVar2 != DAT_1014b37f8) {
    DAT_1014b37f8 = lVar1;
    FUN_100a6a2aa(lVar2 + -0x48);
    lVar1 = DAT_1014b37f8;
    lVar2 = lVar2 + -0x48;
    DAT_1014b37f8 = lVar3;
  }
  DAT_1014b37f8 = lVar1;
  DAT_1014b3800 = lVar3;
  _DAT_1014b3810 = 0;
  return;
}

