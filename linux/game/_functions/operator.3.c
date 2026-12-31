// operator+(TiXmlString const&, char const*)  Linux 0x10e7110

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, char const*) */

void * operator+(void *result,TiXmlString *param_2,char *param_3)

{
  size_t sVar1;
  
  *(undefined8 **)result = &TiXmlString::nullrep_;
  sVar1 = strlen(param_3);
                    /* try { // try from 010e7142 to 010e7167 has its CatchHandler @ 010e7176 */
  TiXmlString::reserve(result,sVar1 + **(long **)param_2);
  TiXmlString::append(result,(char *)(*(ulong **)param_2 + 2),**(ulong **)param_2);
  TiXmlString::append(result,param_3,sVar1);
  return result;
}

