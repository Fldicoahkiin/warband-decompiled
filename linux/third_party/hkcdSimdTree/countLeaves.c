// hkcdSimdTree::countLeaves(int, bool) const  Linux 0x1166d30

/* hkcdSimdTree::countLeaves(int, bool) const */

int __thiscall hkcdSimdTree::countLeaves(hkcdSimdTree *this,int param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  
  lVar3 = (long)param_1 * 0x70 + *(long *)(this + 8);
  if (param_2) {
    uVar4 = *(uint *)(lVar3 + 0x60);
    iVar5 = 1;
    if (((uVar4 & 1) == 0) && (iVar5 = 0, uVar4 != 0)) {
      iVar5 = countLeaves(this,uVar4 >> 1,true);
    }
    uVar4 = *(uint *)(lVar3 + 100);
    if ((uVar4 & 1) == 0) {
      if (uVar4 != 0) {
        iVar2 = countLeaves(this,uVar4 >> 1,true);
        iVar5 = iVar5 + iVar2;
      }
    }
    else {
      iVar5 = iVar5 + 1;
    }
    uVar4 = *(uint *)(lVar3 + 0x68);
    if ((uVar4 & 1) == 0) {
      if (uVar4 != 0) {
        iVar2 = countLeaves(this,uVar4 >> 1,true);
        iVar5 = iVar5 + iVar2;
      }
      uVar4 = *(uint *)(lVar3 + 0x6c);
    }
    else {
      uVar4 = *(uint *)(lVar3 + 0x6c);
      iVar5 = iVar5 + 1;
    }
    if ((uVar4 & 1) == 0) {
      if (uVar4 != 0) {
        iVar2 = countLeaves(this,uVar4 >> 1,true);
        iVar5 = iVar5 + iVar2;
      }
    }
    else {
      iVar5 = iVar5 + 1;
    }
  }
  else {
    uVar1 = *(uint *)(lVar3 + 0x60) & 1;
    uVar4 = uVar1 + 1;
    if ((*(byte *)(lVar3 + 100) & 1) == 0) {
      uVar4 = uVar1;
    }
    iVar5 = ((uVar4 - ((*(uint *)(lVar3 + 0x68) & 1) == 0)) + 2) -
            (uint)((*(uint *)(lVar3 + 0x6c) & 1) == 0);
  }
  return iVar5;
}

