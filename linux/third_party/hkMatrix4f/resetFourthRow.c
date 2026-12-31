// hkMatrix4f::resetFourthRow()  Linux 0x13eb0a0

/* WARNING: Removing unreachable block (ram,0x013eb0d0) */
/* WARNING: Removing unreachable block (ram,0x013eb0bd) */
/* WARNING: Removing unreachable block (ram,0x013eb0ab) */
/* hkMatrix4f::resetFourthRow() */

void __thiscall hkMatrix4f::resetFourthRow(hkMatrix4f *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar1._0_8_ = *(ulong *)this << 0x20;
  auVar1._8_8_ = *(long *)(this + 8) << 0x20 | *(ulong *)this >> 0x20;
  *(undefined1 (*) [16])this = auVar1 >> 0x20;
  auVar2._0_8_ = *(ulong *)(this + 0x10) << 0x20;
  auVar2._8_8_ = *(long *)(this + 0x18) << 0x20 | *(ulong *)(this + 0x10) >> 0x20;
  *(undefined1 (*) [16])(this + 0x10) = auVar2 >> 0x20;
  auVar3._0_8_ = *(ulong *)(this + 0x20) << 0x20;
  auVar3._8_8_ = *(long *)(this + 0x28) << 0x20 | *(ulong *)(this + 0x20) >> 0x20;
  *(undefined1 (*) [16])(this + 0x20) = auVar3 >> 0x20;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

