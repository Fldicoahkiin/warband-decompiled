// hkArrayBase<hkVector4f>::_append(hkMemoryAllocator&, hkVector4f const*, int)  Linux 0x1137250

/* hkArrayBase<hkVector4f>::_append(hkMemoryAllocator&, hkVector4f const*, int) */

void __thiscall
hkArrayBase<hkVector4f>::_append
          (hkArrayBase<hkVector4f> *this,hkMemoryAllocator *param_1,hkVector4f *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  
  iVar6 = *(int *)(this + 8);
  iVar1 = iVar6 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    _reserve(this,param_1,iVar1);
    iVar6 = *(int *)(this + 8);
  }
  lVar3 = *(long *)this;
  if (0 < param_3) {
    lVar5 = 0;
    do {
      uVar4 = *(undefined8 *)(param_2 + lVar5 + 8);
      puVar2 = (undefined8 *)((long)iVar6 * 0x10 + lVar3 + lVar5);
      *puVar2 = *(undefined8 *)(param_2 + lVar5);
      puVar2[1] = uVar4;
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != ((ulong)(param_3 - 1) + 1) * 0x10);
  }
  *(int *)(this + 8) = iVar1;
  return;
}

