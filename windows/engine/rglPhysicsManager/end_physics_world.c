// rglPhysicsManager::end_physics_world(bool)  Windows 0x4295d0

/* WARNING: Removing unreachable block (ram,0x00429706) */
/* WARNING: Removing unreachable block (ram,0x004296aa) */
/* WARNING: Removing unreachable block (ram,0x004296d8) */
/* WARNING: Removing unreachable block (ram,0x0042973a) */

void __fastcall FUN_004295d0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_4;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_4 = param_1;
  if (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2 != 0) {
    FUN_0041b100(&local_4,*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x2c));
  }
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar1 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x30 + iVar1 != iVar1) {
    do {
      FUN_00427880(uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30));
  }
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar1) {
    local_4 = local_4 & 0xffffff00;
    uVar2 = FUN_0042ac00(iVar1,iVar1,*(int *)(param_1 + 4),local_4,local_4,local_4);
    FUN_0042aad0(uVar2,*(undefined4 *)(param_1 + 8),param_1,local_4);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x50);
    }
    if (*(int *)(param_1 + 0x60) != *(int *)(param_1 + 100)) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 0x60);
    }
    if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x70);
    }
    if (*(int *)(param_1 + 0x80) != *(int *)(param_1 + 0x84)) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x80);
    }
    FUN_006a65e0();
    FUN_00644830();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}

