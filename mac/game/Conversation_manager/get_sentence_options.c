// Conversation_manager::get_sentence_options(Sentence_option*, int, int&, bool)  macOS 0x100908eca

void FUN_100908eca(int *param_1,long param_2,int param_3,int *param_4,char param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  long local_f8;
  int local_e0;
  uint local_dc;
  undefined1 local_d8 [8];
  undefined1 *local_d0;
  undefined1 local_c0 [136];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_4 = 0;
  iVar4 = 0x400;
  if (param_3 < 0x401) {
    iVar4 = param_3;
  }
  if ((0 < *param_1) && (0 < param_3)) {
    iVar6 = 0;
    local_f8 = 0;
    do {
      lVar2 = *(long *)(param_1 + 2);
      lVar7 = (long)(int)local_f8 * 0x328;
      bVar12 = *(int *)(lVar2 + 0x134 + lVar7) != param_1[4];
      if ((!bVar12) && (param_5 != '\0')) {
        bVar12 = (bool)(~*(byte *)(lVar2 + 0x132 + lVar7) & 1);
      }
      if (bVar12 == false) {
        uVar5 = *(uint *)(lVar2 + 0x130 + lVar7);
        uVar11 = uVar5 & 0xfff;
        if (uVar11 == 0xfff) goto LAB_100909001;
        if ((uVar5 & 0x20000) == 0) {
          if (uVar11 != param_1[5]) {
            bVar12 = true;
          }
          goto LAB_100909001;
        }
        if (-1 < param_1[6]) {
          lVar2 = FUN_100909698();
          if (uVar11 != *(uint *)(lVar2 + 0x234)) {
            bVar12 = true;
          }
          goto LAB_100909001;
        }
      }
      else {
LAB_100909001:
        if (bVar12 == false) {
          lVar2 = *(long *)(param_1 + 2);
          lVar7 = local_f8 * 0x328;
          uVar5 = (*(uint *)(lVar2 + 0x130 + lVar7) & 0xf000) - 0x1000 >> 0xc;
          local_e0 = 0;
          if (uVar5 < 5) {
                    /* WARNING: Switch is manually overridden */
            switch(uVar5) {
            case 0:
              iVar10 = *(int *)(DAT_1018450c0 + 0x14200);
              break;
            case 1:
              if (0 < *(int *)(DAT_1018450c0 + 0x1412c)) {
                uVar5 = 0;
                do {
                  lVar3 = *(long *)(*(long *)(DAT_1018450c0 + 0x14148) + (ulong)(uVar5 >> 4) * 8);
                  lVar8 = (ulong)(uVar5 & 0xf) * 0x5e10;
                  if (*(int *)(lVar3 + 8 + lVar8) == 1) {
                    piVar9 = (int *)(lVar3 + 0xc + lVar8);
                    goto LAB_1009090e0;
                  }
                  uVar5 = uVar5 + 1;
                } while ((int)uVar5 < *(int *)(DAT_1018450c0 + 0x1412c));
              }
              piVar9 = (int *)(DAT_1018450c0 + 0x14160);
LAB_1009090e0:
              local_e0 = *piVar9;
              iVar10 = *(int *)(DAT_1018450c0 + 0x14160);
              break;
            case 2:
              iVar10 = *(int *)(DAT_1018450c0 + 0x141b0);
              break;
            case 3:
              iVar10 = 100;
              break;
            case 4:
              iVar10 = 1000;
            }
          }
          else {
            iVar10 = 1;
          }
          iVar6 = *param_4;
          if ((local_e0 < iVar10) && (iVar6 < iVar4)) {
            while( true ) {
              *(int *)(DAT_1018450c0 + 0x141c8) = local_e0;
              local_dc = 0;
              cVar1 = FUN_100ae83da(lVar2 + 0x138 + lVar7,2,0,&local_dc);
              if (cVar1 == '\0') {
                lVar2 = *(long *)(param_1 + 2);
              }
              else {
                *(int *)(param_2 + (long)*param_4 * 0xa8) = (int)local_f8;
                *(int *)(param_2 + 4 + (long)*param_4 * 0xa8) = local_e0;
                lVar2 = *(long *)(param_1 + 2);
                lVar3 = FUN_1009094bc(&DAT_1014652a0,lVar2 + 0x98 + lVar7);
                lVar2 = lVar2 + lVar7;
                if (lVar3 != 0) {
                  lVar2 = lVar3;
                }
                local_dc = local_dc & 0xffffff00;
                FUN_100ab40ac(local_d8,lVar2,&local_dc);
                FUN_100ab1816(param_2 + 0x10 + (long)*param_4 * 0xa8,local_d8);
                if (local_d0 != local_c0) {
                  _free(local_d0);
                }
                lVar2 = *(long *)(param_1 + 2);
                *(undefined4 *)(param_2 + 8 + (long)*param_4 * 0xa8) =
                     *(undefined4 *)(lVar2 + 0x130 + lVar7);
                *param_4 = *param_4 + 1;
              }
              if ((*(uint *)(lVar2 + 0x130 + lVar7) & 0xf000) == 0x2000) {
                FUN_1009095c4(DAT_1018450c0 + 0x870,&local_e0);
              }
              else {
                local_e0 = local_e0 + 1;
              }
              iVar6 = *param_4;
              if ((iVar10 <= local_e0) || (iVar4 <= iVar6)) break;
              lVar2 = *(long *)(param_1 + 2);
            }
          }
        }
        else {
          iVar6 = *param_4;
        }
      }
      local_f8 = local_f8 + 1;
    } while ((local_f8 < *param_1) && (iVar6 < iVar4));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

