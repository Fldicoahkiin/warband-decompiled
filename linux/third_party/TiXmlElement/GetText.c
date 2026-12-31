// TiXmlElement::GetText() const  Linux 0x10e8ea0

/* TiXmlElement::GetText() const */

long __thiscall TiXmlElement::GetText(TiXmlElement *this)

{
  long lVar1;
  
  if (*(long **)(this + 0x28) == (long *)0x0) {
    return 0;
  }
  lVar1 = (**(code **)(**(long **)(this + 0x28) + 0x40))();
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(long *)(lVar1 + 0x38) + 0x10;
  }
  return lVar1;
}

