// Steam_manager::Steam_manager()  Windows 0x566330

undefined4 * __fastcall FUN_00566330(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *param_1 = CCallback<Steam_manager,SteamServersConnected_t,1>::vftable;
  param_1[3] = param_1;
  param_1[4] = FUN_00566120;
  FUN_005664c0(param_1,FUN_00566120);
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[5] = CCallback<Steam_manager,SteamServersDisconnected_t,1>::vftable;
  param_1[8] = param_1;
  param_1[9] = FUN_00566180;
  FUN_00566510(param_1,FUN_00566180);
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[10] = CCallback<Steam_manager,GSPolicyResponse_t,1>::vftable;
  param_1[0xd] = param_1;
  param_1[0xe] = FUN_00566140;
  FUN_00566560(param_1,FUN_00566140);
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0xf] = CCallback<Steam_manager,GSClientApprove_t,1>::vftable;
  param_1[0x12] = param_1;
  param_1[0x13] = FUN_005661a0;
  *(undefined1 *)(param_1 + 0x10) = 2;
  param_1[0x12] = param_1;
  param_1[0x13] = FUN_005661a0;
  SteamAPI_RegisterCallback(param_1 + 0xf,0xc9);
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x14] = CCallback<Steam_manager,GSClientDeny_t,1>::vftable;
  param_1[0x17] = param_1;
  param_1[0x18] = FUN_005661b0;
  FUN_005665b0(param_1,FUN_005661b0);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = CCallback<Steam_manager,GSClientKick_t,1>::vftable;
  param_1[0x1c] = param_1;
  param_1[0x1d] = FUN_00566270;
  FUN_00566600(param_1,FUN_00566270);
  return param_1;
}

