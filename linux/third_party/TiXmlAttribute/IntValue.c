// TiXmlAttribute::IntValue() const  Linux 0x10e9f30

/* TiXmlAttribute::IntValue() const */

void __thiscall TiXmlAttribute::IntValue(TiXmlAttribute *this)

{
  strtol((char *)(*(long *)(this + 0x28) + 0x10),(char **)0x0,10);
  return;
}

