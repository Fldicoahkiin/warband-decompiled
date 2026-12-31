// hkArrayBase<unsigned short>::_append(hkMemoryAllocator&, unsigned short const*, int)  Linux 0x12f8ee0

/* hkArrayBase<unsigned short>::_append(hkMemoryAllocator&, unsigned short const*, int) */

void __thiscall
hkArrayBase<unsigned_short>::_append
          (hkArrayBase<unsigned_short> *this,hkMemoryAllocator *param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar4 = *(int *)(this + 8);
  iVar7 = iVar4 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar7) {
    iVar4 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar7) {
      iVar4 = iVar7;
    }
    hkArrayUtil::_reserve(param_1,this,iVar4,2);
    iVar4 = *(int *)(this + 8);
  }
  puVar1 = (ushort *)(*(long *)this + (long)iVar4 * 2);
  if (0 < param_3) {
    uVar5 = (uint)param_3 >> 3;
    iVar4 = uVar5 * 8;
    if ((param_2 < puVar1 + 8 && puVar1 < param_2 + 8 || (uint)param_3 < 0xb) || (uVar5 == 0)) {
      iVar4 = 0;
    }
    else {
      lVar3 = 0;
      uVar6 = 0;
      do {
        uVar2 = ((undefined8 *)((long)param_2 + lVar3))[1];
        uVar6 = uVar6 + 1;
        *(undefined8 *)((long)puVar1 + lVar3) = *(undefined8 *)((long)param_2 + lVar3);
        ((undefined8 *)((long)puVar1 + lVar3))[1] = uVar2;
        lVar3 = lVar3 + 0x10;
      } while (uVar6 < uVar5);
      if (param_3 == iVar4) goto LAB_012f8fa4;
    }
    lVar3 = 0;
    do {
      puVar1[iVar4 + lVar3] = param_2[iVar4 + lVar3];
      lVar3 = lVar3 + 1;
    } while (iVar4 + (int)lVar3 < param_3);
  }
LAB_012f8fa4:
  *(int *)(this + 8) = iVar7;
  return;
}

