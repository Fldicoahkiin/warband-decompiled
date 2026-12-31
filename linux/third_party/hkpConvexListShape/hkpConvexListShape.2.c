// hkpConvexListShape::hkpConvexListShape(hkpConvexShape const* const*, int)  Linux 0x122e280

/* hkpConvexListShape::hkpConvexListShape(hkpConvexShape const* const*, int) */

void __thiscall
hkpConvexListShape::hkpConvexListShape
          (hkpConvexListShape *this,hkpConvexShape **param_1,int param_2)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpConvexListShape)0x1a;
  this[0xd] = (hkpConvexListShape)0x4;
  this[0xe] = (hkpConvexListShape)0x0;
  this[0xf] = (hkpConvexListShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkpConvexListShape_019c3b90;
  *(undefined ***)(this + 0x20) = &PTR__hkpConvexListShape_019c3c70;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  setShapesAndRadius(this,param_1,param_2);
  setUseCachedAabb(this,true);
  return;
}

