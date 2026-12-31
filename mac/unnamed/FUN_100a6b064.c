// FUN_100a6b064  macOS 0x100a6b064

void FUN_100a6b064(char *param_1)

{
  char *pcVar1;
  long *plVar2;
  
  pcVar1 = _strstr(param_1,"Warning: Building MOPP code");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = _strstr(param_1,"Welding");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = _strstr(param_1,"Server");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = _strstr(param_1,"Listening");
        if (pcVar1 == (char *)0x0) {
          plVar2 = (long *)FUN_1008e045c(&DAT_10145cd20,"HK: ");
          plVar2 = (long *)(**(code **)(*plVar2 + 0x20))(plVar2,param_1);
          (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
        }
      }
    }
  }
  return;
}

