// FUN_00e5bcd0  Linux 0xe5bcd0

void FUN_00e5bcd0(char *param_1)

{
  char *pcVar1;
  long *plVar2;
  
  pcVar1 = strstr(param_1,"Warning: Building MOPP code");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strstr(param_1,"Welding");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(param_1,"Server");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(param_1,"Listening");
        if (pcVar1 == (char *)0x0) {
          plVar2 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"HK: ");
          plVar2 = (long *)(**(code **)(*plVar2 + 0x20))(plVar2,param_1);
                    /* WARNING: Could not recover jumptable at 0x00e5bd49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar2 + 0x20))(plVar2,"\n",*(code **)(*plVar2 + 0x20));
          return;
        }
      }
    }
  }
  return;
}

