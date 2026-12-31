// TiXmlAttribute::Next() const  Linux 0x10e9780

/* TiXmlAttribute::Next() const */

long __thiscall TiXmlAttribute::Next(TiXmlAttribute *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x38);
  if ((**(long **)(lVar1 + 0x28) == 0) && (**(long **)(lVar1 + 0x20) == 0)) {
    lVar1 = 0;
  }
  return lVar1;
}

