// hkUFloat8::operator=(double const&)  Linux 0x1380590

/* hkUFloat8::TEMPNAMEPLACEHOLDERVALUE(double const&) */

void __thiscall hkUFloat8::operator=(hkUFloat8 *this,double *param_1)

{
  float local_c [3];
  
  local_c[0] = (float)*param_1;
  operator=(this,local_c);
  return;
}

