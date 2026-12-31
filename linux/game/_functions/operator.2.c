// operator+(TiXmlString const&, TiXmlString const&)  Linux 0x10e7090

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, TiXmlString const&) */

TiXmlString * operator+(TiXmlString *param_1,TiXmlString *param_2)

{
  long *in_RDX;
  
  *(undefined8 **)param_1 = &TiXmlString::nullrep_;
                    /* try { // try from 010e70b0 to 010e70da has its CatchHandler @ 010e70e3 */
  TiXmlString::reserve(param_1,**(long **)param_2 + *(long *)*in_RDX);
  TiXmlString::append(param_1,(char *)(*(ulong **)param_2 + 2),**(ulong **)param_2);
  TiXmlString::append(param_1,(char *)((ulong *)*in_RDX + 2),*(ulong *)*in_RDX);
  return param_1;
}

