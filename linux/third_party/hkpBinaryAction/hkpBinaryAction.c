// hkpBinaryAction::hkpBinaryAction(hkpEntity*, hkpEntity*, unsigned long)  Linux 0x14144b0

/* hkpBinaryAction::hkpBinaryAction(hkpEntity*, hkpEntity*, unsigned long) */

void __thiscall
hkpBinaryAction::hkpBinaryAction
          (hkpBinaryAction *this,hkpEntity *param_1,hkpEntity *param_2,ulong param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(ulong *)(this + 0x20) = param_3;
  *(undefined ***)this = &PTR__hkpAction_019c8970;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x28));
  *(hkpEntity **)(this + 0x30) = param_1;
  *(hkpEntity **)(this + 0x38) = param_2;
  *(undefined ***)this = &PTR__hkpBinaryAction_019dab50;
  if ((param_2 == (hkpEntity *)0x0) && (param_1 == (hkpEntity *)0x0)) {
    return;
  }
  _referenceBodies(this);
  return;
}

