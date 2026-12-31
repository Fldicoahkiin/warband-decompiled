// hkpEntity::afterReflectNew()  Linux 0x1252c60

/* hkpEntity::afterReflectNew() */

void __thiscall hkpEntity::afterReflectNew(hkpEntity *this)

{
  switch(this[0x15c]) {
  case (hkpEntity)0x2:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpSphereMotion_019ca670;
    return;
  case (hkpEntity)0x3:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpBoxMotion_019cbd70;
    return;
  case (hkpEntity)0x4:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpKeyframedRigidMotion_019c96b0;
    return;
  case (hkpEntity)0x5:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpFixedRigidMotion_019c9430;
    return;
  case (hkpEntity)0x6:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpThinBoxMotion_019c8ed0;
    return;
  case (hkpEntity)0x7:
    *(undefined2 *)(this + 0x282) = 0x3f80;
    *(undefined ***)(this + 0x150) = &PTR__hkpCharacterMotion_019cc550;
  }
  return;
}

