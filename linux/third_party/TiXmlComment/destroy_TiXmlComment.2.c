// TiXmlComment::~TiXmlComment()  Linux 0x10eb310

/* TiXmlComment::~TiXmlComment() */

void __thiscall TiXmlComment::~TiXmlComment(TiXmlComment *this)

{
  *(undefined ***)this = &PTR__TiXmlComment_01441850;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  ::operator_delete(this);
  return;
}

