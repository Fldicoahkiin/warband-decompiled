// hkArrayBase<int>::_append(hkMemoryAllocator&, int const*, int)  Linux 0x11372d0

/* hkArrayBase<int>::_append(hkMemoryAllocator&, int const*, int) */

void __thiscall
hkArrayBase<int>::_append
          (hkArrayBase<int> *this,hkMemoryAllocator *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(this + 8);
  iVar7 = iVar6 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar7) {
    _reserve(this,param_1,iVar7);
    iVar6 = *(int *)(this + 8);
  }
  piVar1 = (int *)(*(long *)this + (long)iVar6 * 4);
  if (0 < param_3) {
    uVar4 = (uint)param_3 >> 2;
    iVar6 = uVar4 * 4;
    if ((param_2 < piVar1 + 4 && piVar1 < param_2 + 4 || (uint)param_3 < 0xc) || (uVar4 == 0)) {
      iVar6 = 0;
    }
    else {
      lVar3 = 0;
      uVar5 = 0;
      do {
        uVar2 = ((undefined8 *)((long)param_2 + lVar3))[1];
        uVar5 = uVar5 + 1;
        *(undefined8 *)((long)piVar1 + lVar3) = *(undefined8 *)((long)param_2 + lVar3);
        ((undefined8 *)((long)piVar1 + lVar3))[1] = uVar2;
        lVar3 = lVar3 + 0x10;
      } while (uVar5 < uVar4);
      if (param_3 == iVar6) goto LAB_01137383;
    }
    lVar3 = 0;
    do {
      piVar1[iVar6 + lVar3] = param_2[iVar6 + lVar3];
      lVar3 = lVar3 + 1;
    } while (iVar6 + (int)lVar3 < param_3);
  }
LAB_01137383:
  *(int *)(this + 8) = iVar7;
  return;
}

