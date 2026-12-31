// hkRefPtr<hkcdPlanarGeometryPlanesCollection>::operator=(hkcdPlanarGeometryPlanesCollection*)  Linux 0x1134ad0

/* hkRefPtr<hkcdPlanarGeometryPlanesCollection>::TEMPNAMEPLACEHOLDERVALUE(hkcdPlanarGeometryPlanesCollection*)
    */

void __thiscall
hkRefPtr<hkcdPlanarGeometryPlanesCollection>::operator=
          (hkRefPtr<hkcdPlanarGeometryPlanesCollection> *this,
          hkcdPlanarGeometryPlanesCollection *param_1)

{
  if ((param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_01127be0(param_1);
  }
  if ((*(long *)this != 0) && (*(short *)(*(long *)this + 10) != 0)) {
    FUN_01127c10();
  }
  *(hkcdPlanarGeometryPlanesCollection **)this = param_1;
  return;
}

