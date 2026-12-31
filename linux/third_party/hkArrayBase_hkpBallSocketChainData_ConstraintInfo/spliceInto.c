// hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_spliceInto(hkMemoryAllocator&, int, int, hkpBallSocketChainData::ConstraintInfo const*, int)  Linux 0x1332380

/* hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_spliceInto(hkMemoryAllocator&, int, int,
   hkpBallSocketChainData::ConstraintInfo const*, int) */

void __thiscall
hkArrayBase<hkpBallSocketChainData::ConstraintInfo>::_spliceInto
          (hkArrayBase<hkpBallSocketChainData::ConstraintInfo> *this,hkMemoryAllocator *param_1,
          int param_2,int param_3,ConstraintInfo *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = (long)param_2;
  iVar1 = *(int *)(this + 8);
  iVar4 = (iVar1 + param_5) - param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar4) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    hkArrayUtil::_reserve(param_1,this,iVar3,0x30);
  }
  hkMemUtil::memMove((void *)(*(long *)this + (param_5 + lVar5) * 0x30),
                     (void *)((param_3 + lVar5) * 0x30 + *(long *)this),
                     ((iVar1 - param_2) - param_3) * 0x30);
  lVar5 = lVar5 * 0x30 + *(long *)this;
  if (0 < param_5) {
    lVar2 = 0;
    do {
      *(undefined8 *)(lVar5 + lVar2) = *(undefined8 *)(param_4 + lVar2);
      *(undefined8 *)(lVar5 + 8 + lVar2) = *(undefined8 *)(param_4 + lVar2 + 8);
      *(undefined8 *)(lVar5 + 0x10 + lVar2) = *(undefined8 *)(param_4 + lVar2 + 0x10);
      *(undefined8 *)(lVar5 + 0x18 + lVar2) = *(undefined8 *)(param_4 + lVar2 + 0x18);
      *(undefined8 *)(lVar5 + 0x20 + lVar2) = *(undefined8 *)(param_4 + lVar2 + 0x20);
      *(undefined8 *)(lVar5 + 0x28 + lVar2) = *(undefined8 *)(param_4 + lVar2 + 0x28);
      lVar2 = lVar2 + 0x30;
    } while (lVar2 != ((ulong)(param_5 - 1) * 3 + 3) * 0x10);
  }
  *(int *)(this + 8) = iVar4;
  return;
}

