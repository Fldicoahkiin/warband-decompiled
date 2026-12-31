// CCallback<Steam_manager, SteamServersDisconnected_t, true>::Run(void*, bool, unsigned long long)  Linux 0xeba330

/* CCallback<Steam_manager, SteamServersDisconnected_t, true>::Run(void*, bool, unsigned long long)
    */

void CCallback<Steam_manager,SteamServersDisconnected_t,true>::Run
               (void *param_1,bool param_2,ulonglong param_3)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)((long)param_1 + 0x18);
  plVar1 = (long *)(*(long *)((long)param_1 + 0x20) + *(long *)((long)param_1 + 0x10));
  if (((ulong)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1 + -1);
  }
                    /* WARNING: Could not recover jumptable at 0x00eba34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_2,UNRECOVERED_JUMPTABLE);
  return;
}

