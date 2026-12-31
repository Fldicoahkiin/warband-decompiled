// Game::party_join_party(int, int, bool)  Linux 0x105f960

/* Game::party_join_party(int, int, bool) */

void __thiscall Game::party_join_party(Game *this,int param_1,int param_2,bool param_3)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  Party *this_00;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  Game *pGVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  Game *pGVar14;
  long lVar15;
  ulong uVar16;
  
  lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),param_2);
  if (0 < *(int *)(lVar3 + 0x278)) {
    uVar16 = 0;
    uVar11 = (uint)param_1 % 0x2717;
    pGVar14 = this;
    do {
      lVar15 = uVar16 * 0x20;
      piVar4 = (int *)(lVar15 + *(long *)(lVar3 + 0x260));
      uVar2 = piVar4[2];
      uVar7 = uVar2;
      if (param_3) {
        uVar7 = uVar2 & 0xfffffffe;
        if ((uVar2 & 1) == 0) {
          uVar7 = uVar2 | 1;
        }
      }
      uVar2 = Party::add_member(this_00,piVar4[1],*piVar4,uVar7,0,false);
      if ((param_2 == *(int *)(this + 0x738)) && (uVar2 < 0x20)) {
        iVar12 = *(int *)(*(long *)(lVar3 + 0x260) + lVar15);
        if (0x1f < iVar12) {
          iVar12 = 0x20;
LAB_0105fa8c:
          lVar13 = 0;
          iVar10 = param_2;
          do {
            if (param_1 == iVar10) {
              iVar10 = -1;
              if (uVar16 < 0x20) {
                iVar10 = *(int *)(pGVar14 + lVar13 * 4 + 0x164e8);
              }
            }
            else {
              iVar10 = -0x1bf;
              if (-1 < param_1) {
                if (*(uint *)(this + 0x14160) <= (uint)param_1) {
                  rgl_error("Hash vector failed at index %d");
                }
                if (((uint)param_1 < 0x2717) &&
                   (param_1 == *(int *)(this + (ulong)(uint)param_1 * 8 + 0x870))) {
                  uVar7 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_0105fb96:
                  lVar6 = (ulong)(uVar7 & 0xf) * 0x5e10;
                  lVar9 = (long)((int)uVar7 >> 4) << 3;
                }
                else {
                  if (param_1 == *(int *)(this + (long)(int)uVar11 * 8 + 0x870)) {
                    uVar5 = (long)(int)uVar11;
LAB_0105fb8f:
                    uVar7 = *(uint *)(this + uVar5 * 8 + 0x874);
                    goto LAB_0105fb96;
                  }
                  uVar5 = (ulong)uVar11;
                  iVar10 = 0;
                  do {
                    iVar10 = iVar10 + 1;
                    uVar5 = (ulong)(((int)uVar5 + 0x4f) % 0x2717);
                    if (param_1 == *(int *)(this + uVar5 * 8 + 0x870)) {
                      if (iVar10 != 1000) goto LAB_0105fb8f;
                      break;
                    }
                  } while (iVar10 != 1000);
                  lVar6 = 0x582f0;
                  lVar9 = -8;
                }
                iVar10 = *(int *)(*(long *)(*(long *)(*(long *)(this + 0x14148) + lVar9) + 0x260 +
                                           lVar6) + 4 + lVar15) * 0x1bf;
              }
              iVar10 = (int)lVar13 + 0x45db + iVar10 + param_1 * 0x7bb7;
            }
            *(int *)(this + lVar13 * 4 + (long)(int)uVar2 * 0x80 + 0x164e8) = iVar10;
            lVar13 = lVar13 + 1;
            if (iVar12 <= (int)lVar13) goto LAB_0105f9f8;
            iVar10 = *(int *)(this + 0x738);
          } while( true );
        }
        pGVar8 = this + (long)(int)uVar2 * 0x80 + 0x164e8;
        iVar10 = iVar12;
        do {
          uVar1 = *(undefined4 *)pGVar8;
          lVar13 = (long)iVar10;
          iVar10 = iVar10 + 1;
          pGVar8 = pGVar8 + 4;
          *(undefined4 *)(this + (lVar13 + 0x5938 + (long)(int)uVar2 * 0x20) * 4 + 8) = uVar1;
        } while (iVar10 != 0x20);
        if (0 < iVar12) goto LAB_0105fa8c;
      }
LAB_0105f9f8:
      iVar12 = (int)uVar16;
      pGVar14 = pGVar14 + 0x80;
      uVar16 = uVar16 + 1;
    } while (iVar12 + 1 < *(int *)(lVar3 + 0x278));
  }
  remove_party(this,param_1);
  return;
}

