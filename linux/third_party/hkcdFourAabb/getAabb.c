// hkcdFourAabb::getAabb(int, hkAabb*) const  Linux 0x116b6e0

/* hkcdFourAabb::getAabb(int, hkAabb*) const */

void __thiscall hkcdFourAabb::getAabb(hkcdFourAabb *this,int param_1,hkAabb *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(this + 0x40);
  uVar3 = *(uint *)(this + 0x44);
  uVar4 = *(uint *)(this + 0x48);
  uVar5 = *(uint *)(this + 0x4c);
  lVar1 = (long)(4 << ((byte)param_1 & 0x1f)) * 4;
  uVar6 = *(uint *)(&DAT_0144b120 + lVar1);
  uVar7 = *(uint *)(&UNK_0144b124 + lVar1);
  uVar8 = *(uint *)(&UNK_0144b128 + lVar1);
  uVar9 = *(uint *)(&UNK_0144b12c + lVar1);
  *(ulong *)param_2 =
       CONCAT44(*(uint *)(this + 0x2c) & uVar9 | *(uint *)(this + 0x24) & uVar7 |
                *(uint *)(this + 0x28) & uVar8 | *(uint *)(this + 0x20) & uVar6,
                *(uint *)(this + 0xc) & uVar9 | *(uint *)(this + 4) & uVar7 |
                *(uint *)(this + 8) & uVar8 | *(uint *)this & uVar6);
  *(ulong *)(param_2 + 8) = (ulong)(uVar5 & uVar9 | uVar3 & uVar7 | uVar4 & uVar8 | uVar2 & uVar6);
  uVar2 = *(uint *)(this + 0x50);
  uVar3 = *(uint *)(this + 0x54);
  uVar4 = *(uint *)(this + 0x58);
  uVar5 = *(uint *)(this + 0x5c);
  *(ulong *)(param_2 + 0x10) =
       CONCAT44(*(uint *)(this + 0x3c) & uVar9 | *(uint *)(this + 0x34) & uVar7 |
                *(uint *)(this + 0x38) & uVar8 | *(uint *)(this + 0x30) & uVar6,
                uVar9 & *(uint *)(this + 0x1c) | uVar7 & *(uint *)(this + 0x14) |
                uVar8 & *(uint *)(this + 0x18) | uVar6 & *(uint *)(this + 0x10));
  *(ulong *)(param_2 + 0x18) =
       (ulong)(uVar5 & uVar9 | uVar3 & uVar7 | uVar4 & uVar8 | uVar2 & uVar6);
  return;
}

