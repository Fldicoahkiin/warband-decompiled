// rglHash_vector<Party>::first()  Linux 0xe77bf0

/* rglHash_vector<Party>::first() */

undefined4 __thiscall rglHash_vector<Party>::first(rglHash_vector<Party> *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < (int)*(uint *)(this + 0x138bc)) {
    uVar2 = 0;
    lVar3 = **(long **)(this + 0x138d8);
    iVar1 = *(int *)(lVar3 + 8);
    while( true ) {
      if (iVar1 == 1) {
        return *(undefined4 *)(lVar3 + 0xc);
      }
      uVar2 = uVar2 + 1;
      if (*(uint *)(this + 0x138bc) == uVar2) break;
      lVar3 = (ulong)(uVar2 & 0xf) * 0x5e10 + (*(long **)(this + 0x138d8))[uVar2 >> 4];
      iVar1 = *(int *)(lVar3 + 8);
    }
  }
  return *(undefined4 *)(this + 0x138f0);
}

