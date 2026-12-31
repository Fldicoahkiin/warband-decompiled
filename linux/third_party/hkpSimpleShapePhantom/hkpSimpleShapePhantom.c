// hkpSimpleShapePhantom::hkpSimpleShapePhantom(hkpShape const*, hkTransformf const&, unsigned int)  Linux 0x1262af0

/* hkpSimpleShapePhantom::hkpSimpleShapePhantom(hkpShape const*, hkTransformf const&, unsigned int)
    */

void __thiscall
hkpSimpleShapePhantom::hkpSimpleShapePhantom
          (hkpSimpleShapePhantom *this,hkpShape *param_1,hkTransformf *param_2,uint param_3)

{
  hkpShapePhantom::hkpShapePhantom((hkpShapePhantom *)this,param_1,param_2);
  *(uint *)(this + 0x4c) = param_3;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0x80000000;
  this[0x1b0] = (hkpSimpleShapePhantom)0x0;
  *(undefined ***)this = &PTR__hkpSimpleShapePhantom_019ca410;
  return;
}

