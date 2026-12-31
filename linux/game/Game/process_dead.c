// Game::process_dead(int)  Linux 0xf1fd20

/* Game::process_dead(int) */

void __thiscall Game::process_dead(Game *this,int param_1)

{
  int iVar1;
  Game *pGVar2;
  Game *pGVar3;
  Game *pGVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  Party *this_00;
  ulong uVar8;
  Game *pGVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulong uVar14;
  Game *pGVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  
  if (*(uint *)(this + 0x14160) <= (uint)param_1) {
    return;
  }
  uVar19 = param_1;
  iVar7 = FUN_00ebaf00((rglHash_vector<Party> *)(this + 0x870));
  if (iVar7 == 0) {
    return;
  }
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),uVar19);
  iVar7 = *(int *)(this_00 + 0x278);
  if (iVar7 < 1) {
    uVar8 = (ulong)(iVar7 - 1);
  }
  else {
    lVar16 = *(long *)(this_00 + 0x260);
    uVar8 = (ulong)(iVar7 - 1);
    piVar11 = (int *)(lVar16 + 0x14);
    do {
      if (piVar11[-5] < *piVar11) {
        *piVar11 = piVar11[-5];
      }
      piVar11 = piVar11 + 8;
    } while (piVar11 != (int *)(lVar16 + 0x34 + uVar8 * 0x20));
  }
  if (-1 < (int)uVar8) {
    lVar21 = (long)(int)uVar8;
    lVar16 = lVar21 << 5;
    lVar22 = (lVar21 + 1) * 0x80;
    lVar20 = (lVar21 + 1) * -0x80;
    do {
      lVar18 = *(long *)(this_00 + 0x260);
      iVar7 = (int)uVar8;
      if (*(int *)(lVar18 + lVar16) < 1) {
        iVar10 = *(int *)(this_00 + 0x278);
        pGVar9 = (Game *)0x0;
        if (param_1 == *(int *)(this + 0x738)) {
          pGVar9 = this + 0x164e8;
        }
        iVar1 = iVar10 + -1;
        if (iVar7 < iVar1) {
          piVar11 = (int *)(lVar18 + lVar16);
          do {
            piVar12 = piVar11 + 8;
            *(undefined8 *)piVar11 = *(undefined8 *)(piVar11 + 8);
            *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar11 + 10);
            *(undefined8 *)(piVar11 + 4) = *(undefined8 *)(piVar11 + 0xc);
            *(undefined8 *)(piVar11 + 6) = *(undefined8 *)(piVar11 + 0xe);
            piVar11 = piVar12;
          } while (piVar12 !=
                   (int *)((lVar21 + 1 + (ulong)(uint)((iVar10 + -2) - iVar7)) * 0x20 + lVar18));
        }
        lVar6 = *(long *)(this_00 + 0x268);
        puVar13 = (undefined4 *)((long)iVar1 * 0x20 + lVar18);
        puVar13[1] = 0xffffffff;
        *puVar13 = 0;
        iVar10 = 0x20;
        if (0x1f < iVar1) {
          iVar10 = iVar1;
        }
        uVar14 = (ulong)iVar10;
        uVar17 = lVar6 - lVar18 >> 5;
        if (uVar17 < uVar14) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(this_00 + 0x260),
                     uVar14 - uVar17);
        }
        else if (uVar14 < uVar17) {
          *(ulong *)(this_00 + 0x268) = lVar18 + uVar14 * 0x20;
        }
        *(int *)(this_00 + 0x278) = iVar1;
        this_00[0x288] = (Party)0x1;
        if (((pGVar9 != (Game *)0x0) && (iVar7 < iVar1)) && (iVar7 < 0x1f)) {
          pGVar15 = pGVar9 + lVar22;
          lVar18 = lVar20;
          do {
            pGVar2 = pGVar15 + 0x80;
            pGVar3 = pGVar15 + (-0x80 - (long)pGVar9);
            uVar19 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar19;
            do {
              uVar5 = *(undefined4 *)pGVar15;
              pGVar4 = pGVar15 + lVar18;
              pGVar15 = pGVar15 + 4;
              *(undefined4 *)(pGVar4 + (long)pGVar3) = uVar5;
            } while (pGVar15 != pGVar2);
            lVar18 = lVar18 + -0x80;
          } while (((int)uVar19 < *(int *)(this_00 + 0x278)) && ((int)uVar19 < 0x1f));
        }
      }
      uVar8 = (ulong)(iVar7 - 1U);
      lVar16 = lVar16 + -0x20;
      lVar20 = lVar20 + 0x80;
      lVar22 = lVar22 + -0x80;
      lVar21 = lVar21 + -1;
    } while (iVar7 - 1U != 0xffffffff);
  }
  Party::check_sanity(this_00);
  return;
}

