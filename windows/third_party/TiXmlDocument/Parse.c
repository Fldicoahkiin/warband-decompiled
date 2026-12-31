// TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Windows 0x46a770

char * __thiscall FUN_0046a770(int param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 local_10;
  undefined4 local_c;
  
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00466170(&DAT_007c0dd8,0);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (*(char *)(param_1 + 0x2c) != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0xc;
    puVar6 = PTR_s_Error_document_empty__0085f8a0 + 1;
    pcVar2 = PTR_s_Error_document_empty__0085f8a0;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 4) = *param_3;
      *(undefined4 *)(param_1 + 8) = param_3[1];
    }
    FUN_0046b490(param_2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 4) = local_10;
    *(undefined4 *)(param_1 + 8) = local_c;
    if (((((param_4 == 0) && (*param_2 != '\0')) && (*param_2 == -0x11)) &&
        ((param_2[1] != '\0' && (param_2[1] == -0x45)))) &&
       ((param_2[2] != '\0' && (param_2[2] == -0x41)))) {
      param_4 = 1;
      *(undefined1 *)(param_1 + 0x44) = 1;
    }
    pcVar2 = (char *)FUN_00469ad0(param_2,param_4);
    if (pcVar2 == (char *)0x0) {
      if (*(char *)(param_1 + 0x2c) != '\0') {
        return (char *)0x0;
      }
      *(undefined1 *)(param_1 + 0x2c) = 1;
      *(undefined4 *)(param_1 + 0x30) = 0xc;
      puVar6 = PTR_s_Error_document_empty__0085f8a0 + 1;
      pcVar2 = PTR_s_Error_document_empty__0085f8a0;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    else {
      do {
        if ((*pcVar2 == '\0') ||
           (piVar3 = (int *)FUN_0046a2b0(pcVar2,param_4), piVar3 == (int *)0x0)) break;
        uVar4 = (**(code **)(*piVar3 + 8))(pcVar2,&local_10,param_4);
        FUN_00466860(piVar3);
        if ((param_4 == 0) && (iVar5 = (**(code **)(*piVar3 + 0x34))(), iVar5 != 0)) {
          iVar5 = (**(code **)(*piVar3 + 0x34))();
          pcVar2 = (char *)(*(int *)(iVar5 + 0x30) + 8);
          if (pcVar2 == (char *)0x0) {
            __wassert(L"enc",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x307);
          }
          if (*pcVar2 == '\0') {
            param_4 = 1;
          }
          else {
            cVar1 = FUN_00469c30(pcVar2,"UTF-8",1,0);
            if (cVar1 == '\0') {
              cVar1 = FUN_00469c30(pcVar2,&DAT_007c66bc,1,0);
              param_4 = 2 - (uint)(cVar1 != '\0');
            }
            else {
              param_4 = 1;
            }
          }
        }
        pcVar2 = (char *)FUN_00469ad0(uVar4,param_4);
      } while (pcVar2 != (char *)0x0);
      if (*(int *)(param_1 + 0x18) != 0) {
        return pcVar2;
      }
      if (*(char *)(param_1 + 0x2c) != '\0') {
        return (char *)0x0;
      }
      *(undefined1 *)(param_1 + 0x2c) = 1;
      *(undefined4 *)(param_1 + 0x30) = 0xc;
      puVar6 = PTR_s_Error_document_empty__0085f8a0 + 1;
      pcVar2 = PTR_s_Error_document_empty__0085f8a0;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
  }
  FUN_00466170(PTR_s_Error_document_empty__0085f8a0,(int)pcVar2 - (int)puVar6);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  return (char *)0x0;
}

