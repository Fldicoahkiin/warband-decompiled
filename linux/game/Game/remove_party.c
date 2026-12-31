// Game::remove_party(int)  Linux 0xe78370

/* Game::remove_party(int) */

void __thiscall Game::remove_party(Game *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  Party *this_01;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if (*(uint *)(this + 0x14160) <= (uint)param_1) {
    return;
  }
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  uVar3 = param_1;
  iVar2 = FUN_00e6b2e0(this_00);
  if (iVar2 == 0) {
    return;
  }
  this_01 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar3);
  if (-1 < (int)*(uint *)(this_01 + 0x2a8)) {
    if ((*(uint *)(this_01 + 0x2a8) < *(uint *)(this + 0x14160)) &&
       (iVar2 = FUN_00e6b2e0(this_00), iVar2 != 0)) {
      detach_party(this,param_1);
    }
    *(undefined4 *)(this_01 + 0x2a8) = 0xffffffff;
  }
  lVar6 = *(long *)(this_01 + 0x298);
  lVar4 = *(long *)(this_01 + 0x290);
  if (lVar6 - lVar4 >> 2 != 0) {
    uVar7 = 0;
    do {
      uVar3 = *(uint *)(lVar4 + uVar7 * 4);
      if ((uVar3 < *(uint *)(this + 0x14160)) && (iVar2 = FUN_00e6b2e0(this_00), iVar2 != 0)) {
        lVar4 = rglHash_vector<Party>::operator[](this_00,uVar3);
        *(undefined4 *)(lVar4 + 0x2a8) = 0xffffffff;
        lVar4 = rglHash_vector<Party>::operator[]
                          (this_00,*(uint *)(*(long *)(this_01 + 0x290) + uVar7 * 4));
        *(undefined1 *)(lVar4 + 0x2ac) = 0;
        lVar5 = rglHash_vector<Party>::operator[]
                          (this_00,*(uint *)(*(long *)(this_01 + 0x290) + uVar7 * 4));
        lVar4 = *(long *)(this_01 + 0x290);
        lVar6 = *(long *)(this_01 + 0x298);
        *(undefined1 *)(lVar5 + 0x288) = 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (ulong)(lVar6 - lVar4 >> 2));
    *(long *)(this_01 + 0x298) = lVar4;
  }
  if (-1 < *(int *)(this_01 + 0x234)) {
    piVar1 = (int *)((long)*(int *)(this_01 + 0x234) * 0x1c8 + party_templates + 0x148);
    *piVar1 = *piVar1 + 1;
  }
  uVar3 = rglHash_vector<Party>::first(this_00);
LAB_00e784d8:
  if (uVar3 < *(uint *)(this + 0x14160)) {
    do {
      lVar4 = rglHash_vector<Party>::operator[](this_00,uVar3);
      if (param_1 == *(int *)(lVar4 + 0x2a8)) {
        *(undefined4 *)(lVar4 + 0x2a8) = 0xffffffff;
      }
      if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
        uVar3 = *(int *)(this + (ulong)uVar3 * 8 + 0x874) + 1;
      }
      else {
        lVar4 = (long)(int)(uVar3 % 0x2717);
        if (uVar3 == *(uint *)(this + lVar4 * 8 + 0x870)) {
LAB_00e78593:
          uVar3 = *(int *)(this + lVar4 * 8 + 0x874) + 1;
        }
        else {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
            if (uVar3 == *(uint *)(this + lVar4 * 8 + 0x870)) {
              uVar3 = 0;
              if (iVar2 == 1000) goto LAB_00e7859e;
              goto LAB_00e78593;
            }
          } while (iVar2 != 1000);
          uVar3 = 0;
        }
      }
LAB_00e7859e:
      if ((int)uVar3 < (int)*(uint *)(this + 0x1412c)) {
        do {
          lVar4 = (ulong)(uVar3 & 0xf) * 0x5e10 +
                  *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar3 >> 4) * 8);
          if (*(int *)(lVar4 + 8) == 1) {
            uVar3 = *(uint *)(lVar4 + 0xc);
            goto LAB_00e784d8;
          }
          uVar3 = uVar3 + 1;
        } while (*(uint *)(this + 0x1412c) != uVar3);
      }
      uVar3 = *(uint *)(this + 0x14160);
    } while (uVar3 < *(uint *)(this + 0x14160));
  }
  Party::terminate_party(this_01);
  if (((uint)param_1 < 0x2717) && (param_1 == *(int *)(this + (ulong)(uint)param_1 * 8 + 0x870))) {
    uVar3 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
  }
  else {
    lVar4 = (long)(int)((uint)param_1 % 0x2717);
    if (param_1 != *(int *)(this + lVar4 * 8 + 0x870)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
        if (param_1 == *(int *)(this + lVar4 * 8 + 0x870)) {
          if (iVar2 != 1000) goto LAB_00e78684;
          break;
        }
      } while (iVar2 != 1000);
      goto LAB_00e786bc;
    }
LAB_00e78684:
    uVar3 = *(uint *)(this + lVar4 * 8 + 0x874);
  }
  if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(this + 0x1412c))) {
    *(undefined4 *)
     ((ulong)(uVar3 & 0xf) * 0x5e10 + *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar3 >> 4) * 8)
     + 8) = 2;
  }
LAB_00e786bc:
  uVar3 = rglHash_vector<Party>::first(this_00);
LAB_00e786d0:
  if (uVar3 < *(uint *)(this + 0x14160)) {
    do {
      lVar4 = rglHash_vector<Party>::operator[](this_00,uVar3);
      if (param_1 == *(int *)(lVar4 + 0x304)) {
        iVar2 = *(int *)(lVar4 + 0x2c8);
        *(undefined4 *)(lVar4 + 0x300) = 0;
        *(undefined4 *)(lVar4 + 0x304) = 0xffffffff;
      }
      else {
        iVar2 = *(int *)(lVar4 + 0x2c8);
      }
      if (param_1 == iVar2) {
        *(undefined4 *)(lVar4 + 0x2c4) = 0;
        *(undefined4 *)(lVar4 + 0x2c8) = 0xffffffff;
      }
      if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
        uVar3 = *(int *)(this + (ulong)uVar3 * 8 + 0x874) + 1;
      }
      else {
        lVar4 = (long)(int)(uVar3 % 0x2717);
        if (uVar3 == *(uint *)(this + lVar4 * 8 + 0x870)) {
LAB_00e78793:
          uVar3 = *(int *)(this + lVar4 * 8 + 0x874) + 1;
        }
        else {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
            if (uVar3 == *(uint *)(this + lVar4 * 8 + 0x870)) {
              uVar3 = 0;
              if (iVar2 == 1000) goto LAB_00e7879e;
              goto LAB_00e78793;
            }
          } while (iVar2 != 1000);
          uVar3 = 0;
        }
      }
LAB_00e7879e:
      if ((int)uVar3 < (int)*(uint *)(this + 0x1412c)) {
        do {
          lVar4 = (ulong)(uVar3 & 0xf) * 0x5e10 +
                  *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar3 >> 4) * 8);
          if (*(int *)(lVar4 + 8) == 1) {
            uVar3 = *(uint *)(lVar4 + 0xc);
            goto LAB_00e786d0;
          }
          uVar3 = uVar3 + 1;
        } while (*(uint *)(this + 0x1412c) != uVar3);
      }
      uVar3 = *(uint *)(this + 0x14160);
    } while (uVar3 < *(uint *)(this + 0x14160));
  }
  return;
}

