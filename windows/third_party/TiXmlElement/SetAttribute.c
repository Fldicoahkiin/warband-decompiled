// TiXmlElement::SetAttribute(char const*, int)  Windows 0x468b00

void FUN_00468b00(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char acStack_40 [64];
  
  iVar2 = FUN_004683a0(param_1);
  if (iVar2 != 0) {
    FUN_004691b0(acStack_40,0x40,&DAT_007c0be4,param_2);
    pcVar3 = acStack_40;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00466170(acStack_40,(int)pcVar3 - (int)(acStack_40 + 1));
  }
  return;
}

