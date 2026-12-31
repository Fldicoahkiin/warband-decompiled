// hkOstream::operator<<(hkTransformd const&)  Linux 0x10fbf90

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkTransformd const&) */

void __thiscall hkOstream::operator<<(hkOstream *this,hkTransformd *param_1)

{
  hkOstream *this_00;
  
  this_00 = (hkOstream *)operator<<(this,(hkMatrix3d *)param_1);
  operator<<(this_00,(hkVector4d *)(param_1 + 0x60));
  return;
}

