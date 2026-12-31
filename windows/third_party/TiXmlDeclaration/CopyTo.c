// TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const  Windows 0x468230

void __thiscall FUN_00468230(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(*(int *)(param_1 + 0x20) + 8);
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar3,(int)pcVar2 - (*(int *)(param_1 + 0x20) + 9));
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  FUN_00466170(*(undefined4 **)(param_1 + 0x2c) + 2,**(undefined4 **)(param_1 + 0x2c));
  FUN_00466170(*(undefined4 **)(param_1 + 0x30) + 2,**(undefined4 **)(param_1 + 0x30));
  FUN_00466170(*(undefined4 **)(param_1 + 0x34) + 2,**(undefined4 **)(param_1 + 0x34));
  return;
}

