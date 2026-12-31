// Game::get_all_attached_parties_aux(int, int*, int&)  Linux 0xe77d40

/* Game::get_all_attached_parties_aux(int, int*, int&) */

void __thiscall Game::get_all_attached_parties_aux(Game *this,int param_1,int *param_2,int *param_3)

{
  rglHash_vector<Party> *this_00;
  int iVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    iVar4 = param_1;
    iVar1 = FUN_00e6b2e0(this_00);
    if ((iVar1 != 0) && (*param_3 < 0x80)) {
      param_2[*param_3] = iVar4;
      *param_3 = *param_3 + 1;
      for (uVar3 = 0; lVar2 = rglHash_vector<Party>::operator[](this_00,param_1),
          uVar3 < (ulong)(*(long *)(lVar2 + 0x298) - *(long *)(lVar2 + 0x290) >> 2);
          uVar3 = uVar3 + 1) {
        lVar2 = rglHash_vector<Party>::operator[](this_00,param_1);
        get_all_attached_parties_aux
                  (this,*(int *)(*(long *)(lVar2 + 0x290) + uVar3 * 4),param_2,param_3);
      }
    }
  }
  return;
}

