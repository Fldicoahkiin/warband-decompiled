// operator+(TiXmlString const&, TiXmlString const&)  Linux 0x10e7090

/* TEMPNAMEPLACEHOLDERVALUE(TiXmlString const&, TiXmlString const&) */

void * operator+(void *result,TiXmlString *param_2,TiXmlString *param_3)

{
  *(undefined8 **)result = &TiXmlString::nullrep_;
                    /* try { // try from 010e70b0 to 010e70da has its CatchHandler @ 010e70e3 */
  TiXmlString::reserve(result,**(long **)param_2 + **(long **)param_3);
  TiXmlString::append(result,(char *)(*(ulong **)param_2 + 2),**(ulong **)param_2);
  TiXmlString::append(result,(char *)(*(ulong **)param_3 + 2),**(ulong **)param_3);
  return result;
}

