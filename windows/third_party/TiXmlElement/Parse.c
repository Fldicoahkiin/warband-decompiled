// TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46a9b0

char * __thiscall FUN_0046a9b0(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  
  pcVar3 = (char *)FUN_00469ad0(param_2,param_4);
  iVar4 = FUN_004664e0();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2c) == '\0')) {
      *(undefined1 *)(iVar4 + 0x2c) = 1;
      *(undefined4 *)(iVar4 + 0x30) = 3;
      pcVar3 = PTR_s_Error_parsing_Element__0085f87c;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00466170(PTR_s_Error_parsing_Element__0085f87c,
                   (int)pcVar3 - (int)(PTR_s_Error_parsing_Element__0085f87c + 1));
      *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x3c) = 0xffffffff;
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      FUN_00469830(pcVar3,param_4);
      *(undefined4 *)(param_1 + 4) = *param_3;
      *(undefined4 *)(param_1 + 8) = param_3[1];
    }
    if (*pcVar3 == '<') {
      uVar5 = FUN_00469ad0(pcVar3 + 1,param_4);
      pcVar3 = (char *)FUN_00469b80(uVar5,param_1 + 0x20,param_4);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        if (iVar4 != 0) {
          FUN_00469d10(4,uVar5,param_3,param_4);
          return (char *)0x0;
        }
      }
      else {
        FUN_00469320(&DAT_007c5da4);
        FUN_00466220(*(undefined4 **)(param_1 + 0x20) + 2,**(undefined4 **)(param_1 + 0x20));
        while( true ) {
          if (*pcVar3 == '\0') {
            if (param_4 != &DAT_0087c238) {
              FUN_00625b52(param_4);
            }
            return pcVar3;
          }
          pcVar6 = (char *)FUN_00469ad0(pcVar3,param_4);
          if ((pcVar6 == (char *)0x0) || (cVar2 = *pcVar6, cVar2 == '\0')) break;
          if (cVar2 == '/') {
            pcVar3 = pcVar6 + 1;
            if (*pcVar3 == '>') {
              if (param_4 != &DAT_0087c238) {
                FUN_00625b52(param_4);
              }
              return pcVar6 + 2;
            }
            if (iVar4 != 0) {
              uVar5 = 7;
              goto LAB_0046ab62;
            }
            goto LAB_0046ab69;
          }
          if (cVar2 == '>') {
            pcVar3 = (char *)FUN_0046a420(pcVar6 + 1,param_3,param_4);
            if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
              if (iVar4 != 0) {
                uVar5 = 8;
                goto LAB_0046ab62;
              }
            }
            else {
              cVar2 = FUN_00469c30(pcVar3,param_4 + 2,0,param_4);
              if (cVar2 == '\0') {
                if (iVar4 != 0) {
                  uVar5 = 8;
                  goto LAB_0046ab62;
                }
              }
              else {
                pcVar3 = (char *)FUN_00469ad0(pcVar3 + *param_4,param_4);
                if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (*pcVar3 == '>')) {
                  if (param_4 == &DAT_0087c238) {
                    return pcVar3 + 1;
                  }
                  FUN_00625b52(param_4);
                  return pcVar3 + 1;
                }
                if (iVar4 != 0) {
                  uVar5 = 8;
LAB_0046ab62:
                  FUN_00469d10(uVar5,pcVar3,param_3,param_4);
                }
              }
            }
            goto LAB_0046ab69;
          }
          piVar7 = (int *)FUN_00624936(0x24);
          if (piVar7 == (int *)0x0) goto LAB_0046ab69;
          piVar7[2] = -1;
          piVar7[1] = -1;
          piVar7[3] = 0;
          *piVar7 = (int)TiXmlAttribute::vftable;
          piVar7[5] = (int)&DAT_0087c238;
          piVar7[6] = (int)&DAT_0087c238;
          piVar7[8] = 0;
          piVar7[7] = 0;
          pcVar1 = *(code **)(*piVar7 + 8);
          piVar7[4] = iVar4;
          pcVar3 = (char *)(*pcVar1)(pcVar6,param_3,param_4);
          if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
            if (iVar4 != 0) {
              FUN_00469d10(3,pcVar6,param_3,param_4);
            }
            (**(code **)*piVar7)(1);
            goto LAB_0046ab69;
          }
          iVar8 = FUN_00467540(piVar7[5] + 8);
          if (iVar8 != 0) {
            if (iVar4 != 0) {
              FUN_00469d10(3,pcVar6,param_3,param_4);
            }
            (**(code **)*piVar7)(1);
            goto LAB_0046ab69;
          }
          FUN_00468350(piVar7);
        }
        if (iVar4 != 0) {
          uVar5 = 6;
          goto LAB_0046ab62;
        }
LAB_0046ab69:
        if (param_4 != &DAT_0087c238) {
          FUN_00625b52(param_4);
          return (char *)0x0;
        }
      }
    }
    else if (iVar4 != 0) {
      FUN_00469d10(3,pcVar3,param_3,param_4);
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}

