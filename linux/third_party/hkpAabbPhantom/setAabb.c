// hkpAabbPhantom::setAabb(hkAabb const&)  Linux 0x127f0c0

/* hkpAabbPhantom::setAabb(hkAabb const&) */

void __thiscall hkpAabbPhantom::setAabb(hkpAabbPhantom *this,hkAabb *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x108) = uVar1;
  hkpPhantom::updateBroadPhase((hkpPhantom *)this,(hkAabb *)(this + 0xf0));
  return;
}

