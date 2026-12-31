// TiXmlUnknown::Clone() const  Windows 0x469040

undefined4 * __fastcall FUN_00469040(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  
  puVar2 = (undefined4 *)FUN_00624936(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2[2] = 0xffffffff;
  puVar2[1] = 0xffffffff;
  puVar2[3] = 0;
  puVar2[8] = &DAT_0087c238;
  puVar2[4] = 0;
  puVar2[5] = 3;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  *puVar2 = TiXmlUnknown::vftable;
  pcVar4 = (char *)(*(int *)(param_1 + 0x20) + 8);
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar4,(int)pcVar3 - (*(int *)(param_1 + 0x20) + 9));
  puVar2[3] = *(undefined4 *)(param_1 + 0xc);
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  return puVar2;
}

