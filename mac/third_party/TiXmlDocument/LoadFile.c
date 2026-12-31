// TiXmlDocument::LoadFile(_IO_FILE*, TiXmlEncoding)  macOS 0x100a24a1c

ulong FUN_100a24a1c(long *param_1)

{
  long *plVar1;
  long lVar2;
  FILE *pFVar3;
  size_t sVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 *local_30;
  
  FUN_1008f1b36(&local_30,param_1[7] + 0x10);
  FUN_100a66d16(param_1 + 7,local_30 + 2,*local_30);
  pFVar3 = _fopen((char *)(param_1[7] + 0x10),"rb");
  if (pFVar3 == (FILE *)0x0) {
    uVar11 = 0;
    FUN_1008f08c2(param_1,2,0,0,0);
  }
  else {
    plVar1 = (long *)param_1[5];
    while (plVar1 != (long *)0x0) {
      lVar2 = *plVar1;
      plVar1 = (long *)plVar1[9];
      (**(code **)(lVar2 + 8))();
    }
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[1] = -1;
    _fseek(pFVar3,0,2);
    sVar4 = _ftell(pFVar3);
    _fseek(pFVar3,0,0);
    if ((long)sVar4 < 1) {
      uVar11 = 0;
      FUN_1008f08c2(param_1,0xc,0,0,0);
    }
    else {
      pcVar5 = operator_new__(sVar4 + 1);
      *pcVar5 = '\0';
      sVar6 = _fread(pcVar5,sVar4,1,pFVar3);
      if (sVar6 == 1) {
        pcVar7 = pcVar5 + sVar4;
        pcVar5[sVar4] = '\0';
        cVar9 = *pcVar5;
        pcVar8 = pcVar5;
        if (cVar9 != '\0') {
          pcVar10 = pcVar5;
          do {
            if (pcVar7 <= pcVar10) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("LoadFile","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x425,
                            "p < (buf+length)");
            }
            if (pcVar7 < pcVar8) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("LoadFile","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x426,
                            "q <= (buf+length)");
            }
            if (pcVar10 < pcVar8) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("LoadFile","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x427,
                            "q <= p");
            }
            if (cVar9 == '\r') {
              *pcVar8 = '\n';
              if (pcVar10[1] == '\n') {
                pcVar10 = pcVar10 + 2;
              }
              else {
                pcVar10 = pcVar10 + 1;
              }
            }
            else {
              pcVar10 = pcVar10 + 1;
              *pcVar8 = cVar9;
            }
            pcVar8 = pcVar8 + 1;
            cVar9 = *pcVar10;
          } while (cVar9 != '\0');
        }
        if (pcVar7 < pcVar8) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("LoadFile","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0x434,
                        "q <= (buf+length)");
        }
        *pcVar8 = '\0';
        (**(code **)(*param_1 + 0x18))(param_1,pcVar5,0,0);
        operator_delete__(pcVar5);
        uVar11 = CONCAT71((int7)((ulong)pcVar5 >> 8),(char)param_1[10] == '\0');
      }
      else {
        operator_delete__(pcVar5);
        uVar11 = 0;
        FUN_1008f08c2(param_1,2,0,0,0);
      }
    }
    _fclose(pFVar3);
  }
  if ((local_30 != &DAT_103886bc8) && (local_30 != (undefined8 *)0x0)) {
    operator_delete__(local_30);
  }
  return uVar11 & 0xffffffff;
}

