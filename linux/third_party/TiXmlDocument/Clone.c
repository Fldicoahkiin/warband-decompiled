// TiXmlDocument::Clone() const  Linux 0x10e9660

/* TiXmlDocument::Clone() const */

TiXmlDocument * __thiscall TiXmlDocument::Clone(TiXmlDocument *this)

{
  TiXmlDocument *this_00;
  
  this_00 = ::operator_new(0x70);
                    /* try { // try from 010e9679 to 010e967d has its CatchHandler @ 010e9693 */
  TiXmlDocument(this_00);
  CopyTo(this,this_00);
  return this_00;
}

