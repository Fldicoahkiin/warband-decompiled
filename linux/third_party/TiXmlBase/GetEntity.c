// TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding)  Linux 0x10eb890

/* TiXmlBase::GetEntity(char const*, char*, int*, TiXmlEncoding) */

char * TiXmlBase::GetEntity(char *param_1,char *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined **ppuVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  
  *param_3 = 0;
  if ((param_1[1] != '#') || (param_1[2] == '\0')) {
    ppuVar5 = &entity;
    iVar9 = 0;
    do {
      uVar8 = *(uint *)(ppuVar5 + 1);
      pcVar3 = *ppuVar5;
      iVar2 = strncmp(pcVar3,param_1,(ulong)uVar8);
      if (iVar2 == 0) {
        sVar4 = strlen(pcVar3);
        if (uVar8 != sVar4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("strlen( entity[i].str ) == entity[i].strLength",
                        "/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x209,
                        "static const char* TiXmlBase::GetEntity(const char*, char*, int*, TiXmlEncoding)"
                       );
        }
        *param_2 = (&DAT_019dd20c)[(long)iVar9 * 0x10];
        *param_3 = 1;
        return param_1 + (uint)(&DAT_019dd208)[(long)iVar9 * 4];
      }
      iVar9 = iVar9 + 1;
      ppuVar5 = ppuVar5 + 2;
    } while (iVar9 != 5);
    *param_2 = *param_1;
    return param_1 + 1;
  }
  if (param_1[2] == 'x') {
    if (param_1[3] == '\0') {
      return (char *)0x0;
    }
    pcVar3 = strchr(param_1 + 3,0x3b);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    pcVar7 = pcVar3 + -1;
    cVar1 = pcVar3[-1];
    lVar6 = (long)pcVar3 - (long)param_1;
    if (cVar1 != 'x') {
      iVar9 = 1;
      uVar8 = 0;
      do {
        iVar2 = (int)cVar1;
        if ((byte)(cVar1 - 0x30U) < 10) {
          uVar8 = uVar8 + (iVar2 + -0x30) * iVar9;
        }
        else if ((byte)(cVar1 + 0x9fU) < 6) {
          uVar8 = uVar8 + (iVar2 + -0x57) * iVar9;
        }
        else {
          if (5 < (byte)(cVar1 + 0xbfU)) {
            return (char *)0x0;
          }
          uVar8 = uVar8 + (iVar2 + -0x37) * iVar9;
        }
        pcVar7 = pcVar7 + -1;
        cVar1 = *pcVar7;
        iVar9 = iVar9 << 4;
      } while (cVar1 != 'x');
      goto LAB_010eb996;
    }
  }
  else {
    pcVar3 = strchr(param_1 + 2,0x3b);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    pcVar7 = pcVar3 + -1;
    cVar1 = pcVar3[-1];
    lVar6 = (long)pcVar3 - (long)param_1;
    if (cVar1 != '#') {
      uVar8 = 0;
      iVar9 = 1;
      do {
        if (9 < (byte)(cVar1 - 0x30U)) {
          return (char *)0x0;
        }
        pcVar7 = pcVar7 + -1;
        iVar2 = (cVar1 + -0x30) * iVar9;
        iVar9 = iVar9 * 10;
        uVar8 = uVar8 + iVar2;
        cVar1 = *pcVar7;
      } while (cVar1 != '#');
      goto LAB_010eb996;
    }
  }
  uVar8 = 0;
LAB_010eb996:
  if (param_4 == 1) {
    ConvertUTF32ToUTF8(uVar8,param_2,param_3);
  }
  else {
    *param_2 = (char)uVar8;
    *param_3 = 1;
  }
  return param_1 + lVar6 + 1;
}

