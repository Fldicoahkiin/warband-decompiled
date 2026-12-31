// Party_window::store_original(int)  Linux 0xf0aad0

/* Party_window::store_original(int) */

void __thiscall Party_window::store_original(Party_window *this,int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  if (param_1 == 0) {
    lVar6 = (long)*(int *)(cur_game + 0x74c);
    uVar8 = *(uint *)(cur_game + 0x738);
  }
  else {
    uVar8 = *(uint *)(this + 0x14);
    if (*(int *)(this + 8) - 2U < 2) {
      lVar6 = (long)*(int *)(this + 0x18);
    }
    else {
      lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar8);
      lVar6 = (long)*(int *)(*(long *)(lVar6 + 0x260) + 4);
    }
  }
  lVar3 = cur_game;
  lVar9 = (long)param_1;
  if (-1 < (int)lVar6) {
    *(undefined4 *)(this + lVar9 * 4 + 0xe2d8) =
         *(undefined4 *)(lVar6 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0);
  }
  lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar3 + 0x870),uVar8);
  *(undefined4 *)(this + lVar9 * 4 + 0xe2e0) = *(undefined4 *)(lVar6 + 0x224);
  lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar8);
  lVar6 = cur_game;
  *(undefined4 *)(this + lVar9 * 4 + 0xe2e8) = *(undefined4 *)(lVar3 + 0x228);
  lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar6 + 0x870),uVar8);
  iVar12 = *(int *)(lVar6 + 0x278);
  *(int *)(this + lVar9 * 4 + 0xe2d0) = iVar12;
  if (0 < iVar12) {
    lVar3 = 0;
    lVar6 = (long)(int)(uVar8 % 0x2717);
    iVar12 = 0;
    do {
      lVar5 = cur_game;
      uVar11 = *(uint *)(cur_game + 0x14160);
      if (uVar11 <= uVar8) {
        rgl_error("Hash vector failed at index %d");
        uVar11 = *(uint *)(cur_game + 0x14160);
      }
      lVar2 = cur_game;
      if ((uVar8 < 0x2717) && (lVar4 = (ulong)uVar8 * 8 + lVar5, *(uint *)(lVar4 + 0x870) == uVar8))
      {
        uVar1 = *(uint *)(lVar4 + 0x874);
        *(undefined4 *)
         (*(long *)((ulong)(uVar1 & 0xf) * 0x5e10 +
                    *(long *)(*(long *)(lVar5 + 0x14148) + (long)((int)uVar1 >> 4) * 8) + 0x260) +
          0xc + lVar3) = 0;
        if (uVar11 <= uVar8) goto LAB_00f0aeb8;
LAB_00f0ae60:
        lVar5 = lVar2 + (ulong)uVar8 * 8;
        if (*(uint *)(lVar5 + 0x870) != uVar8) goto LAB_00f0ace3;
        uVar11 = *(uint *)(lVar5 + 0x874);
LAB_00f0ad4c:
        lVar5 = (ulong)(uVar11 & 0xf) * 0x5e10;
        lVar4 = (long)((int)uVar11 >> 4) << 3;
      }
      else {
        lVar4 = lVar6;
        if (*(uint *)(lVar5 + 0x870 + lVar6 * 8) == uVar8) {
LAB_00f0ac94:
          uVar1 = *(uint *)(lVar5 + 0x874 + lVar4 * 8);
          lVar4 = (ulong)(uVar1 & 0xf) * 0x5e10;
          lVar7 = (long)((int)uVar1 >> 4) << 3;
        }
        else {
          iVar10 = 0;
          do {
            iVar10 = iVar10 + 1;
            lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
            if (*(uint *)(lVar5 + 0x870 + lVar4 * 8) == uVar8) {
              if (iVar10 != 1000) goto LAB_00f0ac94;
              break;
            }
          } while (iVar10 != 1000);
          lVar4 = 0x582f0;
          lVar7 = -8;
        }
        *(undefined4 *)
         (*(long *)(*(long *)(*(long *)(lVar5 + 0x14148) + lVar7) + 0x260 + lVar4) + 0xc + lVar3) =
             0;
        if (uVar11 <= uVar8) {
LAB_00f0aeb8:
          rgl_error("Hash vector failed at index %d");
        }
        if (uVar8 < 0x2717) goto LAB_00f0ae60;
LAB_00f0ace3:
        lVar5 = lVar6;
        if (*(uint *)(lVar2 + 0x870 + lVar6 * 8) == uVar8) {
LAB_00f0ad44:
          uVar11 = *(uint *)(lVar2 + 0x874 + lVar5 * 8);
          goto LAB_00f0ad4c;
        }
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
          if (*(uint *)(lVar2 + 0x870 + lVar5 * 8) == uVar8) {
            if (iVar10 != 1000) goto LAB_00f0ad44;
            break;
          }
        } while (iVar10 != 1000);
        lVar5 = 0x582f0;
        lVar4 = -8;
      }
      iVar12 = iVar12 + 1;
      lVar5 = *(long *)(*(long *)(*(long *)(lVar2 + 0x14148) + lVar4) + 0x260 + lVar5);
      *(undefined8 *)(this + lVar3 + lVar9 * 0x4000 + 0x62d0) = *(undefined8 *)(lVar5 + lVar3);
      *(undefined8 *)(this + lVar3 + lVar9 * 0x4000 + 0x62d8) = *(undefined8 *)(lVar5 + 8 + lVar3);
      *(undefined8 *)(this + lVar3 + lVar9 * 0x4000 + 0x62e0) =
           *(undefined8 *)(lVar5 + 0x10 + lVar3);
      *(undefined8 *)(this + lVar3 + lVar9 * 0x4000 + 0x62e8) =
           *(undefined8 *)(lVar5 + 0x18 + lVar3);
      lVar3 = lVar3 + 0x20;
    } while (iVar12 < *(int *)(this + lVar9 * 4 + 0xe2d0));
  }
  if (param_1 == 0) {
    lVar6 = cur_game + 0x1000;
    lVar3 = cur_game;
    do {
      lVar9 = 0;
      do {
        *(undefined4 *)(this + lVar9 + 0xe2f0) = *(undefined4 *)(lVar3 + 0x164e8 + lVar9);
        lVar9 = lVar9 + 4;
      } while (lVar9 != 0x80);
      lVar3 = lVar3 + 0x80;
      this = this + 0x80;
    } while (lVar3 != lVar6);
  }
  return;
}

