// Party::terminate_party()  Linux 0xe6cf70

/* Party::terminate_party() */

void __thiscall Party::terminate_party(Party *this)

{
  if ((*(int *)(this + 0x234) < 1) && (((byte)this[0x259] & 4) != 0)) {
    return;
  }
  if (*(long *)(this + 0x53b8) != 0) {
    rglScene::do_remove((rglScene *)basic_game._31976_8_,*(uint *)(*(long *)(this + 0x53b8) + 0x10))
    ;
    *(undefined8 *)(this + 0x53b8) = 0;
  }
  *(ulong *)(this + 600) = *(ulong *)(this + 600) | 0x100;
  return;
}

