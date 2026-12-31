// hkOstream::operator<<(hkMatrix3d const&)  Linux 0x10fbdd0

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkMatrix3d const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkMatrix3d *param_1)

{
  printf((char *)this,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 0x20),
         *(undefined8 *)(param_1 + 0x40),"|%f,%f,%f|\n");
  printf((char *)this,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),
         *(undefined8 *)(param_1 + 0x48),"|%f,%f,%f|\n");
  printf((char *)this,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
         *(undefined8 *)(param_1 + 0x50),"|%f,%f,%f|\n");
  return this;
}

