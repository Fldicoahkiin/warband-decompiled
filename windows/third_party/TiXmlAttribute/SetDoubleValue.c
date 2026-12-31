// TiXmlAttribute::SetDoubleValue(double)  Windows 0x467350

void FUN_00467350(undefined8 param_1)

{
  char cVar1;
  char *pcVar2;
  char acStack_100 [256];
  
  FUN_004691d0(acStack_100,0x100,&UNK_007c5adc,param_1);
  pcVar2 = acStack_100;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(acStack_100,(int)pcVar2 - (int)(acStack_100 + 1));
  return;
}

