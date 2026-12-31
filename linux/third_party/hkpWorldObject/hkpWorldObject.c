// hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag)  Linux 0x1276650

/* hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag) */

void __thiscall hkpWorldObject::hkpWorldObject(hkpWorldObject *this,int param_2)

{
  *(undefined ***)this = &PTR__hkpWorldObject_019cab70;
  if (param_2 == 0) {
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0x98) = 0;
    *(undefined4 *)(this + 0x9c) = 0x80000000;
    *(undefined4 *)(this + 0xa0) = 0xfffffff1;
    *(undefined2 *)(this + 0xa8) = 0x8000;
    hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0xb0),0);
    return;
  }
  *(undefined2 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x72) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x50) = 1;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x49] = (hkpWorldObject)0xdc;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined4 *)(this + 0xa0) = 0xfffffff1;
  *(undefined2 *)(this + 0xa8) = 0x8000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0xb0));
  afterReflectNew(this);
  return;
}

