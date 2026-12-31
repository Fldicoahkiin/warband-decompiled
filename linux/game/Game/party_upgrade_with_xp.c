// Game::party_upgrade_with_xp(int, float, int)  Linux 0x105e410

/* Game::party_upgrade_with_xp(int, float, int) */

void __thiscall Game::party_upgrade_with_xp(Game *this,int param_1,float param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  Party *this_00;
  long lVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  Game *this_01;
  long lVar16;
  int *piVar17;
  long in_FS_OFFSET;
  float fVar18;
  float local_6c;
  undefined1 local_68 [40];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(uint *)(this + 0x14160) <= (uint)param_1) goto LAB_0105e4b0;
  this_01 = this + 0x870;
  iVar4 = FUN_010293a0(this_01);
  if (iVar4 == 0) goto LAB_0105e4b0;
  uVar13 = param_3 - 1;
  this_00 = (Party *)rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)this_01,param_1);
  if (param_3 == 0) {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar13 = vc_rand_seed >> 0x10 & 1;
  }
  if (*(int *)(this_00 + 0x278) < 1) goto LAB_0105e4b0;
  piVar17 = *(int **)(this_00 + 0x260);
  if ((*(byte *)(piVar17 + 2) & 1) == 0) {
    lVar16 = *(long *)(this + 0x141a8);
    iVar4 = 0;
    piVar12 = piVar17;
    do {
      if ((*(byte *)(lVar16 + 0x268 + (long)piVar12[1] * 0x1070) & 0x10) == 0) {
        iVar4 = iVar4 + *piVar12;
      }
      else if (piVar12[1] == *(int *)(this + 0x74c)) {
        iVar4 = (int)((float)iVar4 + 10.0);
      }
      else {
        iVar4 = (int)((float)iVar4 + 3.0);
      }
    } while ((piVar12 != piVar17 + (ulong)(*(int *)(this_00 + 0x278) - 1) * 8) &&
            (pbVar1 = (byte *)(piVar12 + 10), piVar12 = piVar12 + 8, (*pbVar1 & 1) == 0));
    if (0 < iVar4) {
      local_6c = param_2 / (float)iVar4;
      goto LAB_0105e4a4;
    }
    local_6c = 0.0;
  }
  else {
    local_6c = 0.0;
LAB_0105e4a4:
    if ((*(byte *)(piVar17 + 2) & 1) != 0) goto LAB_0105e4b0;
    lVar16 = *(long *)(this + 0x141a8);
  }
  iVar4 = 0;
  lVar9 = 0;
  while( true ) {
    iVar14 = ((int *)((long)piVar17 + lVar9))[1];
    if ((*(byte *)(lVar16 + 0x268 + (long)iVar14 * 0x1070) & 0x10) == 0) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      Party::add_experience_to_stack
                (this_00,iVar4,
                 (int)((((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.75)
                      * local_6c * (float)*(int *)((long)piVar17 + lVar9)));
    }
    else {
      fVar18 = 10.0;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      if (iVar4 != 0) {
        fVar18 = 3.0;
      }
      add_xp_to_troop(this,iVar14,
                      (int)((((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 +
                            0.75) * fVar18 * local_6c));
    }
    iVar14 = *(int *)(this_00 + 0x278);
    iVar4 = iVar4 + 1;
    if (iVar14 <= iVar4) break;
    piVar17 = *(int **)(this_00 + 0x260);
    if ((*(byte *)((long)piVar17 + lVar9 + 0x28) & 1) != 0) goto LAB_0105e680;
    lVar16 = *(long *)(this + 0x141a8);
    lVar9 = lVar9 + 0x20;
  }
  if (iVar14 < 1) goto LAB_0105e4b0;
  piVar17 = *(int **)(this_00 + 0x260);
LAB_0105e680:
  if ((*(byte *)(piVar17 + 2) & 1) == 0) {
    iVar4 = 0;
    lVar16 = 0;
    do {
      piVar12 = piVar17 + lVar16 * 8;
      lVar9 = (long)piVar12[1] * 0x1070 + *(long *)(this + 0x141a8);
      if (((*(byte *)(lVar9 + 0x268) & 0x10) == 0) && (iVar8 = piVar12[5], 0 < iVar8)) {
        iVar7 = *(int *)(lVar9 + 0x288);
        if (uVar13 == 1) {
          if (*(int *)(lVar9 + 0x28c) != 0) {
            iVar7 = *(int *)(lVar9 + 0x28c);
          }
          bVar2 = *(byte *)(piVar17 + 2);
        }
        else {
          bVar2 = *(byte *)(piVar17 + 2);
        }
        if ((bVar2 & 1) == 0) {
          puVar10 = (uint *)(piVar17 + 10);
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 1;
            iVar15 = iVar14;
            if (iVar5 == iVar14) goto LAB_0105e706;
            uVar3 = *puVar10;
            puVar10 = puVar10 + 8;
          } while ((uVar3 & 1) == 0);
          iVar15 = iVar5;
LAB_0105e706:
          piVar11 = piVar17 + 1;
          iVar6 = 0;
          iVar5 = -1;
          do {
            if (iVar7 == *piVar11) {
              iVar5 = iVar6;
            }
            iVar6 = iVar6 + 1;
            piVar11 = piVar11 + 8;
          } while (iVar6 != iVar15);
          if (iVar5 != -1) {
            piVar17 = piVar17 + (long)iVar5 * 8;
            *piVar17 = *piVar17 + iVar8;
            iVar7 = *piVar12;
            iVar5 = iVar8 - (iVar7 - piVar12[4]);
            if (iVar5 < 0) {
              iVar5 = 0;
            }
            piVar17[4] = piVar17[4] + iVar5;
            if (iVar8 == iVar7) {
              Party::remove_stack(local_68,this_00,iVar4,(int *)0x0);
              iVar14 = *(int *)(this_00 + 0x278);
              iVar4 = iVar4 + -1;
            }
            else {
              iVar7 = iVar7 - iVar8;
              piVar12[5] = 0;
              *piVar12 = iVar7;
              if (piVar12[4] <= iVar7) {
                iVar7 = piVar12[4];
              }
              piVar12[4] = iVar7;
            }
            goto LAB_0105e773;
          }
        }
        if (iVar8 == *piVar12) {
          piVar12[1] = iVar7;
          piVar12[5] = 0;
          piVar12[6] = 0;
        }
        else {
          iVar14 = iVar8 - (*piVar12 - piVar12[4]);
          if (iVar14 < 0) {
            iVar14 = 0;
          }
          Party::add_member(this_00,iVar7,iVar8,0,iVar14,false);
          piVar17 = (int *)(lVar16 * 0x20 + *(long *)(this_00 + 0x260));
          iVar14 = *(int *)(this_00 + 0x278);
          iVar8 = *piVar17 - piVar17[5];
          piVar17[5] = 0;
          *piVar17 = iVar8;
          if (piVar17[4] <= iVar8) {
            iVar8 = piVar17[4];
          }
          piVar17[4] = iVar8;
        }
      }
LAB_0105e773:
      iVar4 = iVar4 + 1;
      if (iVar14 <= iVar4) break;
      piVar17 = *(int **)(this_00 + 0x260);
      lVar16 = (long)iVar4;
    } while ((*(byte *)(piVar17 + lVar16 * 8 + 2) & 1) == 0);
  }
LAB_0105e4b0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

