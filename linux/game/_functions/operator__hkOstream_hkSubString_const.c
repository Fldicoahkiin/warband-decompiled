// operator<<(hkOstream&, hkSubString const&)  Linux 0x138f2d0

/* TEMPNAMEPLACEHOLDERVALUE(hkOstream&, hkSubString const&) */

hkOstream * operator<<(hkOstream *param_1,hkSubString *param_2)

{
  hkOstream::write((char *)param_1,(int)*(undefined8 *)param_2);
  return param_1;
}

