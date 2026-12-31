// hkOArchive::write8(signed char)  Linux 0x10fa3f0

/* hkOArchive::write8(signed char) */

void __thiscall hkOArchive::write8(hkOArchive *this,undefined1 param_2)

{
  undefined1 local_c [12];
  
  local_c[0] = param_2;
  (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),local_c,1);
  return;
}

