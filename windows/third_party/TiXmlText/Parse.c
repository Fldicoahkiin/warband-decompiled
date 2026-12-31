// TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46aef0

char * __thiscall FUN_0046aef0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_00466170(&DAT_007c0dd8,0);
  iVar4 = FUN_004664e0();
  puVar1 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00469830(param_2,param_4);
    *(undefined4 *)(param_1 + 4) = *puVar1;
    *(undefined4 *)(param_1 + 8) = puVar1[1];
  }
  if ((*(char *)(param_1 + 0x2c) == '\0') &&
     (cVar3 = FUN_00469c30(param_2,&DAT_007c5dac,0,param_4), cVar3 == '\0')) {
    pcVar5 = (char *)FUN_0046a590(param_2,param_1 + 0x20,1,&DAT_007c5da0,0,param_4);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      return pcVar5 + -1;
    }
  }
  else {
    uVar2 = param_4;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    cVar3 = FUN_00469c30(param_2,&DAT_007c5dac,0,param_4);
    if (cVar3 != '\0') {
      pcVar5 = "<![CDATA[";
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar6 + param_2 + -0x7c5dac;
      while (((pcVar6 != (char *)0x0 && (*pcVar6 != '\0')) &&
             (cVar3 = FUN_00469c30(pcVar6,&DAT_007c5da8,0,uVar2), cVar3 == '\0'))) {
        param_4 = CONCAT31(param_4._1_3_,*pcVar6);
        FUN_00466220(&param_4,1);
        pcVar6 = pcVar6 + 1;
      }
      param_3 = &DAT_0087c238;
      pcVar5 = (char *)FUN_0046a590(pcVar6,&param_3,0,&DAT_007c5da8,0,uVar2);
      if (param_3 != &DAT_0087c238) {
        FUN_00625b52(param_3);
      }
      return pcVar5;
    }
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2c) == '\0')) {
      *(undefined1 *)(iVar4 + 0x2c) = 1;
      *(undefined4 *)(iVar4 + 0x30) = 0xe;
      pcVar5 = PTR_s_Error_parsing_CDATA__0085f8a8;
      do {
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar3 != '\0');
      FUN_00466170(PTR_s_Error_parsing_CDATA__0085f8a8,
                   (int)pcVar5 - (int)(PTR_s_Error_parsing_CDATA__0085f8a8 + 1));
      *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x3c) = 0xffffffff;
      if ((param_2 != 0) && (puVar1 != (undefined4 *)0x0)) {
        FUN_00469830(param_2,param_4);
        *(undefined4 *)(iVar4 + 0x3c) = *puVar1;
        *(undefined4 *)(iVar4 + 0x40) = puVar1[1];
      }
    }
  }
  return (char *)0x0;
}

