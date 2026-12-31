// TiXmlElement::SetAttribute(char const*, char const*)  Windows 0x468b90

void FUN_00468b90(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_004683a0(param_1);
  if (iVar2 != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00466170(param_2,(int)pcVar3 - (int)(param_2 + 1));
  }
  return;
}

