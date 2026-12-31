// hkpUnaryAction::hkpUnaryAction(hkpEntity*, unsigned long)  Linux 0x1414a40

/* hkpUnaryAction::hkpUnaryAction(hkpEntity*, unsigned long) */

uint __thiscall
hkpUnaryAction::hkpUnaryAction(hkpUnaryAction *this,hkpEntity *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(ulong *)(this + 0x20) = param_2;
  *(undefined ***)this = &PTR__hkpAction_019c8970;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x28));
  *(hkpEntity **)(this + 0x30) = param_1;
  uVar2 = 0x19dabd0;
  *(undefined ***)this = &PTR__hkpUnaryAction_019dabd0;
  if ((param_1 != (hkpEntity *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

