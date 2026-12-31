// TiXmlNode::~TiXmlNode()  Linux 0x10e7fe0

/* TiXmlNode::~TiXmlNode() */

void __thiscall TiXmlNode::~TiXmlNode(TiXmlNode *this)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  *(undefined **)this = &DAT_01441710;
  plVar3 = *(long **)(this + 0x28);
  while (plVar3 != (long *)0x0) {
    plVar1 = (long *)plVar3[9];
    (**(code **)(*plVar3 + 8))();
    plVar3 = plVar1;
  }
  puVar2 = *(undefined8 **)(this + 0x38);
  if ((puVar2 == (undefined8 *)0x0) || (puVar2 == &TiXmlString::nullrep_)) {
    return;
  }
  operator_delete__(puVar2);
  return;
}

