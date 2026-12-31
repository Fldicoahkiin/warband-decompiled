// hkpAabbPhantom::calcAabb(hkAabb&)  Linux 0x127ea30

/* hkpAabbPhantom::calcAabb(hkAabb&) */

void __thiscall hkpAabbPhantom::calcAabb(hkpAabbPhantom *this,hkAabb *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0xf8);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0xf0);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x108);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x100);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  return;
}

