// Game::update_party_labels_of_faction(int)  Linux 0x105a940

/* Game::update_party_labels_of_faction(int) */

void __thiscall Game::update_party_labels_of_faction(Game *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  uVar1 = *(uint *)(this + 0x1412c);
  if ((int)uVar1 < 1) {
LAB_0105ab58:
    uVar4 = *(uint *)(this + 0x14160);
    uVar3 = uVar4;
  }
  else {
    uVar4 = 0;
    lVar6 = **(long **)(this + 0x14148);
    iVar8 = *(int *)(lVar6 + 8);
    while (iVar8 != 1) {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar1) goto LAB_0105ab58;
      lVar6 = (ulong)(uVar4 & 0xf) * 0x5e10 + (*(long **)(this + 0x14148))[uVar4 >> 4];
      iVar8 = *(int *)(lVar6 + 8);
    }
    uVar4 = *(uint *)(this + 0x14160);
    uVar3 = *(uint *)(lVar6 + 0xc);
  }
  do {
    if (uVar4 <= uVar3) {
      return;
    }
    if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
      uVar5 = *(uint *)(this + (ulong)uVar3 * 8 + 0x874);
LAB_0105aa3f:
      lVar6 = (ulong)(uVar5 & 0xf) * 0x5e10;
      lVar7 = (long)((int)uVar5 >> 4) << 3;
    }
    else {
      lVar6 = (long)(int)(uVar3 % 0x2717);
      if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
LAB_0105aa38:
        uVar5 = *(uint *)(this + lVar6 * 8 + 0x874);
        goto LAB_0105aa3f;
      }
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
        if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
          if (iVar8 != 1000) goto LAB_0105aa38;
          break;
        }
      } while (iVar8 != 1000);
      lVar6 = 0x582f0;
      lVar7 = -8;
    }
    lVar2 = *(long *)(this + 0x14148);
    if (param_1 == *(int *)(*(long *)(lVar2 + lVar7) + 0x214 + lVar6)) {
      if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
        uVar5 = *(uint *)(this + (ulong)uVar3 * 8 + 0x874);
LAB_0105ac1f:
        lVar6 = (ulong)(uVar5 & 0xf) * 0x5e10;
        lVar7 = (long)((int)uVar5 >> 4) << 3;
      }
      else {
        lVar6 = (long)(int)(uVar3 % 0x2717);
        if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
LAB_0105ac18:
          uVar5 = *(uint *)(this + lVar6 * 8 + 0x874);
          goto LAB_0105ac1f;
        }
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
          if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
            if (iVar8 != 1000) goto LAB_0105ac18;
            break;
          }
        } while (iVar8 != 1000);
        lVar6 = 0x582f0;
        lVar7 = -8;
      }
      *(undefined1 *)(*(long *)(lVar2 + lVar7) + 0x289 + lVar6) = 1;
    }
    if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
      uVar5 = *(int *)(this + (ulong)uVar3 * 8 + 0x874) + 1;
    }
    else {
      lVar6 = (long)(int)(uVar3 % 0x2717);
      if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
LAB_0105aaff:
        uVar5 = *(int *)(this + lVar6 * 8 + 0x874) + 1;
      }
      else {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
          if (uVar3 == *(uint *)(this + lVar6 * 8 + 0x870)) {
            uVar5 = 0;
            if (iVar8 == 1000) goto LAB_0105ab0a;
            goto LAB_0105aaff;
          }
        } while (iVar8 != 1000);
        uVar5 = 0;
      }
    }
LAB_0105ab0a:
    uVar3 = uVar4;
    if ((int)uVar5 < (int)uVar1) {
      do {
        lVar6 = (ulong)(uVar5 & 0xf) * 0x5e10 + *(long *)(lVar2 + (ulong)(uVar5 >> 4) * 8);
        if (*(int *)(lVar6 + 8) == 1) {
          uVar3 = *(uint *)(lVar6 + 0xc);
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
    }
  } while( true );
}

