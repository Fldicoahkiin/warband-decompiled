// TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ec7c0

/* TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlComment::Parse(TiXmlComment *this,undefined8 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  TiXmlString *this_00;
  char cVar1;
  TiXmlDocument *pTVar2;
  long lVar3;
  char *pcVar4;
  
  this_00 = (TiXmlString *)(this + 0x38);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  TiXmlString::assign(this_00,"",0);
  lVar3 = TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,lVar3,param_4);
    *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
  }
  cVar1 = TiXmlBase::StringEqual(lVar3,&DAT_01440ecb,0,param_4);
  if (cVar1 == '\0') {
    if (pTVar2 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar2,10,lVar3,param_2,param_4);
      return (char *)0x0;
    }
  }
  else {
    pcVar4 = (char *)(lVar3 + 4);
    TiXmlString::assign(this_00,"",0);
    if (pcVar4 != (char *)0x0) {
      cVar1 = *(char *)(lVar3 + 4);
      while( true ) {
        if (cVar1 == '\0') {
          return pcVar4;
        }
        cVar1 = TiXmlBase::StringEqual(pcVar4,"-->",0,param_4);
        if (cVar1 != '\0') {
          if (*pcVar4 == '\0') {
            return pcVar4;
          }
          return pcVar4 + 3;
        }
        TiXmlString::append(this_00,pcVar4,1);
        pcVar4 = pcVar4 + 1;
        if (pcVar4 == (char *)0x0) break;
        cVar1 = *pcVar4;
      }
    }
  }
  return (char *)0x0;
}

