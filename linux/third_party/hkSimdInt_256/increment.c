// hkSimdInt<256>::increment()  Linux 0x11357b0

/* WARNING: Removing unreachable block (ram,0x011357ec) */
/* hkSimdInt<256>::increment() */

void __thiscall hkSimdInt<256>::increment(hkSimdInt<256> *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *(undefined8 *)(this + 0x10);
  uStack_20 = *(undefined8 *)(this + 0x18);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  local_18 = *(undefined8 *)this;
  uStack_10 = *(undefined8 *)(this + 8);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_18);
  uVar1 = -(uint)(*(int *)(this + 0x18) == -1) & -(uint)(*(int *)(this + 0x10) == -1);
  uVar2 = -(uint)(*(int *)(this + 0x1c) == -1) & -(uint)(*(int *)(this + 0x14) == -1);
  uVar3 = -(uint)(*(int *)(this + 0x10) == -1) & -(uint)(*(int *)(this + 0x18) == -1);
  uVar4 = -(uint)(*(int *)(this + 0x14) == -1) & -(uint)(*(int *)(this + 0x1c) == -1);
  uVar5 = uVar2 & uVar1;
  uVar1 = uVar1 & uVar2;
  uVar2 = uVar4 & uVar3;
  uVar3 = uVar3 & uVar4;
  *(uint *)this = uVar5 & (uint)local_18 | ~uVar5 & *(uint *)this;
  *(uint *)(this + 4) = uVar1 & local_18._4_4_ | ~uVar1 & *(uint *)(this + 4);
  *(uint *)(this + 8) = uVar2 & (uint)uStack_10 | ~uVar2 & *(uint *)(this + 8);
  *(uint *)(this + 0xc) = uVar3 & uStack_10._4_4_ | ~uVar3 & *(uint *)(this + 0xc);
  *(undefined8 *)(this + 0x10) = local_28;
  *(undefined8 *)(this + 0x18) = uStack_20;
  return;
}

