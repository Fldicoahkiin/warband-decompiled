// operator+(char const*, TiXmlString const&)  Linux 0x10e71a0

/* TEMPNAMEPLACEHOLDERVALUE(char const*, TiXmlString const&) */

char * operator+(char *param_1,TiXmlString *param_2)

{
  size_t sVar1;
  long *in_RDX;
  
  *(undefined8 **)param_1 = &TiXmlString::nullrep_;
  sVar1 = strlen((char *)param_2);
                    /* try { // try from 010e71d2 to 010e71f7 has its CatchHandler @ 010e7206 */
  TiXmlString::reserve((TiXmlString *)param_1,sVar1 + *(long *)*in_RDX);
  TiXmlString::append((TiXmlString *)param_1,(char *)param_2,sVar1);
  TiXmlString::append((TiXmlString *)param_1,(char *)((ulong *)*in_RDX + 2),*(ulong *)*in_RDX);
  return param_1;
}

