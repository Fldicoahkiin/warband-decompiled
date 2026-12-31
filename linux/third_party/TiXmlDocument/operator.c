// TiXmlDocument::operator=(TiXmlDocument const&)  Linux 0x10e9610

/* TiXmlDocument::TEMPNAMEPLACEHOLDERVALUE(TiXmlDocument const&) */

TiXmlDocument * __thiscall TiXmlDocument::operator=(TiXmlDocument *this,TiXmlDocument *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x28);
  while (plVar2 != (long *)0x0) {
    plVar1 = (long *)plVar2[9];
    (**(code **)(*plVar2 + 8))();
    plVar2 = plVar1;
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  CopyTo(param_1,this);
  return this;
}

