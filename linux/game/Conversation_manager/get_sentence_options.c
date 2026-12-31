// Conversation_manager::get_sentence_options(Sentence_option*, int, int&, bool)  Linux 0x1015460

/* Conversation_manager::get_sentence_options(Sentence_option*, int, int&, bool) */

void __thiscall
Conversation_manager::get_sentence_options
          (Conversation_manager *this,Sentence_option *param_1,int param_2,int *param_3,bool param_4
          )

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  rglString *prVar9;
  ulong uVar10;
  long lVar11;
  rglString *prVar12;
  uint uVar13;
  uint uVar14;
  long in_FS_OFFSET;
  long local_118;
  int local_104;
  int local_f0;
  bool local_d9;
  rglString local_d8 [152];
  long local_40;
  
  *param_3 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = 0x400;
  if (param_2 < 0x401) {
    iVar2 = param_2;
  }
  if ((0 < *(int *)this) && (0 < iVar2)) {
    local_118 = 0;
    local_f0 = 0;
    while (cVar1 = get_sentence_match(this,local_f0,param_4), cVar1 == '\0') {
LAB_01015898:
      local_f0 = local_f0 + 1;
      if ((*(int *)this <= local_f0) || (local_118 = local_118 + 0x328, iVar2 <= *param_3))
      goto LAB_010158c8;
    }
    uVar3 = *(uint *)(*(long *)(this + 8) + 0x130 + local_118) & 0xf000;
    if (uVar3 == 0) {
      local_104 = 1;
LAB_01015568:
      uVar10 = 0;
    }
    else {
      if (uVar3 == 0x1000) {
        uVar10 = 0;
        local_104 = *(int *)(cur_game + 0x14200);
      }
      else if (uVar3 == 0x3000) {
        uVar10 = 0;
        local_104 = *(int *)(cur_game + 0x141b0);
      }
      else {
        if (uVar3 != 0x2000) {
          local_104 = 100;
          if ((uVar3 != 0x4000) && (local_104 = 1000, uVar3 != 0x5000)) {
            local_104 = 1;
          }
          goto LAB_01015568;
        }
        if ((int)*(uint *)(cur_game + 0x1412c) < 1) goto LAB_01015898;
        uVar3 = 0;
        lVar11 = **(long **)(cur_game + 0x14148);
        iVar4 = *(int *)(lVar11 + 8);
        while (iVar4 != 1) {
          uVar3 = uVar3 + 1;
          if (uVar3 == *(uint *)(cur_game + 0x1412c)) goto LAB_01015898;
          lVar11 = (ulong)(uVar3 & 0xf) * 0x5e10 + (*(long **)(cur_game + 0x14148))[uVar3 >> 4];
          iVar4 = *(int *)(lVar11 + 8);
        }
        local_104 = *(int *)(cur_game + 0x14160);
        uVar10 = (ulong)*(uint *)(lVar11 + 0xc);
      }
      if (local_104 <= (int)uVar10) goto LAB_01015898;
    }
    if (*param_3 < iVar2) {
      lVar11 = *(long *)(this + 8) + local_118;
      do {
        uVar3 = (uint)uVar10;
        *(uint *)(cur_game + 0x141c8) = uVar3;
        cVar1 = Statement_block::run((Statement_block *)(lVar11 + 0x138),2);
        if (cVar1 == '\0') {
          lVar11 = local_118 + *(long *)(this + 8);
        }
        else {
          local_d9 = false;
          *(int *)(param_1 + (long)*param_3 * 0xa8) = local_f0;
          *(uint *)(param_1 + (long)*param_3 * 0xa8 + 4) = uVar3;
          prVar12 = (rglString *)(local_118 + *(long *)(this + 8));
          if (*(int *)(prVar12 + 0xac) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0;
            uVar13 = 0;
            do {
              uVar14 = uVar13 + 1;
              pcVar5 = (char *)rglString::operator[](prVar12 + 0x98,uVar13);
              uVar7 = ((int)*pcVar5 + uVar7 * 0x3b) % 0xdf3;
              uVar13 = uVar14;
            } while (uVar14 < *(uint *)(prVar12 + 0xac));
          }
          uVar6 = (ulong)uVar7;
          lVar11 = (&language_manager)[uVar6 * 3];
          iVar4 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar11 >> 3) * 0x286bca1b;
          if (iVar4 < 1) {
LAB_01015798:
            prVar9 = prVar12;
          }
          else {
            lVar8 = 0;
            while (cVar1 = rglString::same_as((rglString *)(lVar11 + lVar8),prVar12 + 0x98),
                  cVar1 == '\0') {
              lVar8 = lVar8 + 0x98;
              if (lVar8 == ((ulong)(iVar4 - 1) + 1) * 0x98) goto LAB_01015798;
              lVar11 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]);
            if ((rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]) == (rglString *)0x0)
            goto LAB_01015798;
          }
          Basic_game::process_text(local_d8,(Basic_game *)basic_game,prVar9,&local_d9);
                    /* try { // try from 01015753 to 01015757 has its CatchHandler @ 010159cd */
          rglString::operator=((rglString *)(param_1 + (long)*param_3 * 0xa8 + 0x10),local_d8);
          rglString::~rglString(local_d8);
          lVar11 = local_118 + *(long *)(this + 8);
          *(undefined4 *)(param_1 + (long)*param_3 * 0xa8 + 8) = *(undefined4 *)(lVar11 + 0x130);
          *param_3 = *param_3 + 1;
        }
        if ((*(uint *)(lVar11 + 0x130) & 0xf000) == 0x2000) {
          if ((uVar3 < 0x2717) && (lVar8 = cur_game + uVar10 * 8, uVar3 == *(uint *)(lVar8 + 0x870))
             ) {
            uVar3 = *(int *)(lVar8 + 0x874) + 1;
          }
          else {
            lVar8 = (long)(int)(uVar3 + (int)(uVar10 / 0x2717) * -0x2717);
            if (uVar3 == *(uint *)(cur_game + 0x870 + lVar8 * 8)) {
LAB_0101583b:
              uVar3 = *(int *)(cur_game + 0x874 + lVar8 * 8) + 1;
            }
            else {
              iVar4 = 0;
              do {
                iVar4 = iVar4 + 1;
                lVar8 = (long)(((int)lVar8 + 0x4f) % 0x2717);
                if (uVar3 == *(uint *)(cur_game + 0x870 + lVar8 * 8)) {
                  uVar3 = 0;
                  if (iVar4 == 1000) goto LAB_01015846;
                  goto LAB_0101583b;
                }
              } while (iVar4 != 1000);
              uVar3 = 0;
            }
          }
LAB_01015846:
          if ((int)uVar3 < (int)*(uint *)(cur_game + 0x1412c)) {
            do {
              lVar8 = (ulong)(uVar3 & 0xf) * 0x5e10 +
                      *(long *)(*(long *)(cur_game + 0x14148) + (ulong)(uVar3 >> 4) * 8);
              if (*(int *)(lVar8 + 8) == 1) {
                uVar3 = *(uint *)(lVar8 + 0xc);
                goto joined_r0x0101588f;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 != *(uint *)(cur_game + 0x1412c));
          }
          uVar3 = *(uint *)(cur_game + 0x14160);
        }
        else {
          uVar3 = uVar3 + 1;
        }
joined_r0x0101588f:
        if (local_104 <= (int)uVar3) goto LAB_01015898;
        uVar10 = (ulong)uVar3;
        if (iVar2 <= *param_3) break;
      } while( true );
    }
  }
LAB_010158c8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

