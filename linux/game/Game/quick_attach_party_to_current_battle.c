// Game::quick_attach_party_to_current_battle(int, int)  Linux 0x10620d0

/* Game::quick_attach_party_to_current_battle(int, int) */

void __thiscall Game::quick_attach_party_to_current_battle(Game *this,int param_1,int param_2)

{
  long lVar1;
  
  if ((((*(int *)(this + 0x141b8) == param_1) || (param_1 == *(int *)(this + 0x141bc))) ||
      (param_1 == *(int *)(this + 0x738))) || (this[0x141c4] == (Game)0x0)) {
    return;
  }
  lVar1 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
  if (-1 < *(int *)(lVar1 + 0x2a8)) {
    detach_party(this,param_1);
  }
  if (param_2 == 0) {
    attach_party_to_party(this,param_1,*(int *)(this + 0x738));
  }
  else if (param_2 == 1) {
    attach_party_to_party(this,param_1,*(int *)(this + 0x141b8));
  }
  else if (param_2 == 2) {
    attach_party_to_party(this,param_1,*(int *)(this + 0x141bc));
  }
  lVar1 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
  *(undefined1 *)(lVar1 + 0x2ac) = 1;
  return;
}

