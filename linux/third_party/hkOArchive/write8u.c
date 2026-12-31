// hkOArchive::write8u(unsigned char)  Linux 0x10fa420

/* hkOArchive::write8u(unsigned char) */

void __thiscall hkOArchive::write8u(hkOArchive *this,uchar param_1)

{
  uchar local_c [12];
  
  local_c[0] = param_1;
  (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),local_c,1);
  return;
}

