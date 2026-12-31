// CCallback<Steam_manager, SteamServersDisconnected_t, true>::Run(void*)  Linux 0xeba310

/* CCallback<Steam_manager, SteamServersDisconnected_t, true>::Run(void*) */

void __thiscall
CCallback<Steam_manager,SteamServersDisconnected_t,true>::Run
          (CCallback<Steam_manager,SteamServersDisconnected_t,true> *this,void *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0x18);
  if (((ulong)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(this + 0x20) + *(long *)(this + 0x10)) + -1);
  }
                    /* WARNING: Could not recover jumptable at 0x00eba32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((long *)(*(long *)(this + 0x20) + *(long *)(this + 0x10)),param_1,UNRECOVERED_JUMPTABLE
            );
  return;
}

