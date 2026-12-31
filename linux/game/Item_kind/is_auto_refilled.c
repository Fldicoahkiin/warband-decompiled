// Item_kind::is_auto_refilled() const  Linux 0xe86240

/* Item_kind::is_auto_refilled() const */

uint __thiscall Item_kind::is_auto_refilled(Item_kind *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(undefined8 *)(this + 0xcb0) & 0xff;
  uVar2 = uVar1 - 5;
  if (uVar2 < 3 || uVar1 == 10) {
    return ((uint)((ulong)*(undefined8 *)(this + 0xcb0) >> 0x22) ^ 1) & 1;
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar2 < 3 || uVar1 == 10);
}

