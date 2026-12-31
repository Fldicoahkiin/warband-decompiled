// hkRefPtr<hkcdPlanarGeometry::VertexStorage>::setAndDontIncrementRefCount(hkcdPlanarGeometry::VertexStorage*)  Linux 0x1134a90

/* hkRefPtr<hkcdPlanarGeometry::VertexStorage>::setAndDontIncrementRefCount(hkcdPlanarGeometry::VertexStorage*)
    */

void __thiscall
hkRefPtr<hkcdPlanarGeometry::VertexStorage>::setAndDontIncrementRefCount
          (hkRefPtr<hkcdPlanarGeometry::VertexStorage> *this,VertexStorage *param_1)

{
  VertexStorage *pVVar1;
  
  pVVar1 = *(VertexStorage **)this;
  if (((pVVar1 != (VertexStorage *)0x0) && (pVVar1 != param_1)) && (*(short *)(pVVar1 + 10) != 0)) {
    FUN_01127c10();
  }
  *(VertexStorage **)this = param_1;
  return;
}

