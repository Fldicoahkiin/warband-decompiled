// FUN_100aab3ee  macOS 0x100aab3ee

void FUN_100aab3ee(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  
  if (0 < (int)param_1[0xb]) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(param_1[10] + lVar2 * 8);
      (**(code **)(*plVar1 + 0x48))(plVar1,param_2);
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)param_1[0xb]);
  }
                    /* WARNING: Could not recover jumptable at 0x000100aab434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

