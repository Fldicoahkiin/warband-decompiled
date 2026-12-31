// hkpCachingShapePhantom::hkpCachingShapePhantom(hkpShape const*, hkTransformf const&, unsigned int)  Linux 0x1283c60

/* hkpCachingShapePhantom::hkpCachingShapePhantom(hkpShape const*, hkTransformf const&, unsigned
   int) */

void __thiscall
hkpCachingShapePhantom::hkpCachingShapePhantom
          (hkpCachingShapePhantom *this,hkpShape *param_1,hkTransformf *param_2,uint param_3)

{
  hkpShapePhantom::hkpShapePhantom((hkpShapePhantom *)this,param_1,param_2);
  *(uint *)(this + 0x4c) = param_3;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0x80000000;
  this[0x1b0] = (hkpCachingShapePhantom)0x0;
  *(undefined ***)this = &PTR__hkpCachingShapePhantom_019cc3f0;
  return;
}

