// Game::process_wounded_heroes(int)  Linux 0xf0e8d0

/* Game::process_wounded_heroes(int) */

void __thiscall Game::process_wounded_heroes(Game *this,int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  Game *this_00;
  
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_00 = this + 0x870;
    iVar2 = FUN_00ebaf00(this_00);
    if (iVar2 != 0) {
      lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)this_00,param_1);
      iVar2 = *(int *)(lVar3 + 0x278);
      if (0 < iVar2) {
        lVar3 = *(long *)(lVar3 + 0x260);
        lVar1 = *(long *)(this + 0x141a8);
        piVar4 = (int *)(lVar3 + 0x10);
        do {
          if (((*(byte *)(lVar1 + 0x268 + (long)piVar4[-3] * 0x1070) & 0x10) != 0) && (*piVar4 != 0)
             ) {
            *piVar4 = 0;
          }
          piVar4 = piVar4 + 8;
        } while ((int *)(lVar3 + 0x30 + (ulong)(iVar2 - 1) * 0x20) != piVar4);
      }
    }
  }
  return;
}

