// FUN_00497690  Windows 0x497690

void FUN_00497690(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004072b0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

