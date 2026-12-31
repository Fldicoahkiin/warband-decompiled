// TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)  Windows 0x46a0d0

char * FUN_0046a0d0(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  int iVar8;
  
  *param_3 = 0;
  cVar1 = param_1[1];
  if ((cVar1 != '\0') && (cVar1 == '#')) {
    if (param_1[2] != '\0') {
      iVar5 = 0;
      iVar6 = 1;
      if (param_1[2] == 'x') {
        if (((param_1[3] != '\0') &&
            (pcVar2 = (char *)FUN_00629220(param_1 + 3,0x3b), pcVar2 != (char *)0x0)) &&
           (*pcVar2 != '\0')) {
          iVar8 = (int)pcVar2 - (int)param_1;
          cVar1 = pcVar2[-1];
          while (cVar1 != 'x') {
            if ((cVar1 < '0') || ('9' < cVar1)) {
              if ((cVar1 < 'a') || ('f' < cVar1)) {
                if (cVar1 < 'A') {
                  return (char *)0x0;
                }
                if ('F' < cVar1) {
                  return (char *)0x0;
                }
                iVar4 = cVar1 + -0x37;
              }
              else {
                iVar4 = cVar1 + -0x57;
              }
            }
            else {
              iVar4 = cVar1 + -0x30;
            }
            iVar5 = iVar5 + iVar4 * iVar6;
            iVar6 = iVar6 << 4;
            cVar1 = pcVar2[-2];
            pcVar2 = pcVar2 + -1;
          }
LAB_0046a1e0:
          if (param_4 == 1) {
            FUN_004696f0(iVar5,param_2,param_3);
            return param_1 + iVar8 + 1;
          }
          *param_2 = (char)iVar5;
          *param_3 = 1;
          return param_1 + iVar8 + 1;
        }
      }
      else {
        pcVar2 = (char *)FUN_00629220(param_1 + 2,0x3b);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          iVar8 = (int)pcVar2 - (int)param_1;
          cVar1 = pcVar2[-1];
          while (cVar1 != '#') {
            if (cVar1 < '0') {
              return (char *)0x0;
            }
            if ('9' < cVar1) {
              return (char *)0x0;
            }
            iVar5 = iVar5 + (cVar1 + -0x30) * iVar6;
            iVar6 = iVar6 * 10;
            cVar1 = pcVar2[-2];
            pcVar2 = pcVar2 + -1;
          }
          goto LAB_0046a1e0;
        }
      }
      return (char *)0x0;
    }
  }
  iVar6 = 0;
  ppuVar7 = &PTR_DAT_0085f8b0;
  do {
    iVar5 = _strncmp(*ppuVar7,param_1,(size_t)ppuVar7[1]);
    if (iVar5 == 0) {
      pcVar3 = (&PTR_DAT_0085f8b0)[iVar6 * 3];
      pcVar2 = pcVar3 + 1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar3 - (int)pcVar2 != (&DAT_0085f8b4)[iVar6 * 3]) {
        __wassert(L"strlen( entity[i].str ) == entity[i].strLength",
                  L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x209);
      }
      *param_2 = (&DAT_0085f8b8)[iVar6 * 0xc];
      *param_3 = 1;
      return param_1 + (&DAT_0085f8b4)[iVar6 * 3];
    }
    ppuVar7 = ppuVar7 + 3;
    iVar6 = iVar6 + 1;
  } while ((int)ppuVar7 < 0x85f8ec);
  *param_2 = *param_1;
  return param_1 + 1;
}

