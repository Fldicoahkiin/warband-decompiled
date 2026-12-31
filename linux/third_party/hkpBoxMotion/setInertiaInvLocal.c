// hkpBoxMotion::setInertiaInvLocal(hkMatrix3f const&)  Linux 0x1280b50

/* hkpBoxMotion::setInertiaInvLocal(hkMatrix3f const&) */

void __thiscall hkpBoxMotion::setInertiaInvLocal(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xd4) = uVar1;
  *(undefined4 *)(this + 0xd8) = uVar2;
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xdc);
  return;
}

