// TiXmlPrinter::Visit(TiXmlText const&)  Windows 0x4687e0

undefined4 __thiscall FUN_004687e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = (int)param_2;
  if (*(char *)((int)param_2 + 0x2c) != '\0') {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        FUN_00466220(*(undefined4 **)(param_1 + 0x10) + 2,**(undefined4 **)(param_1 + 0x10));
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 4));
    }
    FUN_00466220(&DAT_007c5dac,9);
    iVar5 = *(int *)(iVar5 + 0x20);
    pcVar4 = (char *)(iVar5 + 8);
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00466220(pcVar4,(int)pcVar3 - (iVar5 + 9));
    FUN_00466220(&DAT_007c5da8,3);
    FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
    return 1;
  }
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_004692c0();
    param_2 = &DAT_0087c238;
    FUN_00466670(iVar5 + 0x20,&param_2);
    FUN_00466220(param_2 + 2,*param_2);
    puVar2 = *(undefined4 **)(param_1 + 0x14);
    uVar7 = *puVar2;
  }
  else {
    iVar5 = (int)param_2 + 0x20;
    param_2 = &DAT_0087c238;
    FUN_00466670(iVar5,&param_2);
    uVar7 = *param_2;
    puVar2 = param_2;
  }
  FUN_00466220(puVar2 + 2,uVar7);
  if (param_2 != &DAT_0087c238) {
    FUN_00625b52(param_2);
  }
  return 1;
}

