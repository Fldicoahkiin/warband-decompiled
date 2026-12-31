// FUN_1007bdad0  macOS 0x1007bdad0

void FUN_1007bdad0(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  cVar2 = (**(code **)(*param_1 + 0x58))();
  plVar1 = param_1 + 4;
  cVar3 = (**(code **)(*param_3 + 0x30))(param_3,plVar1,param_2);
  if (cVar3 == '\0') {
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x60))(param_1,param_2);
    }
    if (*(char *)(param_2 + 0x28) == '\x02') {
      cVar2 = (**(code **)(*(long *)(param_2 + *(char *)(param_2 + 0x20)) + 0x58))
                        (param_2 + *(char *)(param_2 + 0x20),plVar1);
      if (cVar2 != '\0') {
        lVar4 = (long)*(char *)(param_2 + 0x20);
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + lVar4) + 0x60);
        goto LAB_1007bdb8a;
      }
    }
  }
  else {
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x50))(param_1,param_2);
    }
    if (*(char *)(param_2 + 0x28) == '\x02') {
      cVar2 = (**(code **)(*(long *)(param_2 + *(char *)(param_2 + 0x20)) + 0x58))
                        (param_2 + *(char *)(param_2 + 0x20),plVar1);
      if (cVar2 == '\0') {
        lVar4 = (long)*(char *)(param_2 + 0x20);
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + lVar4) + 0x50);
LAB_1007bdb8a:
                    /* WARNING: Could not recover jumptable at 0x0001007bdb95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_2 + lVar4,plVar1);
        return;
      }
    }
  }
  return;
}

