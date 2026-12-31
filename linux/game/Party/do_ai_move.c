// Party::do_ai_move()  Linux 0xe72730

/* Party::do_ai_move() */

void __thiscall Party::do_ai_move(Party *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  rglHash_vector<Party> *prVar9;
  int iVar10;
  uint uVar11;
  long in_FS_OFFSET;
  bool bVar12;
  float fVar13;
  float fVar14;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x5370) == 0) {
LAB_00e72810:
    iVar6 = *(int *)(this + 0x5388);
    if (iVar6 == 0) {
      *(undefined8 *)(this + 0x350) = *(undefined8 *)(this + 0x148);
LAB_00e7282c:
      lVar7 = *(long *)(this + 0x5360);
    }
    else {
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          uVar11 = *(uint *)(this + 0x53a0);
          if (uVar11 < *(uint *)(cur_game + 0x14160)) {
            prVar9 = (rglHash_vector<Party> *)(cur_game + 0x870);
            iVar6 = FUN_00e6b2e0(prVar9,uVar11);
            if (iVar6 != 0) {
              lVar7 = rglHash_vector<Party>::operator[](prVar9,uVar11);
              uVar3 = *(undefined8 *)(lVar7 + 0x148);
              *(undefined8 *)(this + 0x350) = uVar3;
              *(undefined8 *)(this + 0x538c) = uVar3;
LAB_00e72a70:
              iVar6 = *(int *)(this + 0x5388);
              if (iVar6 == 1) goto LAB_00e72b5e;
              if (iVar6 == 2) {
                uVar11 = *(uint *)(this + 0x53a0);
                if (uVar11 < *(uint *)(cur_game + 0x14160)) {
                  prVar9 = (rglHash_vector<Party> *)(cur_game + 0x870);
                  iVar6 = FUN_00e6b2e0(prVar9,uVar11);
                  if (iVar6 != 0) {
                    lVar7 = rglHash_vector<Party>::operator[](prVar9,uVar11);
                    lVar7 = *(long *)(lVar7 + 0x5360);
                    *(long *)(this + 0x5398) = lVar7;
                    goto LAB_00e72833;
                  }
                }
              }
              else if (iVar6 == 3) {
                uVar11 = *(uint *)(this + 0x53a0);
                prVar9 = (rglHash_vector<Party> *)(cur_game + 0x870);
                goto LAB_00e72bc0;
              }
              goto LAB_00e7282c;
            }
          }
          *(undefined4 *)(this + 0x5388) = 0;
        }
        else if (iVar6 == 3) {
          uVar11 = *(uint *)(this + 0x53a0);
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          prVar9 = (rglHash_vector<Party> *)(cur_game + 0x870);
          if (0.35 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
LAB_00e72bc0:
            if (uVar11 < *(uint *)(cur_game + 0x14160)) {
LAB_00e72bcf:
              iVar6 = FUN_00e6b2e0(prVar9,uVar11);
              if (iVar6 != 0) {
                lVar7 = rglHash_vector<Party>::operator[](prVar9,uVar11);
                lVar7 = *(long *)(lVar7 + 0x5360);
                *(long *)(this + 0x5398) = lVar7;
                goto LAB_00e72833;
              }
            }
          }
          else if (uVar11 < *(uint *)(cur_game + 0x14160)) {
            iVar6 = FUN_00e6b2e0(prVar9,uVar11);
            if (iVar6 != 0) {
              lVar7 = rglHash_vector<Party>::operator[](prVar9,uVar11);
              fVar13 = *(float *)(lVar7 + 0x14c) - *(float *)(this + 0x14c);
              fVar14 = *(float *)(lVar7 + 0x148) - *(float *)(this + 0x148);
              if (*(float *)(this + 0x318) * *(float *)(this + 0x318) +
                  *(float *)(this + 0x314) * *(float *)(this + 0x314) <
                  fVar13 * fVar13 + fVar14 * fVar14) {
                lVar7 = rglHash_vector<Party>::operator[]
                                  ((rglHash_vector<Party> *)(cur_game + 0x870),
                                   *(uint *)(this + 0x53a0));
                *(undefined8 *)(this + 0x350) = *(undefined8 *)(lVar7 + 0x148);
                *(float *)(this + 0x350) = *(float *)(this + 0x350) + *(float *)(this + 0x314);
                *(float *)(this + 0x354) = *(float *)(this + 0x354) + *(float *)(this + 0x318);
                *(undefined8 *)(this + 0x538c) = *(undefined8 *)(this + 0x350);
              }
              goto LAB_00e72a70;
            }
            goto LAB_00e72bcf;
          }
        }
        goto LAB_00e7282c;
      }
      *(undefined8 *)(this + 0x350) = *(undefined8 *)(this + 0x538c);
LAB_00e72b5e:
      lVar7 = *(long *)(this + 0x5398);
    }
LAB_00e72833:
    if (((*(int *)(this + 0x5378) != 0) && (lVar7 != 0)) &&
       (*(int *)(*(long *)(this + 0x5360) + 8) != *(int *)(lVar7 + 8))) {
      cVar5 = compute_path(*(Party **)(this + 0x350),this);
      lVar4 = cur_game;
      if (cVar5 != '\0') {
        uVar8 = *(undefined4 *)(lVar7 + 8);
        *(undefined4 *)(this + 0x537c) = 0;
        bVar12 = *(int *)(this + 0xc) != *(int *)(lVar4 + 0x738);
        *(undefined4 *)(this + 0x5374) = uVar8;
        uVar8 = 0x96;
        if (bVar12) {
          uVar8 = 10;
        }
        iVar6 = 100;
        if (bVar12) {
          iVar6 = 10;
        }
        iVar10 = 0;
        iVar2 = *(int *)(*(long *)(this + 0x5360) + 8);
        do {
          if ((iVar2 < 0) || (iVar1 = *(int *)(this + 0x5358) + 1, *(int *)(this + 0x535c) <= iVar1)
             ) break;
          local_48 = *(undefined8 *)(this + ((long)iVar1 + 0x135) * 0x10 + 8);
          cVar5 = rglManifold::line_to_point_is_clear
                            (*(rglManifold **)(this + 0x148),
                             *(undefined8 *)(basic_game._31976_8_ + 0x130),iVar2,
                             *(undefined4 *)(this + (long)iVar1 * 4 + 0x358),&local_48,0,uVar8);
          if (cVar5 == '\0') break;
          iVar10 = iVar10 + 1;
          *(int *)(this + 0x5358) = iVar1;
        } while (iVar6 != iVar10);
        lVar7 = *(long *)(in_FS_OFFSET + 0x28);
        *(undefined4 *)(this + 0x5370) = 1;
        if (local_40 == lVar7) {
          FUN_00e6b750(this);
          return;
        }
        goto LAB_00e72c82;
      }
      *(undefined4 *)(this + 0x537c) = 1;
      *(undefined4 *)(this + 0x5378) = 0;
    }
  }
  else {
    if (*(int *)(this + 0x5388) == 2) {
      uVar11 = *(uint *)(this + 0x53a0);
      if (uVar11 < *(uint *)(cur_game + 0x14160)) {
        prVar9 = (rglHash_vector<Party> *)(cur_game + 0x870);
        iVar6 = FUN_00e6b2e0(prVar9,uVar11);
        if (iVar6 != 0) {
          lVar7 = rglHash_vector<Party>::operator[](prVar9,uVar11);
          if (*(long *)(lVar7 + 0x5360) == *(long *)(this + 0x5398)) {
            if (*(int *)(this + 0x5370) != 0) goto LAB_00e72768;
          }
          else {
            *(undefined4 *)(this + 0x5370) = 0;
            *(undefined4 *)(this + 0x5378) = 1;
          }
          goto LAB_00e72810;
        }
      }
      *(undefined4 *)(this + 0x5388) = 0;
    }
LAB_00e72768:
    FUN_00e6b750(this);
    if (*(int *)(this + 0x5370) == 0) goto LAB_00e72810;
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00e72c82:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

