// TiXmlElement::Clone() const  Linux 0x10eac50

/* TiXmlElement::Clone() const */

TiXmlElement * __thiscall TiXmlElement::Clone(TiXmlElement *this)

{
  long lVar1;
  TiXmlElement *this_00;
  
  lVar1 = *(long *)(this + 0x38);
  this_00 = ::operator_new(0x90);
                    /* try { // try from 010eac72 to 010eac76 has its CatchHandler @ 010eac8a */
  TiXmlElement(this_00,(char *)(lVar1 + 0x10));
  CopyTo(this,this_00);
  return this_00;
}

