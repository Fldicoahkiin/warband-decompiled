// FUN_00467300  Windows 0x467300

void FUN_00467300(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  char acStack_40 [64];
  
  FUN_004691b0(acStack_40,0x40,&DAT_007c0be4,param_1);
  pcVar2 = acStack_40;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(acStack_40,(int)pcVar2 - (int)(acStack_40 + 1));
  return;
}

