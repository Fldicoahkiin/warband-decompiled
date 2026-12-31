// hkArrayBase<hkVector4d>::_append(hkMemoryAllocator&, hkVector4d const*, int)  Linux 0x11370b0

/* hkArrayBase<hkVector4d>::_append(hkMemoryAllocator&, hkVector4d const*, int) */

void __thiscall
hkArrayBase<hkVector4d>::_append
          (hkArrayBase<hkVector4d> *this,hkMemoryAllocator *param_1,hkVector4d *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = *(int *)(this + 8);
  iVar1 = iVar3 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    _reserve(this,param_1,iVar1);
    iVar3 = *(int *)(this + 8);
  }
  lVar4 = (long)iVar3 * 0x20 + *(long *)this;
  if (0 < param_3) {
    lVar2 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar2) = *(undefined8 *)(param_2 + lVar2);
      *(undefined8 *)(lVar4 + 8 + lVar2) = *(undefined8 *)(param_2 + lVar2 + 8);
      *(undefined8 *)(lVar4 + 0x10 + lVar2) = *(undefined8 *)(param_2 + lVar2 + 0x10);
      *(undefined8 *)(lVar4 + 0x18 + lVar2) = *(undefined8 *)(param_2 + lVar2 + 0x18);
      lVar2 = lVar2 + 0x20;
    } while (lVar2 != ((ulong)(param_3 - 1) + 1) * 0x20);
  }
  *(int *)(this + 8) = iVar1;
  return;
}

