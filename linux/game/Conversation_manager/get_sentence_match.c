// Conversation_manager::get_sentence_match(int, bool)  Linux 0x1014fa0

/* Conversation_manager::get_sentence_match(int, bool) */

ulong __thiscall
Conversation_manager::get_sentence_match(Conversation_manager *this,int param_1,bool param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  lVar1 = cur_game;
  lVar5 = (long)param_1 * 0x328 + *(long *)(this + 8);
  if ((*(int *)(lVar5 + 0x134) != *(int *)(this + 0x10)) ||
     ((uVar2 = *(uint *)(lVar5 + 0x130), param_2 && ((uVar2 & 0x10000) == 0)))) {
    return 0;
  }
  uVar6 = uVar2 & 0xfff;
  if (uVar6 == 0xfff) {
    return 1;
  }
  if ((uVar2 & 0x20000) == 0) {
    return (ulong)(uVar6 == *(uint *)(this + 0x14));
  }
  uVar2 = *(uint *)(this + 0x18);
  if ((int)uVar2 < 0) {
    return 0;
  }
  if (*(uint *)(cur_game + 0x14160) <= uVar2) {
    rgl_error("Hash vector failed at index %d");
  }
  if (((int)uVar2 < 0x2717) &&
     (lVar5 = lVar1 + (long)(int)uVar2 * 8, uVar2 == *(uint *)(lVar5 + 0x870))) {
    uVar2 = *(uint *)(lVar5 + 0x874);
  }
  else {
    lVar5 = (long)(int)(uVar2 % 0x2717);
    if (uVar2 != *(uint *)(lVar1 + 0x870 + lVar5 * 8)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
        if (uVar2 == *(uint *)(lVar1 + 0x870 + lVar5 * 8)) {
          if (iVar4 != 1000) goto LAB_010150a7;
          break;
        }
      } while (iVar4 != 1000);
      lVar5 = 0x582f0;
      lVar3 = -8;
      goto LAB_010150c4;
    }
LAB_010150a7:
    uVar2 = *(uint *)(lVar1 + 0x874 + lVar5 * 8);
  }
  lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
  lVar3 = (long)((int)uVar2 >> 4) << 3;
LAB_010150c4:
  return CONCAT71((int7)((ulong)lVar5 >> 8),
                  uVar6 == *(uint *)(*(long *)(*(long *)(lVar1 + 0x14148) + lVar3) + 0x234 + lVar5))
  ;
}

