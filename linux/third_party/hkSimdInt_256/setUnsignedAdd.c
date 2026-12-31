// hkSimdInt<256>::setUnsignedAdd(hkSimdInt<128> const&, hkSimdInt<128> const&)  Linux 0x1132d60

/* hkSimdInt<256>::setUnsignedAdd(hkSimdInt<128> const&, hkSimdInt<128> const&) */

void __thiscall
hkSimdInt<256>::setUnsignedAdd(hkSimdInt<256> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar1 = (*(ulong *)param_1 & 0xffffffff) + (*(ulong *)param_2 & 0xffffffff);
  uVar2 = (uVar1 >> 0x20) + (*(ulong *)param_1 >> 0x20) + (*(ulong *)param_2 >> 0x20);
  uVar3 = (uVar2 >> 0x20) +
          (*(ulong *)(param_1 + 8) & 0xffffffff) + (*(ulong *)(param_2 + 8) & 0xffffffff);
  lVar4 = (uVar3 >> 0x20) + (*(ulong *)(param_1 + 8) >> 0x20) + (*(ulong *)(param_2 + 8) >> 0x20);
  *(ulong *)(this + 0x10) = CONCAT44((int)uVar2,(int)uVar1);
  *(ulong *)(this + 0x18) = CONCAT44((int)lVar4,(int)uVar3);
  *(undefined1 (*) [16])this = ZEXT416((uint)((ulong)lVar4 >> 0x20)) & (undefined1  [16])0xffffffff;
  return;
}

