// TiXmlAttributeSet::FindOrCreate(char const*)  Windows 0x4683a0

undefined4 * FUN_004683a0(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00467540(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00624936(0x24);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = 0xffffffff;
      puVar2[1] = 0xffffffff;
      puVar2[3] = 0;
      *puVar2 = TiXmlAttribute::vftable;
      puVar2[5] = &DAT_0087c238;
      puVar2[6] = &DAT_0087c238;
      puVar2[4] = 0;
      puVar2[8] = 0;
      puVar2[7] = 0;
    }
    FUN_00468350(puVar2);
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00466170(param_1,(int)pcVar3 - (int)(param_1 + 1));
  }
  return puVar2;
}

