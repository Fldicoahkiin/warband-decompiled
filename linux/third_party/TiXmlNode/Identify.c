// TiXmlNode::Identify(char const*, TiXmlEncoding)  Linux 0x10ec230

/* TiXmlNode::Identify(char const*, TiXmlEncoding) */

TiXmlNode * __thiscall TiXmlNode::Identify(TiXmlNode *this,undefined8 param_1,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  TiXmlNode *this_00;
  
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_3);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '<')) {
    return (TiXmlNode *)0x0;
  }
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(pcVar4,param_3);
  if (pcVar4 == (char *)0x0) {
    return (TiXmlNode *)0x0;
  }
  if (*pcVar4 == '\0') {
    return (TiXmlNode *)0x0;
  }
  cVar2 = TiXmlBase::StringEqual(pcVar4,"<?xml",1,param_3);
  if (cVar2 == '\0') {
    cVar2 = TiXmlBase::StringEqual(pcVar4,&DAT_01440ecb,0,param_3);
    if (cVar2 == '\0') {
      cVar2 = TiXmlBase::StringEqual(pcVar4,&DAT_01440f54,0,param_3);
      if (cVar2 == '\0') {
        cVar2 = TiXmlBase::StringEqual(pcVar4,&DAT_01441c5c,0,param_3);
        if (cVar2 == '\0') {
          bVar1 = pcVar4[1];
          if (((0x7e < bVar1) || (iVar3 = isalpha((uint)bVar1), bVar1 == 0x5f)) || (iVar3 != 0)) {
            this_00 = ::operator_new(0x90);
                    /* try { // try from 010ec3ed to 010ec3f1 has its CatchHandler @ 010ec40c */
            TiXmlElement::TiXmlElement((TiXmlElement *)this_00,"");
            goto LAB_010ec2b9;
          }
          this_00 = ::operator_new(0x50);
                    /* try { // try from 010ec3a4 to 010ec3a8 has its CatchHandler @ 010ec3f7 */
          TiXmlNode(this_00,3);
        }
        else {
          this_00 = ::operator_new(0x50);
                    /* try { // try from 010ec3cd to 010ec3d1 has its CatchHandler @ 010ec40a */
          TiXmlNode(this_00,3);
        }
        *(undefined ***)this_00 = &PTR__TiXmlUnknown_01441a38;
      }
      else {
        this_00 = ::operator_new(0x58);
                    /* try { // try from 010ec30f to 010ec313 has its CatchHandler @ 010ec41d */
        TiXmlNode(this_00,4);
        *(undefined ***)this_00 = &PTR__TiXmlText_014418f0;
                    /* try { // try from 010ec326 to 010ec32a has its CatchHandler @ 010ec410 */
        TiXmlString::assign((TiXmlString *)(this_00 + 0x38),"",0);
        this_00[0x50] = (TiXmlNode)0x1;
      }
    }
    else {
      this_00 = ::operator_new(0x50);
                    /* try { // try from 010ec34d to 010ec351 has its CatchHandler @ 010ec40e */
      TiXmlNode(this_00,2);
      *(undefined ***)this_00 = &PTR__TiXmlComment_01441850;
    }
  }
  else {
    this_00 = ::operator_new(0x68);
                    /* try { // try from 010ec295 to 010ec299 has its CatchHandler @ 010ec41f */
    TiXmlNode(this_00,5);
    *(undefined ***)this_00 = &PTR__TiXmlDeclaration_01441990;
    *(undefined8 **)(this_00 + 0x50) = &TiXmlString::nullrep_;
    *(undefined8 **)(this_00 + 0x58) = &TiXmlString::nullrep_;
    *(undefined8 **)(this_00 + 0x60) = &TiXmlString::nullrep_;
  }
LAB_010ec2b9:
  *(TiXmlNode **)(this_00 + 0x18) = this;
  return this_00;
}

