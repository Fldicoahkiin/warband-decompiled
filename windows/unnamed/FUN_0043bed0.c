// FUN_0043bed0  Windows 0x43bed0

undefined1 __fastcall FUN_0043bed0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined1 uVar6;
  
  iVar3 = DAT_00861a00;
  uVar1 = *(uint *)(param_1 + 0xa0);
  uVar5 = uVar1 & 0x20000000;
  uVar6 = 1;
  if (((uVar5 != 0) && (DAT_008b8270 == 0)) || ((uVar5 == 0 && (DAT_008b8270 != 0)))) {
    uVar6 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xa8);
  if (((uVar2 & 0x4000) != 0) && ((cVar4 = FUN_0043a520(), cVar4 == '\0' || (iVar3 < 2)))) {
    uVar6 = 0;
  }
  if (((uVar2 & 0x2000) != 0) && (iVar3 < 1)) {
    uVar6 = 0;
  }
  if (((uVar1 & 0x2000) != 0) &&
     (((DAT_008b8270 == 0 || (DAT_00a6edd4 < 0xfffe0300)) || (DAT_00861a18 == 0)))) {
    uVar6 = 0;
  }
  if ((uVar1 & 0x4000) != 0) {
    uVar6 = 0;
  }
  if (((uVar2 & 0x1000) != 0) && ((DAT_00a6eddc < 0xffff0101 || (DAT_008619c0 == 0)))) {
    uVar6 = 0;
  }
  if ((uVar5 != 0) && ((DAT_00a6edd4 < 0xfffe0101 || (cVar4 = FUN_00416480(), cVar4 == '\0')))) {
    uVar6 = 0;
  }
  if ((*(uint *)(param_1 + 0xa0) & 0x10000) == 0) {
    return uVar6;
  }
  return 0;
}

