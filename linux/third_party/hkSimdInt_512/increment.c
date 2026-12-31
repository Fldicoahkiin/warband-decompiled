// hkSimdInt<512>::increment()  Linux 0x1146840

/* WARNING: Removing unreachable block (ram,0x011468ba) */
/* hkSimdInt<512>::increment() */

void __thiscall hkSimdInt<512>::increment(hkSimdInt<512> *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_48 = *(undefined8 *)(this + 0x20);
  local_40 = *(undefined8 *)(this + 0x28);
  local_38 = *(undefined8 *)(this + 0x30);
  local_30 = *(undefined8 *)(this + 0x38);
  hkSimdInt<256>::increment((hkSimdInt<256> *)&local_48);
  local_28 = *(undefined8 *)this;
  uStack_20 = *(undefined8 *)(this + 8);
  local_18 = *(undefined8 *)(this + 0x10);
  uStack_10 = *(undefined8 *)(this + 0x18);
  hkSimdInt<256>::increment((hkSimdInt<256> *)&local_28);
  iVar1 = *(int *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = local_48;
  uVar2 = -(uint)(*(int *)(this + 0x28) == -1) & -(uint)(iVar1 == -1);
  uVar4 = -(uint)(*(int *)(this + 0x2c) == -1) & -(uint)(*(int *)(this + 0x24) == -1);
  uVar5 = -(uint)(iVar1 == -1) & -(uint)(*(int *)(this + 0x28) == -1);
  uVar6 = -(uint)(*(int *)(this + 0x24) == -1) & -(uint)(*(int *)(this + 0x2c) == -1);
  iVar1 = *(int *)(this + 0x30);
  *(undefined8 *)(this + 0x28) = local_40;
  *(undefined8 *)(this + 0x30) = local_38;
  uVar7 = -(uint)(*(int *)(this + 0x38) == -1) & -(uint)(iVar1 == -1);
  uVar8 = -(uint)(*(int *)(this + 0x3c) == -1) & -(uint)(*(int *)(this + 0x34) == -1);
  uVar9 = -(uint)(iVar1 == -1) & -(uint)(*(int *)(this + 0x38) == -1);
  uVar10 = -(uint)(*(int *)(this + 0x34) == -1) & -(uint)(*(int *)(this + 0x3c) == -1);
  uVar3 = uVar8 & uVar7 & uVar4 & uVar2;
  uVar2 = uVar7 & uVar8 & uVar2 & uVar4;
  uVar4 = uVar10 & uVar9 & uVar6 & uVar5;
  uVar5 = uVar9 & uVar10 & uVar5 & uVar6;
  *(uint *)this = (uint)local_28 & uVar3 | ~uVar3 & *(uint *)this;
  *(uint *)(this + 4) = local_28._4_4_ & uVar2 | ~uVar2 & *(uint *)(this + 4);
  *(uint *)(this + 8) = (uint)uStack_20 & uVar4 | ~uVar4 & *(uint *)(this + 8);
  *(uint *)(this + 0xc) = uStack_20._4_4_ & uVar5 | ~uVar5 & *(uint *)(this + 0xc);
  *(undefined8 *)(this + 0x38) = local_30;
  *(uint *)(this + 0x10) = uVar3 & (uint)local_18 | ~uVar3 & *(uint *)(this + 0x10);
  *(uint *)(this + 0x14) = uVar2 & local_18._4_4_ | ~uVar2 & *(uint *)(this + 0x14);
  *(uint *)(this + 0x18) = uVar4 & (uint)uStack_10 | ~uVar4 & *(uint *)(this + 0x18);
  *(uint *)(this + 0x1c) = uVar5 & uStack_10._4_4_ | ~uVar5 & *(uint *)(this + 0x1c);
  return;
}

