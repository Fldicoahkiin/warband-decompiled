// TiXmlNode::IterateChildren(TiXmlNode const*) const  Linux 0x10e8300

/* TiXmlNode::IterateChildren(TiXmlNode const*) const */

undefined8 __thiscall TiXmlNode::IterateChildren(TiXmlNode *this,TiXmlNode *param_1)

{
  if (param_1 == (TiXmlNode *)0x0) {
    return *(undefined8 *)(this + 0x28);
  }
  if (this != *(TiXmlNode **)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("previous->parent == this","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                  0x18b,"const TiXmlNode* TiXmlNode::IterateChildren(const TiXmlNode*) const");
  }
  return *(undefined8 *)(param_1 + 0x48);
}

