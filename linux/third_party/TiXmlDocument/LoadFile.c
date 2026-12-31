// TiXmlDocument::LoadFile(_IO_FILE*, TiXmlEncoding)  Linux 0x10e90c0

/* TiXmlDocument::LoadFile(_IO_FILE*, TiXmlEncoding) */

byte __thiscall TiXmlDocument::LoadFile(TiXmlDocument *this,FILE *param_1,undefined4 param_3)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  size_t __size;
  char *__ptr;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  
  if (param_1 != (FILE *)0x0) {
    plVar4 = *(long **)(this + 0x28);
    while (plVar4 != (long *)0x0) {
      plVar2 = (long *)plVar4[9];
      (**(code **)(*plVar4 + 8))();
      plVar4 = plVar2;
    }
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0xc) = 0xffffffff;
    *(undefined4 *)(this + 8) = 0xffffffff;
    fseek(param_1,0,2);
    __size = ftell(param_1);
    fseek(param_1,0,0);
    if ((long)__size < 1) {
      SetError(this,0xc,0,0,0);
      return 0;
    }
    __ptr = operator_new__(__size + 1);
    *__ptr = '\0';
    sVar5 = fread(__ptr,__size,1,param_1);
    if (sVar5 == 1) {
      pcVar1 = __ptr + __size;
      *pcVar1 = '\0';
      cVar8 = *__ptr;
      pcVar6 = __ptr;
      pcVar7 = __ptr;
      while( true ) {
        if (cVar8 == '\0') {
          if (pcVar1 < pcVar6) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("q <= (buf+length)","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                          0x434,"bool TiXmlDocument::LoadFile(FILE*, TiXmlEncoding)");
          }
          lVar3 = *(long *)this;
          *pcVar6 = '\0';
          (**(code **)(lVar3 + 0x18))(this,__ptr,0,param_3);
          operator_delete__(__ptr);
          return (byte)this[0x50] ^ 1;
        }
        if (pcVar1 <= pcVar7) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("p < (buf+length)","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                        0x425,"bool TiXmlDocument::LoadFile(FILE*, TiXmlEncoding)");
        }
        if (pcVar1 < pcVar6) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("q <= (buf+length)","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                        0x426,"bool TiXmlDocument::LoadFile(FILE*, TiXmlEncoding)");
        }
        if (pcVar7 < pcVar6) break;
        if (cVar8 == '\r') {
          *pcVar6 = '\n';
          cVar8 = pcVar7[1];
          if (cVar8 == '\n') {
            cVar8 = pcVar7[2];
            pcVar7 = pcVar7 + 2;
          }
          else {
            pcVar7 = pcVar7 + 1;
          }
        }
        else {
          *pcVar6 = cVar8;
          pcVar7 = pcVar7 + 1;
          cVar8 = *pcVar7;
        }
        pcVar6 = pcVar6 + 1;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("q <= p","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x427,
                    "bool TiXmlDocument::LoadFile(FILE*, TiXmlEncoding)");
    }
    operator_delete__(__ptr);
  }
  SetError(this,2,0,0,0);
  return 0;
}

