// hkcdSimdTreeUtils::getMaxDepth(hkcdSimdTree::Node const*, int, int)  Linux 0x11660c0

/* hkcdSimdTreeUtils::getMaxDepth(hkcdSimdTree::Node const*, int, int) */

int hkcdSimdTreeUtils::getMaxDepth(Node *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + (long)param_2 * 0x70 + 0x60);
  iVar3 = param_3;
  if (((uVar1 != 0) && ((uVar1 & 1) == 0)) &&
     (iVar2 = getMaxDepth(param_1,uVar1 >> 1,param_3 + 1), param_3 <= iVar2)) {
    iVar3 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + (long)param_2 * 0x70 + 100);
  if (((uVar1 != 0) && ((uVar1 & 1) == 0)) &&
     (iVar2 = getMaxDepth(param_1,uVar1 >> 1,param_3 + 1), iVar3 < iVar2)) {
    iVar3 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + (long)param_2 * 0x70 + 0x68);
  if (((uVar1 != 0) && ((uVar1 & 1) == 0)) &&
     (iVar2 = getMaxDepth(param_1,uVar1 >> 1,param_3 + 1), iVar3 < iVar2)) {
    iVar3 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + (long)param_2 * 0x70 + 0x6c);
  if (((uVar1 != 0) && ((uVar1 & 1) == 0)) &&
     (iVar2 = getMaxDepth(param_1,uVar1 >> 1,param_3 + 1), iVar3 < iVar2)) {
    iVar3 = iVar2;
  }
  return iVar3;
}

