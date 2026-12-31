// Agent::can_equip(Item const&) const  Windows 0x4a3170

undefined4 __thiscall FUN_004a3170(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  
  iVar4 = *param_2 * 0xc38 + DAT_008b8554;
  if (((*(uint *)(iVar4 + 0xbd4) & 0x20) != 0) || (cVar2 = FUN_0048b560(param_2), cVar2 == '\0')) {
    return 0;
  }
  uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
  if (((uVar5 != 5) && (uVar5 != 6)) && (uVar5 != 0x12)) {
    return 1;
  }
  iVar4 = 0;
  piVar6 = (int *)(param_1 + 0x7d4);
  do {
    iVar1 = *piVar6;
    if (-1 < iVar1) {
      if (uVar5 == 5) {
        bVar7 = *(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) == '\b';
      }
      else if (uVar5 == 6) {
        bVar7 = *(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) == '\t';
      }
      else {
        if (uVar5 != 0x12) goto LAB_004a323d;
        uVar3 = *(uint *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (uVar3 == 0x11) {
          return 1;
        }
        bVar7 = uVar3 == 0x10;
      }
      if (bVar7) {
        return 1;
      }
    }
LAB_004a323d:
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 2;
    if (3 < iVar4) {
      return 0;
    }
  } while( true );
}

