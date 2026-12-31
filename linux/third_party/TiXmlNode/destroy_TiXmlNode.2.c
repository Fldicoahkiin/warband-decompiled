// TiXmlNode::~TiXmlNode()  Linux 0x10e8130

/* TiXmlNode::~TiXmlNode() */

void __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  ~TiXmlNode(this);
  ::operator_delete(this);
  return;
}

