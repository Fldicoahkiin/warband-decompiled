// FUN_00469200  Windows 0x469200

void FUN_00469200(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

