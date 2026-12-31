// FUN_100a2369c  macOS 0x100a2369c

void FUN_100a2369c(long param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = 0;
  if (*(long *)(param_1 + 0x88) != param_1 + 0x50) {
    lVar2 = *(long *)(param_1 + 0x88);
  }
  cVar1 = (**(code **)(*param_2 + 0x20))(param_2,param_1,lVar2);
  if (cVar1 != '\0') {
    for (plVar3 = *(long **)(param_1 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)plVar3[9]) {
      cVar1 = (**(code **)(*plVar3 + 0x88))(plVar3,param_2);
      if (cVar1 == '\0') break;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100a23709. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x28))(param_2,param_1);
  return;
}

