// rglHash_vector<Party>::next(int&)  Linux 0xf09fc0

/* rglHash_vector<Party>::next(int&) */

void __thiscall rglHash_vector<Party>::next(rglHash_vector<Party> *this,int *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(this + (ulong)uVar1 * 8))) {
    uVar1 = *(uint *)(this + (ulong)uVar1 * 8 + 4) + 1;
  }
  else {
    lVar2 = (long)(int)(uVar1 % 0x2717);
    if (uVar1 == *(uint *)(this + lVar2 * 8)) {
LAB_00f0a052:
      uVar1 = *(int *)(this + lVar2 * 8 + 4) + 1;
    }
    else {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        lVar2 = (long)(((int)lVar2 + 0x4f) % 0x2717);
        if (uVar1 == *(uint *)(this + lVar2 * 8)) {
          uVar1 = 0;
          if (iVar3 != 1000) goto LAB_00f0a052;
          goto LAB_00f0a059;
        }
      } while (iVar3 != 1000);
      uVar1 = 0;
    }
  }
LAB_00f0a059:
  if ((int)uVar1 < (int)*(uint *)(this + 0x138bc)) {
    do {
      lVar2 = (ulong)(uVar1 & 0xf) * 0x5e10 +
              *(long *)(*(long *)(this + 0x138d8) + (ulong)(uVar1 >> 4) * 8);
      if (*(int *)(lVar2 + 8) == 1) {
        *param_1 = *(int *)(lVar2 + 0xc);
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != *(uint *)(this + 0x138bc));
  }
  *param_1 = *(int *)(this + 0x138f0);
  return;
}

