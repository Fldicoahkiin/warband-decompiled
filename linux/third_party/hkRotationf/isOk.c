// hkRotationf::isOk() const  Linux 0x10fdc10

/* hkRotationf::isOk() const */

undefined8 __thiscall hkRotationf::isOk(hkRotationf *this)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = isOrthonormal(this,1e-05);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = hkMatrix3f::isOk((hkMatrix3f *)this);
  return uVar2;
}

