// Party::seeing_range()  macOS 0x10090fd98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_10090fd98(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  uint extraout_XMM0_Db;
  undefined8 uVar5;
  uint uVar6;
  float fVar7;
  
  iVar1 = FUN_10090fe2c(param_1,0xd);
  fVar4 = ((float)iVar1 * 0.1 + 1.0) * _DAT_1014b3600;
  uVar5 = _fmodf((float)DAT_101843d98 / 100000.0);
  uVar2 = -(uint)((float)uVar5 < 4.0);
  fVar7 = fVar4 * 0.5;
  uVar3 = -(uint)(20.0 <= (float)uVar5);
  uVar6 = (uint)((ulong)uVar5 >> 0x20);
  return CONCAT44(uVar6 & extraout_XMM0_Db,uVar3 & (uint)fVar7) |
         CONCAT44(~uVar6 & extraout_XMM0_Db,~uVar3 & (uVar2 & (uint)fVar7 | ~uVar2 & (uint)fVar4));
}

