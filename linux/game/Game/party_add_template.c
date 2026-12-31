// Game::party_add_template(int, int, int)  Linux 0x105e290

/* Game::party_add_template(int, int, int) */

void __thiscall Game::party_add_template(Game *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  Party *this_00;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  bool bVar6;
  float fVar7;
  float __x;
  
  lVar4 = party_templates;
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),param_1);
  piVar5 = (int *)(lVar4 + 0x150 + (long)param_2 * 0x1c8);
  iVar3 = 0;
  do {
    iVar1 = *piVar5;
    if (-1 < iVar1) {
      lVar4 = (long)iVar3 * 0x10 + (long)param_2 * 0x1c8 + party_templates;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar2 = *(int *)(lVar4 + 0x154);
      __x = ((float)(*(int *)(this + 0x1445c) - *(int *)(this + 0x14458)) *
             ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) +
            (float)*(int *)(this + 0x14458)) * 0.01 * (float)(*(int *)(lVar4 + 0x158) - iVar2);
      fVar7 = floorf(__x);
      iVar2 = (int)fVar7 + iVar2 + (uint)(0.5 < __x - fVar7);
      if (0 < iVar2) {
        if ((*(byte *)(piVar5 + 3) & 1) == 0) {
          bVar6 = param_3 != 0;
        }
        else {
          bVar6 = param_3 == 0;
        }
        Party::add_member(this_00,iVar1,iVar2,(uint)bVar6,0,false);
      }
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 4;
  } while (iVar3 != 6);
  return;
}

