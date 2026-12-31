// TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46a420

char * FUN_0046a420(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  
  iVar2 = FUN_004664e0();
  pcVar3 = (char *)FUN_00469ad0(param_1,param_3);
  do {
    if (pcVar3 == (char *)0x0) {
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x2c) == '\0')) {
        *(undefined1 *)(iVar2 + 0x2c) = 1;
        *(undefined4 *)(iVar2 + 0x30) = 5;
        pcVar3 = PTR_s_Error_reading_Element_value__0085f884;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        FUN_00466170(PTR_s_Error_reading_Element_value__0085f884,
                     (int)pcVar3 - (int)(PTR_s_Error_reading_Element_value__0085f884 + 1));
        *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
      }
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      return pcVar3;
    }
    if (*pcVar3 == '<') {
      cVar1 = FUN_00469c30(pcVar3,&DAT_007c5da4,0,param_3);
      if (cVar1 != '\0') {
        return pcVar3;
      }
      piVar4 = (int *)FUN_0046a2b0(pcVar3,param_3);
      if (piVar4 == (int *)0x0) {
        return (char *)0x0;
      }
      param_1 = (char *)(**(code **)(*piVar4 + 8))(pcVar3,param_2,param_3);
LAB_0046a50d:
      FUN_00466860(piVar4);
    }
    else {
      piVar4 = (int *)FUN_00624936(0x30);
      if (piVar4 == (int *)0x0) {
        return (char *)0x0;
      }
      FUN_00467600(4);
      *piVar4 = (int)TiXmlText::vftable;
      FUN_00466170(&DAT_007c0dd8,0);
      *(undefined1 *)(piVar4 + 0xb) = 0;
      if (DAT_0085f770 != '\0') {
        param_1 = pcVar3;
      }
      param_1 = (char *)(**(code **)(*piVar4 + 8))(param_1,param_2,param_3);
      cVar1 = FUN_0046a060();
      if (cVar1 == '\0') goto LAB_0046a50d;
      (**(code **)*piVar4)(1);
    }
    pcVar3 = (char *)FUN_00469ad0(param_1,param_3);
  } while( true );
}

