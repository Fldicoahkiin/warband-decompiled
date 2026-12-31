// Game::inflict_casualties_to_party_group(int, int, Party*)  Linux 0x105e8f0

/* Game::inflict_casualties_to_party_group(int, int, Party*) */

void __thiscall
Game::inflict_casualties_to_party_group(Game *this,int param_1,int param_2,Party *param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  Party *this_00;
  int iVar11;
  int iVar12;
  int iVar13;
  long in_FS_OFFSET;
  int local_270;
  int local_25c;
  uint local_258 [134];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    iVar11 = param_1;
    iVar4 = FUN_010293a0((rglHash_vector<Party> *)(this + 0x870));
    if (iVar4 != 0) {
      local_258[3] = 0;
      get_all_attached_parties_aux(this,iVar11,(int *)(local_258 + 4),(int *)(local_258 + 3));
      local_25c = 0;
      local_258[0] = 0;
      local_258[1] = 0;
      local_258[2] = 0;
      get_total_counts_in_party_aux
                (this,param_1,&local_25c,(int *)local_258,(int *)(local_258 + 1),
                 (int *)(local_258 + 2));
      if (param_3 != (Party *)0x0) {
        uVar5 = *(long *)(param_3 + 0x268) - *(long *)(param_3 + 0x260) >> 5;
        if (uVar5 < 0x20) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(param_3 + 0x260),
                     0x20 - uVar5);
        }
        else if (uVar5 != 0x20) {
          *(long *)(param_3 + 0x268) = *(long *)(param_3 + 0x260) + 0x400;
        }
        *(undefined4 *)(param_3 + 0x278) = 0;
      }
      iVar4 = local_25c - local_258[0];
      lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
      iVar11 = *(int *)(*(long *)(lVar6 + 0x260) + 4);
      local_270 = iVar4;
      if ((iVar11 == *(int *)(this + 0x74c)) &&
         (pfVar1 = (float *)((long)iVar11 * 0x1070 + *(long *)(this + 0x141a8) + 0x2d8),
         local_270 = iVar4 + -1,
         *pfVar1 <= (float)module_ini_options._208_4_ &&
         (float)module_ini_options._208_4_ != *pfVar1)) {
        local_270 = iVar4;
      }
      iVar11 = 0;
      if (0 < param_2) {
        do {
          if (0 < local_270) {
            iVar4 = 0;
            if (local_270 != 1) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              iVar4 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)local_270);
            }
            lVar6 = 0;
            iVar13 = 0;
            while ((int)lVar6 < (int)local_258[3]) {
              uVar9 = local_258[lVar6 + 4];
              if (*(uint *)(this + 0x14160) <= uVar9) {
                rgl_error("Hash vector failed at index %d",(ulong)uVar9);
              }
              if ((uVar9 < 0x2717) && (uVar9 == *(uint *)(this + (ulong)uVar9 * 8 + 0x870))) {
                uVar9 = *(uint *)(this + (ulong)uVar9 * 8 + 0x874);
LAB_0105eb2d:
                lVar10 = (ulong)(uVar9 & 0xf) * 0x5e10;
                lVar7 = (long)((int)uVar9 >> 4) << 3;
              }
              else {
                lVar7 = (long)(int)(uVar9 % 0x2717);
                if (uVar9 == *(uint *)(this + lVar7 * 8 + 0x870)) {
LAB_0105eb25:
                  uVar9 = *(uint *)(this + lVar7 * 8 + 0x874);
                  goto LAB_0105eb2d;
                }
                iVar12 = 0;
                do {
                  iVar12 = iVar12 + 1;
                  lVar7 = (long)(((int)lVar7 + 0x4f) % 0x2717);
                  if (uVar9 == *(uint *)(this + lVar7 * 8 + 0x870)) {
                    if (iVar12 != 1000) goto LAB_0105eb25;
                    break;
                  }
                } while (iVar12 != 1000);
                lVar10 = 0x582f0;
                lVar7 = -8;
              }
              lVar6 = lVar6 + 1;
              this_00 = (Party *)(lVar10 + *(long *)(*(long *)(this + 0x14148) + lVar7));
              iVar12 = Party::count_members(this_00,0x134);
              if (iVar4 < iVar12 + iVar13) {
                iVar4 = Party::get_stack_with_member_rank(this_00,iVar4 - iVar13,0x134);
                uVar3 = module_ini_options._208_4_;
                piVar8 = (int *)((long)iVar4 * 0x20 + *(long *)(this_00 + 0x260));
                iVar4 = piVar8[1];
                lVar6 = (long)iVar4 * 0x1070 + *(long *)(this + 0x141a8);
                iVar13 = (int)((float)*(int *)(lVar6 + 0x2e8) * 0.75 + 15.0);
                if ((*(ulong *)(lVar6 + 0x268) & 0x10) == 0) {
                  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                  if (3.0 <= ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                             (float)iVar13) break;
                  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                  if (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.65) ||
                     ((*(ulong *)(lVar6 + 0x268) & 0x80) != 0)) {
                    *piVar8 = *piVar8 + -1;
                    if (param_3 != (Party *)0x0) {
                      Party::add_member(param_3,iVar4,1,0,0,false);
                    }
                  }
                  else {
                    piVar8[4] = piVar8[4] + 1;
                    if (param_3 != (Party *)0x0) {
                      Party::add_member(param_3,iVar4,1,0,1,false);
                    }
                  }
                }
                else {
                  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                  if (3.0 <= ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                             (float)(iVar13 + 10)) break;
                  fVar2 = *(float *)(lVar6 + 0x2d8);
                  if ((float)module_ini_options._208_4_ < *(float *)(lVar6 + 0x2d8)) {
                    *(undefined4 *)(lVar6 + 0x2d8) = module_ini_options._208_4_;
                    fVar2 = (float)uVar3;
                  }
                  *(uint *)(lVar6 + 0x2d8) = ~-(uint)(fVar2 - 15.0 < 0.0) & (uint)(fVar2 - 15.0);
                  if (param_3 != (Party *)0x0) {
                    Party::add_member(param_3,iVar4,1,0,1,false);
                  }
                }
                local_270 = local_270 + -1;
                break;
              }
              iVar13 = iVar12 + iVar13;
            }
          }
          iVar11 = iVar11 + 1;
        } while (param_2 != iVar11);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

