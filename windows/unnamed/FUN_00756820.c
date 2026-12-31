// FUN_00756820  Windows 0x756820

int FUN_00756820(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar5 = param_1 >> 0x17 & 0xff;
  iVar6 = uVar5 - 0x7f;
  iVar1 = uVar5 - 0x97;
  uVar5 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17U - (char)iVar6 & bVar3;
  uVar7 = ~(iVar1 >> 0x1f);
  uVar4 = (uVar5 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar3 & 0x17) - bVar2 & 0x1f) | uVar7);
  return ((int)(((uVar4 * 2 - 1 | (int)uVar5 >> 0x1f) - uVar4) + 1 & ~(iVar6 >> 0x1f)) >>
         (bVar2 & 0x1f)) << ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar7 & 0x1f);
}

