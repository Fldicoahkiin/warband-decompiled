// Game::detach_party(int)  Linux 0xe781d0

/* Game::detach_party(int) */

void __thiscall Game::detach_party(Game *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  int *piVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *__dest;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  rglHash_vector<Party>::operator[](this_00,param_1);
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    iVar2 = FUN_00e6b2e0(this_00,param_1);
    if (iVar2 != 0) {
      lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
      if (*(uint *)(lVar3 + 0x2a8) < *(uint *)(this + 0x14160)) {
        iVar2 = FUN_00e6b2e0(this_00);
        if (iVar2 != 0) {
          lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
          lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(lVar3 + 0x2a8));
          piVar1 = *(int **)(lVar3 + 0x290);
          do {
            __dest = piVar1;
            lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
            lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(lVar3 + 0x2a8));
            if (*(int **)(lVar3 + 0x298) <= __dest) goto LAB_00e78293;
            piVar1 = __dest + 1;
          } while (param_1 != *__dest);
          lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
          lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(lVar3 + 0x2a8));
          piVar4 = *(int **)(lVar3 + 0x298);
          piVar1 = __dest + 1;
          if ((piVar4 != piVar1) && ((long)piVar4 - (long)piVar1 >> 2 != 0)) {
            memmove(__dest,piVar1,(long)piVar4 - (long)piVar1);
            piVar4 = *(int **)(lVar3 + 0x298);
          }
          *(int **)(lVar3 + 0x298) = piVar4 + -1;
LAB_00e78293:
          lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
          lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(lVar3 + 0x2a8));
          *(undefined1 *)(lVar3 + 0x288) = 1;
          lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
          *(undefined1 *)(lVar3 + 0x2ac) = 0;
          lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
          *(undefined1 *)(lVar3 + 0x288) = 1;
        }
      }
      lVar3 = rglHash_vector<Party>::operator[](this_00,param_1);
      *(undefined4 *)(lVar3 + 0x2a8) = 0xffffffff;
    }
  }
  return;
}

