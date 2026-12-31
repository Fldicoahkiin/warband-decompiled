// Game::get_total_counts_in_party_aux(int, int&, int&, int&, int&)  Linux 0xe77fc0

/* Game::get_total_counts_in_party_aux(int, int&, int&, int&, int&) */

void __thiscall
Game::get_total_counts_in_party_aux
          (Game *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  rglHash_vector<Party> *this_00;
  float *pfVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    iVar3 = FUN_00e6b2e0(this_00);
    if (iVar3 != 0) {
      for (lVar6 = 0; lVar4 = rglHash_vector<Party>::operator[](this_00,param_1),
          (int)lVar6 < *(int *)(lVar4 + 0x278); lVar6 = lVar6 + 1) {
        lVar4 = rglHash_vector<Party>::operator[](this_00,param_1);
        lVar8 = lVar6 * 0x20;
        if ((*(byte *)(*(long *)(lVar4 + 0x260) + 8 + lVar8) & 1) == 0) {
          lVar5 = rglHash_vector<Party>::operator[](this_00,param_1);
          lVar4 = *(long *)(this + 0x141a8);
          *param_2 = *param_2 + *(int *)(*(long *)(lVar5 + 0x260) + lVar8);
          lVar5 = rglHash_vector<Party>::operator[](this_00,param_1);
          if ((*(byte *)(lVar4 + 0x268 +
                        (long)*(int *)(*(long *)(lVar5 + 0x260) + 4 + lVar8) * 0x1070) & 0x10) == 0)
          {
            lVar4 = rglHash_vector<Party>::operator[](this_00,param_1);
            *param_3 = *param_3 + *(int *)(*(long *)(lVar4 + 0x260) + 0x10 + lVar8);
          }
          else {
            *param_5 = *param_5 + 1;
            lVar4 = rglHash_vector<Party>::operator[](this_00,param_1);
            iVar3 = *(int *)(*(long *)(lVar4 + 0x260) + 4 + lVar8);
            if (iVar3 == *(int *)(this + 0x74c)) {
              pfVar1 = (float *)(*(long *)(this + 0x141a8) + 0x2d8 + (long)iVar3 * 0x1070);
              bVar2 = *pfVar1 <= (float)module_ini_options._208_4_ &&
                      (float)module_ini_options._208_4_ != *pfVar1;
            }
            else {
              pfVar1 = (float *)(*(long *)(this + 0x141a8) + 0x2d8 + (long)iVar3 * 0x1070);
              bVar2 = *pfVar1 <= (float)module_ini_options._204_4_ &&
                      (float)module_ini_options._204_4_ != *pfVar1;
            }
            if (bVar2) {
              *param_3 = *param_3 + 1;
            }
          }
        }
        else {
          lVar4 = rglHash_vector<Party>::operator[](this_00,param_1);
          *param_4 = *param_4 + *(int *)(*(long *)(lVar4 + 0x260) + lVar8);
        }
      }
      for (uVar7 = 0; lVar6 = rglHash_vector<Party>::operator[](this_00,param_1),
          uVar7 < (ulong)(*(long *)(lVar6 + 0x298) - *(long *)(lVar6 + 0x290) >> 2);
          uVar7 = uVar7 + 1) {
        lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
        get_total_counts_in_party_aux
                  (this,*(int *)(*(long *)(lVar6 + 0x290) + uVar7 * 4),param_2,param_3,param_4,
                   param_5);
      }
    }
  }
  return;
}

