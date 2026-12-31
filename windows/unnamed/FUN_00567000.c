// FUN_00567000  Windows 0x567000

void __fastcall FUN_00567000(int param_1)

{
  *(undefined4 *)(param_1 + 0x2650) =
       CCallResult<SteamWorkshopItem,RemoteStorageUnsubscribePublishedFileResult_t>::vftable;
  if (*(int *)(param_1 + 0x2660) != 0 || *(int *)(param_1 + 0x2664) != 0) {
    SteamAPI_UnregisterCallResult
              ((undefined4 *)(param_1 + 0x2650),*(int *)(param_1 + 0x2660),
               *(int *)(param_1 + 0x2664));
    *(undefined4 *)(param_1 + 0x2660) = 0;
    *(undefined4 *)(param_1 + 0x2664) = 0;
  }
  *(undefined4 *)(param_1 + 0x2630) =
       CCallResult<SteamWorkshopItem,SteamUGCRequestUGCDetailsResult_t>::vftable;
  if (*(int *)(param_1 + 0x2640) != 0 || *(int *)(param_1 + 0x2644) != 0) {
    SteamAPI_UnregisterCallResult
              ((undefined4 *)(param_1 + 0x2630),*(int *)(param_1 + 0x2640),
               *(int *)(param_1 + 0x2644));
    *(undefined4 *)(param_1 + 0x2640) = 0;
    *(undefined4 *)(param_1 + 0x2644) = 0;
  }
  return;
}

