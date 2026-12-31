// rglHash_vector<Party>::operator[](unsigned int)  Linux 0xe77c40

/* rglHash_vector<Party>::operator[](unsigned int) */

long __thiscall rglHash_vector<Party>::operator[](rglHash_vector<Party> *this,uint param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  if (*(uint *)(this + 0x138f0) <= param_1) {
    rgl_error("Hash vector failed at index %d");
  }
  if ((param_1 < 0x2717) && (param_1 == *(uint *)(this + (ulong)param_1 * 8))) {
    uVar1 = *(uint *)(this + (ulong)param_1 * 8 + 4);
  }
  else {
    lVar2 = (long)(int)(param_1 % 0x2717);
    if (param_1 != *(uint *)(this + lVar2 * 8)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        lVar2 = (long)(((int)lVar2 + 0x4f) % 0x2717);
        if (param_1 == *(uint *)(this + lVar2 * 8)) {
          if (iVar4 != 1000) goto LAB_00e77cd8;
          break;
        }
      } while (iVar4 != 1000);
      lVar2 = 0x582f0;
      lVar3 = -8;
      goto LAB_00e77cf2;
    }
LAB_00e77cd8:
    uVar1 = *(uint *)(this + lVar2 * 8 + 4);
  }
  lVar2 = (ulong)(uVar1 & 0xf) * 0x5e10;
  lVar3 = (long)((int)uVar1 >> 4) << 3;
LAB_00e77cf2:
  return lVar2 + *(long *)(*(long *)(this + 0x138d8) + lVar3);
}

