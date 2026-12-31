// hkStringObject::~hkStringObject()  Linux 0x1102850

/* hkStringObject::~hkStringObject() */

void __thiscall hkStringObject::~hkStringObject(hkStringObject *this)

{
  *(undefined ***)this = &PTR__hkStringObject_0196cb10;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

