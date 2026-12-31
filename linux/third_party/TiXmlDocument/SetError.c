// TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ebf90

/* TiXmlDocument::SetError(int, char const*, TiXmlParsingData*, TiXmlEncoding) */

void __thiscall
TiXmlDocument::SetError
          (TiXmlDocument *this,int param_1,long param_2,TiXmlParsingData *param_3,undefined4 param_5
          )

{
  char *__s;
  size_t sVar1;
  
  if (this[0x50] == (TiXmlDocument)0x0) {
    if (0xe < param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("err > 0 && err < TIXML_ERROR_STRING_COUNT",
                    "/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x326,
                    "void TiXmlDocument::SetError(int, const char*, TiXmlParsingData*, TiXmlEncoding)"
                   );
    }
    *(int *)(this + 0x54) = param_1;
    this[0x50] = (TiXmlDocument)0x1;
    __s = (&TiXmlBase::errorString)[param_1];
    sVar1 = strlen(__s);
    TiXmlString::assign((TiXmlString *)(this + 0x58),__s,sVar1);
    *(undefined4 *)(this + 0x68) = 0xffffffff;
    *(undefined4 *)(this + 100) = 0xffffffff;
    if ((param_2 != 0) && (param_3 != (TiXmlParsingData *)0x0)) {
      TiXmlParsingData::Stamp(param_3,param_2,param_5);
      *(undefined8 *)(this + 100) = *(undefined8 *)param_3;
    }
  }
  return;
}

