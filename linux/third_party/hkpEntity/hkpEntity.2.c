// hkpEntity::hkpEntity(hkFinishLoadedObjectFlag)  Linux 0x1252d40

/* hkpEntity::hkpEntity(hkFinishLoadedObjectFlag) */

void __thiscall hkpEntity::hkpEntity(hkpEntity *this,int param_2)

{
  hkpWorldObject::hkpWorldObject();
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined2 *)(this + 0x100) = 0;
  *(undefined2 *)(this + 0x102) = 0x8000;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined ***)this = &PTR__hkpEntity_019c8d30;
  *(undefined4 *)(this + 0x114) = 0x80000000;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0x80000000;
  *(undefined ***)(this + 0x150) = &PTR__hkpMotion_019c98f0;
  if (param_2 == 0) {
    *(undefined2 *)(this + 0x298) = 0;
    *(undefined8 *)(this + 0x290) = 0;
    *(undefined2 *)(this + 0x29a) = 0x8000;
    *(undefined8 *)(this + 0x2a0) = 0;
    *(undefined2 *)(this + 0x2a8) = 0;
    *(undefined ***)(this + 0x150) = &PTR__hkpMaxSizeMotion_019c8d90;
    *(undefined2 *)(this + 0x2aa) = 0x8000;
    return;
  }
  *(undefined2 *)(this + 0x282) = 0x3f80;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined2 *)(this + 0x298) = 0;
  *(undefined2 *)(this + 0x29a) = 0x8000;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined ***)(this + 0x150) = &PTR__hkpMaxSizeMotion_019c8d90;
  *(undefined2 *)(this + 0x2a8) = 0;
  *(undefined2 *)(this + 0x2aa) = 0x8000;
  afterReflectNew(this);
  return;
}

