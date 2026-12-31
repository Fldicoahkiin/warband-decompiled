// Mission::compute_normalized_count(int)  Linux 0x105c580

/* Mission::compute_normalized_count(int) */

int __thiscall Mission::compute_normalized_count(Mission *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  Mission *pMVar4;
  int iVar5;
  Mission *pMVar6;
  float fVar7;
  float __x;
  
  iVar5 = 0;
  pMVar6 = this + (long)param_1 * 0x40 + 0xc64c;
  pMVar4 = this + 0xcc7c;
  do {
    if (0 < *(int *)pMVar6) {
      iVar5 = iVar5 + *(int *)pMVar4;
    }
    pMVar4 = pMVar4 + 0x18;
    pMVar6 = pMVar6 + 4;
  } while (pMVar4 != this + 0xcd3c);
  iVar3 = 0;
  if ((iVar5 != 0) && (uVar1 = *(uint *)(this + 0xd0), -1 < (int)uVar1)) {
    iVar3 = *(int *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x980);
    if (iVar3 < 0) {
      return 0;
    }
    iVar2 = *(int *)(this + 0xd774);
    if (*(int *)(this + ((long)iVar3 + 0x3190 + (long)param_1 * 0x10) * 4 + 0xc) < 0) {
      iVar2 = -*(int *)(this + 0xd774);
    }
    fVar7 = ((float)iVar2 + 15.0) / 15.0;
    if (0.2 <= fVar7) {
      fVar7 = (float)(~-(uint)(fVar7 < 2.5) & 0x40200000 | (uint)fVar7 & -(uint)(fVar7 < 2.5));
    }
    else {
      fVar7 = 0.2;
    }
    __x = (1.0 / (fVar7 * ((float)rgl_config._132_4_ * 4.0 + 1.25))) * (float)iVar5;
    fVar7 = floorf(__x);
    iVar3 = (int)fVar7;
    if (0.5 < __x - fVar7) {
      iVar3 = (int)fVar7 + 1;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
  }
  return iVar3;
}

