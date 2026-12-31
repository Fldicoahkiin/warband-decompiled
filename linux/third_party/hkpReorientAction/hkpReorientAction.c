// hkpReorientAction::hkpReorientAction()  Linux 0x132b260

/* hkpReorientAction::hkpReorientAction() */

void __thiscall hkpReorientAction::hkpReorientAction(hkpReorientAction *this)

{
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)0x0,0);
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined ***)this = &PTR__hkpReorientAction_019d19d0;
  return;
}

