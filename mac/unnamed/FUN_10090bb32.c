// FUN_10090bb32  macOS 0x10090bb32

void FUN_10090bb32(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x24);
  if (0 < (int)param_1[0x24]) {
    plVar2 = param_1 + 10;
    lVar3 = 0;
    do {
      plVar1 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,plVar2 + 8);
      plVar1 = (long *)(**(code **)(*plVar1 + 0xb0))(plVar1,(long)plVar2 + 0x44);
      (**(code **)(*plVar1 + 0xb0))(plVar1,plVar2 + 9);
      plVar2[1] = plVar2[9];
      *plVar2 = plVar2[8];
      lVar3 = lVar3 + 1;
      plVar2 = plVar2 + 2;
    } while (lVar3 < (int)param_1[0x24]);
  }
  (**(code **)(*param_2 + 0x88))(param_2,(long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0x124) = 0xffffffff;
  FUN_10090c132(param_1);
                    /* WARNING: Could not recover jumptable at 0x00010090bbf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

