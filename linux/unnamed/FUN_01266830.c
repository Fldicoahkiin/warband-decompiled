// FUN_01266830  Linux 0x1266830

void FUN_01266830(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar4;
  
  plVar1 = param_1 + 4;
  cVar2 = (**(code **)(*param_1 + 0x58))();
  cVar3 = (**(code **)(*param_3 + 0x30))(param_3,plVar1,param_2);
  if (cVar3 == '\0') {
    if (cVar2 == '\0') {
      cVar2 = *(char *)(param_2 + 0x28);
    }
    else {
      (**(code **)(*param_1 + 0x60))(param_1,param_2);
      cVar2 = *(char *)(param_2 + 0x28);
    }
    if (cVar2 != '\x02') {
      return;
    }
    plVar4 = (long *)(*(char *)(param_2 + 0x20) + param_2);
    cVar2 = (**(code **)(*plVar4 + 0x58))(plVar4,plVar1);
    if (cVar2 == '\0') {
      return;
    }
    plVar4 = (long *)(*(char *)(param_2 + 0x20) + param_2);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x60);
  }
  else {
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x50))(param_1,param_2);
      cVar2 = *(char *)(param_2 + 0x28);
    }
    else {
      cVar2 = *(char *)(param_2 + 0x28);
    }
    if ((cVar2 != '\x02') ||
       (plVar4 = (long *)(*(char *)(param_2 + 0x20) + param_2),
       cVar2 = (**(code **)(*plVar4 + 0x58))(plVar4,plVar1), cVar2 != '\0')) {
      return;
    }
    plVar4 = (long *)(*(char *)(param_2 + 0x20) + param_2);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x50);
  }
                    /* WARNING: Could not recover jumptable at 0x01266956. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar4,plVar1);
  return;
}

