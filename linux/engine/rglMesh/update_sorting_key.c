// rglMesh::update_sorting_key()  Linux 0xe0b6d0

/* rglMesh::update_sorting_key() */

void __thiscall rglMesh::update_sorting_key(rglMesh *this)

{
  long lVar1;
  rglMesh *prVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (this[0x3c9] == (rglMesh)0x0) {
    lVar1 = *(long *)(this + 0x150);
    this[0x3c9] = (rglMesh)0x1;
    uVar3 = *(uint *)(lVar1 + 0xb0);
    if ((uVar3 & 0x10000) != 0) {
      *(undefined8 *)(this + 0x380) = 0;
      return;
    }
    uVar6 = (uVar3 >> 0x18) + 8 & 0xf;
    uVar3 = uVar3 & 0x700;
    if (((uVar3 != 0) && (uVar3 != 0x700)) ||
       ((iVar5 = uVar6 << 0x18, uVar3 == 0x700 &&
        ((*(uint *)(this + 0x164) & 0xff000000) != 0xff000000)))) {
      iVar5 = uVar6 * 0x1000000 + 0x4000000;
    }
    if (this[0x230] == (rglMesh)0x0) {
      iVar4 = *(int *)(*(long *)(this + 0xb0) + 0x2e4);
    }
    else {
      iVar4 = *(int *)(this + 0x2e4);
    }
    prVar2 = this;
    if (this[0x231] == (rglMesh)0x0) {
      prVar2 = *(rglMesh **)(this + 0xb0);
    }
    *(ulong *)(this + 0x380) =
         (long)(iVar4 << 0x14) +
         ((long)(*(int *)(prVar2 + 700) << 0x13) |
         (ulong)(uint)(iVar5 + *(int *)(this + 0x37c) * 0x400000)) +
         (long)*(int *)(lVar1 + 0xac) + (long)(*(int *)(*(long *)(lVar1 + 0x168) + 0xb0) << 10);
  }
  return;
}

