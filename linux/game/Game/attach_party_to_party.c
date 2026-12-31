// Game::attach_party_to_party(int, int)  Linux 0x1061f10

/* Game::attach_party_to_party(int, int) */

void __thiscall Game::attach_party_to_party(Game *this,int param_1,int param_2)

{
  rglHash_vector<Party> *this_00;
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint local_1c;
  
  local_1c = param_1;
  if (*(uint *)(this + 0x14160) <= (uint)param_1) {
    rgl_error("Hash vector failed at index %d");
  }
  if (((uint)param_1 < 0x2717) && (param_1 == *(int *)(this + (ulong)(uint)param_1 * 8 + 0x870))) {
    uVar2 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
  }
  else {
    lVar3 = (long)(int)((uint)param_1 % 0x2717);
    if (param_1 != *(int *)(this + lVar3 * 8 + 0x870)) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
        if (param_1 == *(int *)(this + lVar3 * 8 + 0x870)) {
          if (iVar5 != 1000) goto LAB_01061fc4;
          break;
        }
      } while (iVar5 != 1000);
      lVar3 = 0x582f0;
      lVar4 = -8;
      goto LAB_01061fe2;
    }
LAB_01061fc4:
    uVar2 = *(uint *)(this + lVar3 * 8 + 0x874);
  }
  lVar3 = (ulong)(uVar2 & 0xf) * 0x5e10;
  lVar4 = (long)((int)uVar2 >> 4) << 3;
LAB_01061fe2:
  if (*(int *)(*(long *)(*(long *)(this + 0x14148) + lVar4) + 0x2a8 + lVar3) != param_2) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    lVar3 = rglHash_vector<Party>::operator[](this_00,local_1c);
    if (-1 < *(int *)(lVar3 + 0x2a8)) {
      detach_party(this,local_1c);
    }
    lVar3 = rglHash_vector<Party>::operator[](this_00,local_1c);
    *(int *)(lVar3 + 0x2a8) = param_2;
    lVar3 = rglHash_vector<Party>::operator[](this_00,param_2);
    puVar1 = *(uint **)(lVar3 + 0x298);
    if (puVar1 == *(uint **)(lVar3 + 0x2a0)) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                ((vector<int,std::allocator<int>> *)(lVar3 + 0x290),(int *)&local_1c);
    }
    else {
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_1c;
      }
      *(uint **)(lVar3 + 0x298) = puVar1 + 1;
    }
    lVar3 = rglHash_vector<Party>::operator[](this_00,param_2);
    *(undefined1 *)(lVar3 + 0x288) = 1;
  }
  return;
}

