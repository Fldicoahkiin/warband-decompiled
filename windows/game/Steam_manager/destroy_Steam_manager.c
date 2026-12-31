// Steam_manager::~Steam_manager()  Windows 0x5858b0

void __fastcall FUN_005858b0(undefined4 *param_1)

{
  param_1[0x19] = CCallback<Steam_manager,GSClientKick_t,1>::vftable;
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 0x19);
  }
  param_1[0x14] = CCallback<Steam_manager,GSClientDeny_t,1>::vftable;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 0x14);
  }
  param_1[0xf] = CCallback<Steam_manager,GSClientApprove_t,1>::vftable;
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 0xf);
  }
  param_1[10] = CCallback<Steam_manager,GSPolicyResponse_t,1>::vftable;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 10);
  }
  param_1[5] = CCallback<Steam_manager,SteamServersDisconnected_t,1>::vftable;
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 5);
  }
  *param_1 = CCallback<Steam_manager,SteamServersConnected_t,1>::vftable;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1);
  }
  return;
}

