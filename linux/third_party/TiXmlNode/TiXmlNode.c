// TiXmlNode::TiXmlNode(TiXmlNode::NodeType)  Linux 0x10e7f80

/* TiXmlNode::TiXmlNode(TiXmlNode::NodeType) */

void __thiscall TiXmlNode::TiXmlNode(TiXmlNode *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = &DAT_01441710;
  *(undefined8 **)(this + 0x38) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = param_2;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}

