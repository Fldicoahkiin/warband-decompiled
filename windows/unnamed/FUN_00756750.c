// FUN_00756750  Windows 0x756750

int FUN_00756750(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  uVar5 = uVar4 - 0x7f;
  iVar1 = uVar4 - 0x97;
  uVar4 = ~(iVar1 >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17 - (byte)uVar5 & bVar3;
  uVar7 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  uVar6 = -0x800000 >> ((bVar3 & 0x17) - bVar2 & 0x1f) | uVar4;
  uVar6 = ((~((~uVar6 & uVar7) - 1) & 0x800000 >> ((byte)uVar5 & 0x1f) & (int)uVar7 >> 0x1f) +
           (~((int)uVar5 >> 0x1f) & uVar7) & 0x7fffff |
          ((int)(uVar5 & uVar7) >> 0x1f | ~((int)uVar5 >> 0x1f)) & 0x800000U) & uVar6;
  return ((int)(((uVar6 * 2 - 1 | (int)uVar7 >> 0x1f) - uVar6) + 1) >> (bVar2 & 0x1f)) <<
         ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar4 & 0x1f);
}

