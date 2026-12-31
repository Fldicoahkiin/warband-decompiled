// Game::get_instance_no_by_party_id(int, int, int, int)  Linux 0x105b6b0

/* Game::get_instance_no_by_party_id(int, int, int, int) */

int __thiscall
Game::get_instance_no_by_party_id(Game *this,int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = -0x1bf;
  if (param_1 < 0) goto LAB_0105b795;
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    if (0x2716 < param_1) goto LAB_0105b6e5;
LAB_0105b7b0:
    if (param_1 != *(int *)(this + (long)param_1 * 8 + 0x870)) goto LAB_0105b6e5;
    uVar1 = *(uint *)(this + (long)param_1 * 8 + 0x874);
LAB_0105b75f:
    lVar2 = (ulong)(uVar1 & 0xf) * 0x5e10;
    lVar3 = (long)((int)uVar1 >> 4) << 3;
  }
  else {
    rgl_error("Hash vector failed at index %d");
    if (param_1 < 0x2717) goto LAB_0105b7b0;
LAB_0105b6e5:
    lVar2 = (long)(int)((uint)param_1 % 0x2717);
    if (param_1 == *(int *)(this + lVar2 * 8 + 0x870)) {
LAB_0105b758:
      uVar1 = *(uint *)(this + lVar2 * 8 + 0x874);
      goto LAB_0105b75f;
    }
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      lVar2 = (long)(((int)lVar2 + 0x4f) % 0x2717);
      if (param_1 == *(int *)(this + lVar2 * 8 + 0x870)) {
        if (iVar4 != 1000) goto LAB_0105b758;
        break;
      }
    } while (iVar4 != 1000);
    lVar2 = 0x582f0;
    lVar3 = -8;
  }
  iVar4 = *(int *)((long)param_2 * 0x20 +
                   *(long *)(*(long *)(*(long *)(this + 0x14148) + lVar3) + 0x260 + lVar2) + 4) *
          0x1bf;
LAB_0105b795:
  return param_4 + 0x45db + param_1 * 0x7bb7 + iVar4 + param_3;
}

