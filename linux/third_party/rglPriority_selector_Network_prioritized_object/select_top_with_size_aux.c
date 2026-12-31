// rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(int const&, int const&, int const&)  Linux 0xe85370

/* rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(int const&, int
   const&, int const&) */

void __thiscall
rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux
          (rglPriority_selector<Network_prioritized_object> *this,int *param_1,int *param_2,
          int *param_3)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  bool bVar13;
  long in_FS_OFFSET;
  int local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  iVar8 = *param_3;
  iVar9 = *param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar9 < iVar8) {
    iVar7 = 0;
    iVar12 = iVar8 - iVar9;
    if (iVar12 != 1) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar9 = *param_2;
      iVar8 = *param_3;
      iVar7 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar12);
    }
    iVar8 = iVar8 + -1;
    bVar13 = false;
    bVar4 = true;
    iVar10 = 0;
    iVar7 = *(int *)(this + (long)(iVar9 + iVar7) * 4);
    for (iVar12 = iVar9; -1 < iVar8 - iVar12; iVar12 = iVar12 + 1) {
      while( true ) {
        fVar1 = *(float *)(this + ((long)iVar7 + 0x9c4) * 0x10 + 4);
        iVar5 = *(int *)(this + (long)iVar8 * 4);
        lVar6 = (long)iVar5 + 0x9c4;
        bVar3 = fVar1 != *(float *)(this + lVar6 * 0x10 + 4);
        if (*(float *)(this + lVar6 * 0x10 + 4) <= fVar1 && bVar3) break;
        if (bVar3) {
          bVar4 = false;
        }
        iVar8 = iVar8 + -1;
        iVar10 = iVar10 + *(int *)(this + lVar6 * 0x10 + 8);
        if (iVar8 - iVar12 < 0) goto LAB_00e85453;
      }
      iVar2 = *(int *)(this + (long)iVar12 * 4);
      lVar6 = (long)iVar2 + 0x9c4;
      if (fVar1 < *(float *)(this + lVar6 * 0x10 + 4) ||
          fVar1 == *(float *)(this + lVar6 * 0x10 + 4)) {
        *(int *)(this + (long)iVar12 * 4) = iVar5;
        *(int *)(this + (long)iVar8 * 4) = iVar2;
        iVar8 = iVar8 + -1;
        iVar10 = iVar10 + *(int *)(this + lVar6 * 0x10 + 8);
      }
      bVar13 = true;
    }
LAB_00e85453:
    local_4c = iVar9;
    if (bVar13) {
      local_4c = iVar12;
    }
    iVar8 = *param_1;
    if (iVar8 < iVar10) {
      if ((bVar4) && (*param_2 == iVar12)) {
        if (iVar12 < *param_3) {
          lVar6 = (long)*(int *)(this + (long)iVar12 * 4);
          iVar9 = *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
          if (iVar9 < iVar8) {
            iVar8 = *(int *)(this + 0x3a984);
            iVar12 = iVar12 - iVar8;
            do {
              lVar11 = (long)iVar8;
              iVar8 = iVar8 + 1;
              *(int *)(this + lVar11 * 4 + 0x30d44) = (int)lVar6;
              *(int *)(this + 0x3a984) = iVar8;
              iVar7 = iVar12 + iVar8;
              if (*param_3 <= iVar7) break;
              lVar6 = (long)*(int *)(this + (long)iVar7 * 4);
              iVar9 = iVar9 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
            } while (iVar9 < *param_1);
          }
        }
      }
      else {
        iVar8 = *param_3;
        if (iVar12 < iVar8) {
          iVar9 = 0;
          if (iVar8 - iVar12 != 1) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)(iVar8 - iVar12));
            iVar8 = *param_3;
          }
          bVar4 = false;
          iVar9 = *(int *)(this + (long)(iVar9 + iVar12) * 4);
          bVar13 = true;
          iVar10 = 0;
          iVar8 = iVar8 + -1;
          for (iVar7 = iVar12; -1 < iVar8 - iVar7; iVar7 = iVar7 + 1) {
            while( true ) {
              fVar1 = *(float *)(this + ((long)iVar9 + 0x9c4) * 0x10 + 4);
              iVar5 = *(int *)(this + (long)iVar8 * 4);
              lVar6 = (long)iVar5 + 0x9c4;
              bVar3 = fVar1 != *(float *)(this + lVar6 * 0x10 + 4);
              if (*(float *)(this + lVar6 * 0x10 + 4) <= fVar1 && bVar3) break;
              if (bVar3) {
                bVar13 = false;
              }
              iVar8 = iVar8 + -1;
              iVar10 = iVar10 + *(int *)(this + lVar6 * 0x10 + 8);
              if (iVar8 - iVar7 < 0) goto LAB_00e8570f;
            }
            iVar2 = *(int *)(this + (long)iVar7 * 4);
            lVar6 = (long)iVar2 + 0x9c4;
            if (fVar1 < *(float *)(this + lVar6 * 0x10 + 4) ||
                fVar1 == *(float *)(this + lVar6 * 0x10 + 4)) {
              *(int *)(this + (long)iVar7 * 4) = iVar5;
              *(int *)(this + (long)iVar8 * 4) = iVar2;
              iVar8 = iVar8 + -1;
              iVar10 = iVar10 + *(int *)(this + lVar6 * 0x10 + 8);
            }
            bVar4 = true;
          }
LAB_00e8570f:
          local_48 = iVar12;
          if (bVar4) {
            local_48 = iVar7;
          }
          iVar8 = *param_1;
          if (iVar8 < iVar10) {
            if ((iVar7 != iVar12) < bVar13) {
              if (iVar12 < *param_3) {
                lVar6 = (long)*(int *)(this + (long)iVar12 * 4);
                iVar9 = *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
                if (iVar9 < iVar8) {
                  iVar8 = *(int *)(this + 0x3a984);
                  iVar12 = iVar12 - iVar8;
                  do {
                    lVar11 = (long)iVar8;
                    iVar8 = iVar8 + 1;
                    *(int *)(this + lVar11 * 4 + 0x30d44) = (int)lVar6;
                    *(int *)(this + 0x3a984) = iVar8;
                    iVar7 = iVar12 + iVar8;
                    if (*param_3 <= iVar7) break;
                    lVar6 = (long)*(int *)(this + (long)iVar7 * 4);
                    iVar9 = iVar9 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
                  } while (iVar9 < *param_1);
                }
              }
            }
            else {
              select_top_with_size_aux(this,param_1,&local_48,param_3);
            }
          }
          else {
            iVar9 = *param_3;
            if (iVar7 < iVar9) {
              iVar8 = *(int *)(this + 0x3a984);
              iVar5 = iVar7;
              do {
                lVar11 = (long)iVar5;
                lVar6 = (long)iVar8;
                iVar8 = iVar8 + 1;
                iVar5 = iVar5 + 1;
                *(undefined4 *)(this + lVar6 * 4 + 0x30d44) = *(undefined4 *)(this + lVar11 * 4);
                *(int *)(this + 0x3a984) = iVar8;
                iVar9 = *param_3;
              } while (iVar5 < iVar9);
              iVar8 = *param_1;
            }
            iVar5 = (int)((float)iVar8 * 0.9);
            if (iVar8 + -100 < (int)((float)iVar8 * 0.9)) {
              iVar5 = iVar8 + -100;
            }
            if ((iVar10 < iVar5) && (1 < iVar9 - iVar12)) {
              local_44 = iVar8 - iVar10;
              select_top_with_size_aux(this,&local_44,&local_4c,&local_48);
            }
            else if (iVar12 < iVar7) {
              lVar6 = (long)*(int *)(this + (long)iVar12 * 4);
              iVar10 = iVar10 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
              if (iVar10 < iVar8) {
                iVar8 = *(int *)(this + 0x3a984);
                iVar9 = iVar8 - iVar12;
                iVar12 = iVar12 - iVar8;
                do {
                  lVar11 = (long)iVar8;
                  iVar8 = iVar8 + 1;
                  *(int *)(this + lVar11 * 4 + 0x30d44) = (int)lVar6;
                  *(int *)(this + 0x3a984) = iVar8;
                  if (iVar7 + iVar9 == iVar8) break;
                  lVar6 = (long)*(int *)(this + (long)(iVar12 + iVar8) * 4);
                  iVar10 = iVar10 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
                } while (iVar10 < *param_1);
              }
            }
          }
        }
      }
    }
    else {
      iVar9 = *param_3;
      if (iVar12 < iVar9) {
        iVar8 = *(int *)(this + 0x3a984);
        iVar7 = iVar12;
        do {
          lVar11 = (long)iVar7;
          lVar6 = (long)iVar8;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(this + lVar6 * 4 + 0x30d44) = *(undefined4 *)(this + lVar11 * 4);
          *(int *)(this + 0x3a984) = iVar8;
          iVar9 = *param_3;
        } while (iVar7 < iVar9);
        iVar8 = *param_1;
      }
      iVar7 = (int)((float)iVar8 * 0.9);
      if (iVar8 + -100 < (int)((float)iVar8 * 0.9)) {
        iVar7 = iVar8 + -100;
      }
      iVar5 = *param_2;
      if ((iVar10 < iVar7) && (1 < iVar9 - iVar5)) {
        local_44 = iVar8 - iVar10;
        select_top_with_size_aux(this,&local_44,param_2,&local_4c);
      }
      else if (iVar5 < iVar12) {
        lVar6 = (long)*(int *)(this + (long)iVar5 * 4);
        iVar10 = iVar10 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
        if (iVar10 < iVar8) {
          iVar8 = *(int *)(this + 0x3a984);
          iVar12 = iVar12 + iVar8;
          iVar9 = iVar5 - iVar8;
          do {
            lVar11 = (long)iVar8;
            iVar8 = iVar8 + 1;
            *(int *)(this + lVar11 * 4 + 0x30d44) = (int)lVar6;
            *(int *)(this + 0x3a984) = iVar8;
            if (iVar8 == iVar12 - iVar5) break;
            lVar6 = (long)*(int *)(this + (long)(iVar9 + iVar8) * 4);
            iVar10 = iVar10 + *(int *)(this + (lVar6 + 0x9c4) * 0x10 + 8);
          } while (iVar10 < *param_1);
        }
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

