// CCallback<Achievement_manager, UserAchievementStored_t, false>::Run(void*)  Linux 0xeceac0

/* CCallback<Achievement_manager, UserAchievementStored_t, false>::Run(void*) */

void __thiscall
CCallback<Achievement_manager,UserAchievementStored_t,false>::Run
          (CCallback<Achievement_manager,UserAchievementStored_t,false> *this,void *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0x18);
  if (((ulong)UNRECOVERED_JUMPTABLE & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(this + 0x20) + *(long *)(this + 0x10)) + -1);
  }
                    /* WARNING: Could not recover jumptable at 0x00eceadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((long *)(*(long *)(this + 0x20) + *(long *)(this + 0x10)),param_1,UNRECOVERED_JUMPTABLE
            );
  return;
}

