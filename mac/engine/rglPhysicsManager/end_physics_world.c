// rglPhysicsManager::end_physics_world(bool)  macOS 0x100a6a320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a6a320(void)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  _DAT_1014b3850 = 0;
  _DAT_1014b3848 = 0;
  if (DAT_1014b3838 != DAT_1014b3830) {
    DAT_1014b3838 = DAT_1014b3830;
  }
  lVar3 = DAT_1014b3800;
  lVar8 = DAT_1014b3800;
  if (DAT_1014b3800 != DAT_1014b37f8) {
    uVar7 = 0;
    do {
      FUN_100a6a460(uVar7 & 0xffffffff);
      uVar7 = uVar7 + 1;
      lVar3 = DAT_1014b3800;
      lVar8 = DAT_1014b37f8;
    } while (uVar7 < (ulong)((DAT_1014b3800 - DAT_1014b37f8 >> 3) * -0x71c71c71c71c71c7));
  }
  while (lVar3 != lVar8) {
    FUN_100a6a2aa(lVar3 + -0x48);
    lVar3 = lVar3 + -0x48;
  }
  DAT_1014b3800 = lVar8;
  if (DAT_1014b3828 != (long *)0x0) {
    DAT_1014b3878 = DAT_1014b3870;
    DAT_1014b3890 = DAT_1014b3888;
    _DAT_1014b38a8 = DAT_1014b38a0;
    _DAT_1014b38c0 = DAT_1014b38b8;
    FUN_1007baf40();
    plVar4 = DAT_1014b3828;
    if (0xffff < *(uint *)(DAT_1014b3828 + 1)) {
      puVar1 = (uint *)(DAT_1014b3828 + 1);
      do {
        uVar2 = *puVar1;
        uVar6 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,puVar1);
      } while (cVar5 == '\0');
      if (uVar6 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
    DAT_1014b3828 = (long *)0x0;
  }
  return;
}

