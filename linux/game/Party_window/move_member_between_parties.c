// Party_window::move_member_between_parties(int, int, int, int&, int&)  Linux 0xf1f7a0

/* Party_window::move_member_between_parties(int, int, int, int&, int&) */

void __thiscall
Party_window::move_member_between_parties
          (Party_window *this,int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  rglHash_vector<Party> *prVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  Party *pPVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  long in_FS_OFFSET;
  undefined1 local_68 [40];
  long local_40;
  
  lVar15 = (long)param_2 * 0x20;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
  lVar7 = lVar15 + *(long *)(lVar7 + 0x260);
  iVar16 = *(int *)(lVar7 + 4);
  uVar2 = *(uint *)(lVar7 + 8);
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
  iVar10 = *(int *)(*(long *)(lVar7 + 0x260) + 0xc + lVar15);
  *param_4 = (uint)(0 < iVar10);
  if (0 < iVar10) {
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
    piVar11 = (int *)(lVar15 + *(long *)(lVar7 + 0x260) + 0xc);
    *piVar11 = *piVar11 + -1;
  }
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
  iVar10 = *(int *)(*(long *)(lVar7 + 0x260) + 0x10 + lVar15);
  if (0 < iVar10) {
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
    piVar11 = (int *)(lVar15 + *(long *)(lVar7 + 0x260) + 0x10);
    *piVar11 = *piVar11 + -1;
  }
  lVar7 = cur_game;
  *param_5 = 0;
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar7 + 0x870),param_1);
  piVar11 = (int *)(lVar15 + *(long *)(lVar7 + 0x260));
  prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
  *piVar11 = *piVar11 + -1;
  lVar8 = rglHash_vector<Party>::operator[](prVar1,param_1);
  lVar7 = cur_game;
  if (*(int *)(*(long *)(lVar8 + 0x260) + lVar15) < 1) {
    *param_5 = 1;
    piVar11 = (int *)(lVar7 + 0x164e8);
    if (param_1 != *(int *)(lVar7 + 0x738)) {
      piVar11 = (int *)0x0;
    }
    pPVar9 = (Party *)rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(lVar7 + 0x870),param_1);
    Party::remove_stack(local_68,pPVar9,param_2,piVar11);
  }
  pPVar9 = (Party *)rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
  iVar6 = Party::get_insertion_pos_for_member(pPVar9,iVar16,uVar2,true);
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
  if (iVar6 == *(int *)(lVar7 + 0x278)) {
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
    iVar14 = *(int *)(lVar7 + 0x278) + 1;
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
    iVar17 = 0x20;
    if (0x1f < iVar14) {
      iVar17 = iVar14;
    }
    std::vector<Party_stack,std::allocator<Party_stack>>::resize
              ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar7 + 0x260),(long)iVar17);
    lVar15 = cur_game;
    *(int *)(lVar7 + 0x278) = iVar14;
    lVar8 = (long)iVar6 * 0x20;
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar15 + 0x870),param_3);
    puVar12 = (undefined4 *)(lVar8 + *(long *)(lVar7 + 0x260));
    prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
    *puVar12 = 0;
    puVar12[1] = 0xffffffff;
    puVar12[2] = 0;
    puVar12[5] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[6] = 0;
    lVar7 = rglHash_vector<Party>::operator[](prVar1,param_3);
    *(int *)(*(long *)(lVar7 + 0x260) + 4 + lVar8) = iVar16;
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
    *(uint *)(*(long *)(lVar7 + 0x260) + 8 + lVar8) = uVar2;
  }
  else {
    lVar8 = (long)iVar6 << 5;
  }
  if (((*(int *)(cur_game + 0x738) == param_3) && (iVar6 < 0x20)) &&
     (lVar15 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),param_3), lVar7 = cur_game,
     *(int *)(*(long *)(lVar15 + 0x260) + lVar8) < 0x20)) {
    lVar15 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *(uint *)(lVar7 + 8 +
             ((long)*(int *)(*(long *)(lVar15 + 0x260) + lVar8) + 0x5938 + (long)iVar6 * 0x20) * 4)
         = vc_rand_seed >> 0x10 & 0x7fff;
  }
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
  piVar11 = (int *)(lVar8 + *(long *)(lVar7 + 0x260));
  prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
  *piVar11 = *piVar11 + 1;
  lVar7 = rglHash_vector<Party>::operator[](prVar1,param_3);
  piVar11 = (int *)(lVar8 + *(long *)(lVar7 + 0x260) + 0xc);
  *piVar11 = *piVar11 + (1 - *param_4);
  if (0 < iVar10) {
    lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
    piVar11 = (int *)(lVar8 + *(long *)(lVar7 + 0x260) + 0x10);
    *piVar11 = *piVar11 + 1;
  }
  lVar7 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
  if (1 < *(int *)(lVar7 + 0x278)) {
    iVar16 = 1;
    puVar5 = *(undefined8 **)(lVar7 + 0x260);
    do {
      if ((((*(byte *)(puVar5 + 5) & 1) == 0) && (0 < iVar16)) &&
         (uVar18 = *(uint *)(puVar5 + 1), (uVar18 & 1) != 0)) {
        puVar13 = puVar5 + 4;
        iVar10 = iVar16;
        while( true ) {
          uVar3 = *(undefined4 *)(puVar13 + -4);
          iVar10 = iVar10 + -1;
          puVar13[-4] = *puVar13;
          *(undefined4 *)puVar13 = uVar3;
          *(undefined4 *)((long)puVar13 + 4) = *(undefined4 *)((long)puVar13 + -0x1c);
          puVar13[-3] = puVar13[1];
          uVar4 = puVar13[2];
          *(uint *)(puVar13 + 1) = uVar18;
          *(undefined4 *)((long)puVar13 + 0xc) = *(undefined4 *)((long)puVar13 + -0x14);
          *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar13 + -2);
          *(undefined4 *)((long)puVar13 + 0x14) = *(undefined4 *)((long)puVar13 + -0xc);
          puVar13[-2] = uVar4;
          uVar4 = puVar13[3];
          *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(puVar13 + -1);
          *(undefined4 *)((long)puVar13 + 0x1c) = *(undefined4 *)((long)puVar13 + -4);
          puVar13[-1] = uVar4;
          if ((iVar10 == 0) || ((*(byte *)(puVar13 + -7) & 1) == 0)) break;
          uVar18 = *(uint *)(puVar13 + -7);
          puVar13 = puVar13 + -4;
        }
      }
      iVar16 = iVar16 + 1;
      *(undefined1 *)(lVar7 + 0x288) = 1;
      puVar5 = puVar5 + 4;
    } while (iVar16 < *(int *)(lVar7 + 0x278));
  }
  *(undefined1 *)(lVar7 + 0x288) = 1;
  if ((uVar2 & 1) == 0) {
    pPVar9 = (Party *)rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      Party::count_members(pPVar9,0x10);
      return;
    }
  }
  else if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

