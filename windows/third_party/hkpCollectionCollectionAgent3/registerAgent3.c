// hkpCollectionCollectionAgent3::registerAgent3(hkpCollisionDispatcher*)  Windows 0x6f36b0

void FUN_006f36b0(int param_1)

{
  undefined1 local_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  FUN_006f3660(local_50);
  FUN_0068a070(local_50,8,8);
  local_1f = 1;
  local_1e = 1;
  FUN_0068a070(local_50,7,8);
  FUN_0068a070(local_50,8,7);
  FUN_0068a070(local_50,7,7);
  *(undefined1 *)(param_1 + 0x1e22) = 1;
  DAT_02db0f77 = 1;
  return;
}

