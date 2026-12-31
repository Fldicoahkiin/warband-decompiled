// TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ecfa0

/* TiXmlElement::ReadValue(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::ReadValue(TiXmlElement *this,undefined8 param_1,undefined8 param_2,undefined4 param_4)

{
  char cVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  TiXmlText *this_00;
  TiXmlNode *pTVar4;
  bool bVar5;
  
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (pcVar3 != (char *)0x0) {
    cVar1 = *pcVar3;
    while( true ) {
      if (cVar1 == '\0') {
        return pcVar3;
      }
      if (cVar1 == '<') {
        cVar1 = TiXmlBase::StringEqual(pcVar3,&DAT_014348af,0,param_4);
        if (cVar1 != '\0') {
          return pcVar3;
        }
        pTVar4 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar3,param_4);
        if (pTVar4 == (TiXmlNode *)0x0) {
          return (char *)0x0;
        }
        param_1 = (**(code **)(*(long *)pTVar4 + 0x18))(pTVar4,pcVar3,param_2,param_4);
        TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar4);
      }
      else {
        this_00 = ::operator_new(0x58);
                    /* try { // try from 010ed07a to 010ed07e has its CatchHandler @ 010ed1aa */
        TiXmlNode::TiXmlNode((TiXmlNode *)this_00,4);
        *(undefined ***)this_00 = &PTR__TiXmlText_014418f0;
                    /* try { // try from 010ed091 to 010ed095 has its CatchHandler @ 010ed18f */
        TiXmlString::assign((TiXmlString *)(this_00 + 0x38),"",0);
        bVar5 = TiXmlBase::condenseWhiteSpace == '\0';
        this_00[0x50] = (TiXmlText)0x0;
        if (bVar5) {
          param_1 = TiXmlText::Parse(this_00,param_1,param_2,param_4);
          cVar1 = TiXmlText::Blank(this_00);
        }
        else {
          param_1 = TiXmlText::Parse(this_00,pcVar3,param_2,param_4);
          cVar1 = TiXmlText::Blank(this_00);
        }
        if (cVar1 == '\0') {
          TiXmlNode::LinkEndChild((TiXmlNode *)this,(TiXmlNode *)this_00);
        }
        else if (*(code **)(*(long *)this_00 + 8) == TiXmlText::~TiXmlText) {
          *(undefined ***)this_00 = &PTR__TiXmlText_014418f0;
          TiXmlNode::~TiXmlNode((TiXmlNode *)this_00);
          ::operator_delete(this_00);
        }
        else {
          (**(code **)(*(long *)this_00 + 8))(this_00);
        }
      }
      pcVar3 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
      if (pcVar3 == (char *)0x0) break;
      cVar1 = *pcVar3;
    }
  }
  if (pTVar2 != (TiXmlDocument *)0x0) {
    TiXmlDocument::SetError(pTVar2,5,0,0,param_4);
  }
  return (char *)0x0;
}

