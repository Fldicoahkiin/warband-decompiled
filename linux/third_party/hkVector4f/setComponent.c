// hkVector4f::setComponent(int, hkSimdFloat32 const&)  Linux 0x13eae60

/* hkVector4f::setComponent(int, hkSimdFloat32 const&) */

void __thiscall hkVector4f::setComponent(hkVector4f *this,int param_1,hkSimdFloat32 *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar1 = (long)(4 << ((byte)param_1 & 0x1f)) * 4;
  uVar2 = *(uint *)(&UNK_014f7ff4 + lVar1);
  uVar3 = *(uint *)(&UNK_014f7ff8 + lVar1);
  uVar4 = *(uint *)(&UNK_014f7ffc + lVar1);
  uVar5 = *(uint *)(param_2 + 4);
  uVar6 = *(uint *)(param_2 + 8);
  uVar7 = *(uint *)(param_2 + 0xc);
  *(uint *)this =
       *(uint *)(&DAT_014f7ff0 + lVar1) & *(uint *)param_2 |
       ~*(uint *)(&DAT_014f7ff0 + lVar1) & *(uint *)this;
  *(uint *)(this + 4) = uVar2 & uVar5 | ~uVar2 & *(uint *)(this + 4);
  *(uint *)(this + 8) = uVar3 & uVar6 | ~uVar3 & *(uint *)(this + 8);
  *(uint *)(this + 0xc) = uVar4 & uVar7 | ~uVar4 & *(uint *)(this + 0xc);
  return;
}

