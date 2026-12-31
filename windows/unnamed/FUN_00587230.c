// FUN_00587230  Windows 0x587230

void * __thiscall FUN_00587230(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _memcpy(param_1,param_2,0x2630);
  *(undefined ***)((int)param_1 + 0x2630) = CCallbackBase::vftable;
  *(undefined1 *)((int)param_1 + 0x2634) = *(undefined1 *)((int)param_2 + 0x2634);
  *(undefined4 *)((int)param_1 + 0x2638) = *(undefined4 *)((int)param_2 + 0x2638);
  *(undefined ***)((int)param_1 + 0x2630) =
       CCallResult<SteamWorkshopItem,SteamUGCRequestUGCDetailsResult_t>::vftable;
  *(undefined4 *)((int)param_1 + 0x2640) = *(undefined4 *)((int)param_2 + 0x2640);
  *(undefined4 *)((int)param_1 + 0x2644) = *(undefined4 *)((int)param_2 + 0x2644);
  *(undefined4 *)((int)param_1 + 0x2648) = *(undefined4 *)((int)param_2 + 0x2648);
  *(undefined4 *)((int)param_1 + 0x264c) = *(undefined4 *)((int)param_2 + 0x264c);
  *(undefined ***)((int)param_1 + 0x2650) = CCallbackBase::vftable;
  *(undefined1 *)((int)param_1 + 0x2654) = *(undefined1 *)((int)param_2 + 0x2654);
  *(undefined4 *)((int)param_1 + 0x2658) = *(undefined4 *)((int)param_2 + 0x2658);
  *(undefined ***)((int)param_1 + 0x2650) =
       CCallResult<SteamWorkshopItem,RemoteStorageUnsubscribePublishedFileResult_t>::vftable;
  *(undefined4 *)((int)param_1 + 0x2660) = *(undefined4 *)((int)param_2 + 0x2660);
  *(undefined4 *)((int)param_1 + 0x2664) = *(undefined4 *)((int)param_2 + 0x2664);
  *(undefined4 *)((int)param_1 + 0x2668) = *(undefined4 *)((int)param_2 + 0x2668);
  *(undefined4 *)((int)param_1 + 0x266c) = *(undefined4 *)((int)param_2 + 0x266c);
  *(undefined1 *)((int)param_1 + 0x2670) = *(undefined1 *)((int)param_2 + 0x2670);
  *(undefined1 *)((int)param_1 + 0x2671) = *(undefined1 *)((int)param_2 + 0x2671);
  puVar2 = (undefined4 *)((int)param_2 + 0x2672);
  puVar3 = (undefined4 *)((int)param_1 + 0x2672);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)((int)param_2 + 0x2776);
  puVar3 = (undefined4 *)((int)param_1 + 0x2776);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)param_1 + 0x2880) = *(undefined4 *)((int)param_2 + 0x2880);
  *(undefined4 *)((int)param_1 + 0x2884) = *(undefined4 *)((int)param_2 + 0x2884);
  return param_1;
}

