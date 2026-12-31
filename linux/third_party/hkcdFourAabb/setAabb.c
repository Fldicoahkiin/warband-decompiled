// hkcdFourAabb::setAabb(int, hkAabb const&)  Linux 0x116b890

/* hkcdFourAabb::setAabb(int, hkAabb const&) */

void __thiscall hkcdFourAabb::setAabb(hkcdFourAabb *this,int param_1,hkAabb *param_2)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *(uint *)param_2;
  lVar1 = (long)(4 << ((byte)param_1 & 0x1f)) * 4;
  puVar2 = (uint *)(&DAT_0144b120 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar6 = *(uint *)(&UNK_0144b12c + lVar1);
  *(uint *)this = uVar3 & *puVar2 | ~*puVar2 & *(uint *)this;
  *(uint *)(this + 4) = uVar3 & uVar4 | ~uVar4 & *(uint *)(this + 4);
  *(uint *)(this + 8) = uVar3 & uVar5 | ~uVar5 & *(uint *)(this + 8);
  *(uint *)(this + 0xc) = uVar3 & uVar6 | ~uVar6 & *(uint *)(this + 0xc);
  uVar3 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b12c + lVar1);
  uVar6 = *(uint *)(param_2 + 0x10);
  *(uint *)(this + 0x10) = uVar6 & *puVar2 | ~*puVar2 & *(uint *)(this + 0x10);
  *(uint *)(this + 0x14) = uVar6 & uVar3 | ~uVar3 & *(uint *)(this + 0x14);
  *(uint *)(this + 0x18) = uVar6 & uVar4 | ~uVar4 & *(uint *)(this + 0x18);
  *(uint *)(this + 0x1c) = uVar6 & uVar5 | ~uVar5 & *(uint *)(this + 0x1c);
  uVar3 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b12c + lVar1);
  uVar6 = *(uint *)(param_2 + 4);
  *(uint *)(this + 0x20) = uVar6 & *puVar2 | ~*puVar2 & *(uint *)(this + 0x20);
  *(uint *)(this + 0x24) = uVar6 & uVar3 | ~uVar3 & *(uint *)(this + 0x24);
  *(uint *)(this + 0x28) = uVar6 & uVar4 | ~uVar4 & *(uint *)(this + 0x28);
  *(uint *)(this + 0x2c) = uVar6 & uVar5 | ~uVar5 & *(uint *)(this + 0x2c);
  uVar3 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b12c + lVar1);
  uVar6 = *(uint *)(param_2 + 0x14);
  *(uint *)(this + 0x30) = uVar6 & *puVar2 | ~*puVar2 & *(uint *)(this + 0x30);
  *(uint *)(this + 0x34) = uVar6 & uVar3 | ~uVar3 & *(uint *)(this + 0x34);
  *(uint *)(this + 0x38) = uVar6 & uVar4 | ~uVar4 & *(uint *)(this + 0x38);
  *(uint *)(this + 0x3c) = uVar6 & uVar5 | ~uVar5 & *(uint *)(this + 0x3c);
  uVar3 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b12c + lVar1);
  uVar6 = *(uint *)(param_2 + 8);
  *(uint *)(this + 0x40) = uVar6 & *puVar2 | ~*puVar2 & *(uint *)(this + 0x40);
  *(uint *)(this + 0x44) = uVar6 & uVar3 | ~uVar3 & *(uint *)(this + 0x44);
  *(uint *)(this + 0x48) = uVar6 & uVar4 | ~uVar4 & *(uint *)(this + 0x48);
  *(uint *)(this + 0x4c) = uVar6 & uVar5 | ~uVar5 & *(uint *)(this + 0x4c);
  uVar3 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar4 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar5 = *(uint *)(&UNK_0144b12c + lVar1);
  uVar6 = *(uint *)(param_2 + 0x18);
  *(uint *)(this + 0x50) = uVar6 & *puVar2 | ~*puVar2 & *(uint *)(this + 0x50);
  *(uint *)(this + 0x54) = uVar6 & uVar3 | ~uVar3 & *(uint *)(this + 0x54);
  *(uint *)(this + 0x58) = uVar6 & uVar4 | ~uVar4 & *(uint *)(this + 0x58);
  *(uint *)(this + 0x5c) = uVar6 & uVar5 | ~uVar5 & *(uint *)(this + 0x5c);
  return;
}

