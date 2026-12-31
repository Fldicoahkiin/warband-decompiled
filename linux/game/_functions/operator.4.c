// operator+(char const*, TiXmlString const&)  Linux 0x10e71a0

/* TEMPNAMEPLACEHOLDERVALUE(char const*, TiXmlString const&) */

void * operator+(void *result,char *param_2,TiXmlString *param_3)

{
  size_t sVar1;
  
  *(undefined8 **)result = &TiXmlString::nullrep_;
  sVar1 = strlen(param_2);
                    /* try { // try from 010e71d2 to 010e71f7 has its CatchHandler @ 010e7206 */
  TiXmlString::reserve(result,sVar1 + **(long **)param_3);
  TiXmlString::append(result,param_2,sVar1);
  TiXmlString::append(result,(char *)(*(ulong **)param_3 + 2),**(ulong **)param_3);
  return result;
}

