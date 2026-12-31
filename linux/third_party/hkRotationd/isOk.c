// hkRotationd::isOk() const  Linux 0x1392660

/* hkRotationd::isOk() const */

undefined8 hkRotationd::isOk(void)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = isOrthonormal(1e-05);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = hkMatrix3d::isOk();
  return uVar2;
}

