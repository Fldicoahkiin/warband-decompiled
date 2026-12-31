// operator+(TiXmlString const&, char const*)  Linux 0x10e7110

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, char const*) */

TiXmlString * operator+(TiXmlString *param_1,char *param_2)

{
  size_t sVar1;
  char *in_RDX;
  
  *(undefined8 **)param_1 = &TiXmlString::nullrep_;
  sVar1 = strlen(in_RDX);
                    /* try { // try from 010e7142 to 010e7167 has its CatchHandler @ 010e7176 */
  TiXmlString::reserve(param_1,sVar1 + **(long **)param_2);
  TiXmlString::append(param_1,(char *)(*(ulong **)param_2 + 2),**(ulong **)param_2);
  TiXmlString::append(param_1,in_RDX,sVar1);
  return param_1;
}

