// TiXmlNode::GetDocument() const  Linux 0x10e8620

/* TiXmlNode::GetDocument() const */

undefined8 __thiscall TiXmlNode::GetDocument(TiXmlNode *this)

{
  long lVar1;
  undefined8 uVar2;
  
  if (this == (TiXmlNode *)0x0) {
    return 0;
  }
  do {
    lVar1 = (**(code **)(*(long *)this + 0x20))(this);
    if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x010e8652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*(long *)this + 0x20))(this);
      return uVar2;
    }
    this = *(TiXmlNode **)(this + 0x18);
  } while (this != (TiXmlNode *)0x0);
  return 0;
}

