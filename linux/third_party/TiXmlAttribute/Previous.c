// TiXmlAttribute::Previous() const  Linux 0x10e97b0

/* TiXmlAttribute::Previous() const */

long __thiscall TiXmlAttribute::Previous(TiXmlAttribute *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x30);
  if ((**(long **)(lVar1 + 0x28) == 0) && (**(long **)(lVar1 + 0x20) == 0)) {
    lVar1 = 0;
  }
  return lVar1;
}

