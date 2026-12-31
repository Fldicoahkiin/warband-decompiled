// Game::place_temp_party_on_map()  Linux 0xf81450

/* Game::place_temp_party_on_map() */

void __thiscall Game::place_temp_party_on_map(Game *this)

{
  rglHash_vector<Party> *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  Party *this_01;
  long lVar4;
  rglString *prVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  rglString *prVar13;
  undefined4 *puVar14;
  Party *pPVar15;
  ulong uVar16;
  char *pcVar17;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  this_01 = (Party *)rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x73c));
  iVar1 = Party::count_members(this_01,0x10);
  if (iVar1 == 0) {
    iVar11 = *(int *)(this_01 + 0x278);
  }
  else {
    lVar10 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x738));
    uVar2 = create_party_from_template(*(Game **)(lVar10 + 0x148),this,1);
    pPVar15 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar2);
    if (*(int *)(this_01 + 0x278) < 1) goto LAB_00f8178c;
    lVar10 = 0;
    iVar1 = 0;
    do {
      piVar6 = (int *)(lVar10 + *(long *)(this_01 + 0x260));
      if ((piVar6[2] & 1U) == 0) {
        Party::add_member(pPVar15,piVar6[1],*piVar6,piVar6[2],0,false);
      }
      iVar11 = *(int *)(this_01 + 0x278);
      iVar1 = iVar1 + 1;
      lVar10 = lVar10 + 0x20;
    } while (iVar1 < iVar11);
  }
  lVar10 = 0;
  iVar1 = 0;
  if (0 < iVar11) {
    do {
      if ((*(byte *)((long)*(int *)(lVar10 + *(long *)(this_01 + 0x260) + 4) * 0x1070 +
                     *(long *)(this + 0x141a8) + 0x268) & 0x10) != 0) {
        uVar2 = *(uint *)(this + 0x738);
        if (*(uint *)(this + 0x14160) <= uVar2) {
          rgl_error("Hash vector failed at index %d");
        }
        if ((uVar2 < 0x2717) && (uVar2 == *(uint *)(this + (ulong)uVar2 * 8 + 0x870))) {
          uVar2 = *(uint *)(this + (ulong)uVar2 * 8 + 0x874);
LAB_00f8159b:
          lVar4 = (ulong)(uVar2 & 0xf) * 0x5e10;
          lVar8 = (long)((int)uVar2 >> 4) << 3;
        }
        else {
          lVar4 = (long)(int)(uVar2 % 0x2717);
          if (uVar2 == *(uint *)(this + lVar4 * 8 + 0x870)) {
LAB_00f81594:
            uVar2 = *(uint *)(this + lVar4 * 8 + 0x874);
            goto LAB_00f8159b;
          }
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
            if (uVar2 == *(uint *)(this + lVar4 * 8 + 0x870)) {
              if (iVar11 != 1000) goto LAB_00f81594;
              break;
            }
          } while (iVar11 != 1000);
          lVar4 = 0x582f0;
          lVar8 = -8;
        }
        uVar2 = create_party_from_template
                          (*(Game **)(*(long *)(*(long *)(this + 0x14148) + lVar8) + 0x148 + lVar4),
                           this);
        if (*(uint *)(this + 0x14160) <= uVar2) {
          rgl_error("Hash vector failed at index %d");
        }
        if ((uVar2 < 0x2717) && (uVar2 == *(uint *)(this + (ulong)uVar2 * 8 + 0x870))) {
          uVar2 = *(uint *)(this + (ulong)uVar2 * 8 + 0x874);
LAB_00f8168c:
          lVar8 = (ulong)(uVar2 & 0xf) * 0x5e10;
          lVar4 = (long)((int)uVar2 >> 4) << 3;
        }
        else {
          lVar4 = (long)(int)(uVar2 % 0x2717);
          if (uVar2 == *(uint *)(this + lVar4 * 8 + 0x870)) {
LAB_00f81684:
            uVar2 = *(uint *)(this + lVar4 * 8 + 0x874);
            goto LAB_00f8168c;
          }
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
            if (uVar2 == *(uint *)(this + lVar4 * 8 + 0x870)) {
              if (iVar11 != 1000) goto LAB_00f81684;
              break;
            }
          } while (iVar11 != 1000);
          lVar8 = 0x582f0;
          lVar4 = -8;
        }
        pPVar15 = (Party *)(lVar8 + *(long *)(*(long *)(this + 0x14148) + lVar4));
        pcVar17 = (char *)((long)*(int *)(*(long *)(this_01 + 0x260) + 4 + lVar10) * 0x1070 +
                          *(long *)(this + 0x141a8));
        prVar13 = (rglString *)(pcVar17 + 8);
        if (*pcVar17 == '\0') {
          prVar5 = (rglString *)
                   Language_Manager::get_data_text
                             ((Language_Manager *)&language_manager,(rglString *)(pcVar17 + 0x1d0));
          prVar13 = (rglString *)(pcVar17 + 8);
          if (prVar5 != (rglString *)0x0) {
            prVar13 = prVar5;
          }
        }
        rglString::operator=((rglString *)(pPVar15 + 0x10),prVar13);
        lVar4 = *(long *)(this_01 + 0x260);
        pPVar15[0xa8] = (Party)0x1;
        iVar11 = *(int *)(lVar4 + 4 + lVar10);
        iVar3 = Party::get_insertion_pos_for_member(pPVar15,iVar11,0,true);
        if (-1 < iVar3) {
          iVar12 = *(int *)(pPVar15 + 0x278);
          iVar7 = iVar12 + 1;
          if (iVar7 < 0x20) {
            iVar7 = 0x20;
          }
          lVar4 = *(long *)(pPVar15 + 0x260);
          uVar9 = (ulong)iVar7;
          uVar16 = *(long *)(pPVar15 + 0x268) - lVar4 >> 5;
          if (uVar16 < uVar9) {
            std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                      ((vector<Party_stack,std::allocator<Party_stack>> *)(pPVar15 + 0x260),
                       uVar9 - uVar16);
            iVar12 = *(int *)(pPVar15 + 0x278);
            lVar4 = *(long *)(pPVar15 + 0x260);
joined_r0x00f818b5:
            if (iVar3 == iVar12) {
              iVar12 = 0x20;
              if (0x1f < iVar3 + 1) {
                iVar12 = iVar3 + 1;
              }
              uVar9 = (ulong)iVar12;
              uVar16 = *(long *)(pPVar15 + 0x268) - lVar4 >> 5;
              if (uVar16 < uVar9) {
                std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                          ((vector<Party_stack,std::allocator<Party_stack>> *)(pPVar15 + 0x260),
                           uVar9 - uVar16);
                lVar4 = *(long *)(pPVar15 + 0x260);
              }
              else if (uVar9 < uVar16) {
                *(ulong *)(pPVar15 + 0x268) = lVar4 + uVar9 * 0x20;
              }
LAB_00f818f4:
              *(int *)(pPVar15 + 0x278) = iVar3 + 1;
              puVar14 = (undefined4 *)(lVar4 + (long)iVar3 * 0x20);
              puVar14[1] = iVar11;
              puVar14[2] = 0;
              puVar14[5] = 0;
              puVar14[3] = 0;
              puVar14[4] = 0;
              puVar14[6] = 0;
              *puVar14 = 1;
              Party::raise_stack_to_non_prisoner(pPVar15,iVar3);
              goto LAB_00f8176f;
            }
          }
          else {
            if (uVar9 < uVar16) {
              *(ulong *)(pPVar15 + 0x268) = uVar9 * 0x20 + lVar4;
              goto joined_r0x00f818b5;
            }
            if (iVar3 == iVar12) goto LAB_00f818f4;
          }
          piVar6 = (int *)(lVar4 + (long)iVar3 * 0x20);
          *piVar6 = *piVar6 + 1;
        }
LAB_00f8176f:
        pPVar15[0x288] = (Party)0x1;
      }
      iVar1 = iVar1 + 1;
      lVar10 = lVar10 + 0x20;
    } while (iVar1 < *(int *)(this_01 + 0x278));
  }
LAB_00f8178c:
  lVar10 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x73c));
  uVar9 = *(long *)(lVar10 + 0x268) - *(long *)(lVar10 + 0x260) >> 5;
  if (uVar9 < 0x20) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar10 + 0x260),0x20 - uVar9);
  }
  else if (uVar9 != 0x20) {
    *(long *)(lVar10 + 0x268) = *(long *)(lVar10 + 0x260) + 0x400;
  }
  *(undefined4 *)(lVar10 + 0x278) = 0;
  return;
}

