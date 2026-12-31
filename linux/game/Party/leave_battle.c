// Party::leave_battle()  Linux 0xe72580

/* Party::leave_battle() */

void __thiscall Party::leave_battle(Party *this)

{
  uint uVar1;
  
  if ((-1 < *(int *)(this + 0x2a8)) && (this[0x2ac] != (Party)0x0)) {
    Game::detach_party(cur_game,*(int *)(this + 0xc));
    return;
  }
  uVar1 = *(uint *)(this + 0x230);
  if ((int)uVar1 < 0) {
    return;
  }
  Map_event::terminate
            ((Map_event *)
             ((ulong)(uVar1 & 0xf) * 0x130 +
             *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar1 >> 4) * 8)));
  return;
}

