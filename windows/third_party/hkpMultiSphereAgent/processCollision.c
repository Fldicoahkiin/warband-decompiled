// hkpMultiSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x69bc70

void __thiscall FUN_0069bc70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)param_1[4]) {
    do {
      (**(code **)(**(int **)(param_1[3] + 4 + iVar1 * 8) + 0x1c))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[4]);
  }
  (**(code **)*param_1)(1);
  return;
}

