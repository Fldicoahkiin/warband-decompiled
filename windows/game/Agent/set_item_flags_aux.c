// Agent::set_item_flags_aux(int const&, int const&)  Windows 0x4d3280

void __thiscall FUN_004d3280(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  iVar5 = *(int *)(param_1 + 0x7d4 + iVar4 * 8);
  piVar1 = (int *)(param_1 + 0x7d4 + iVar4 * 8);
  if (iVar5 < 0) {
    piVar1[1] = *param_3;
    return;
  }
  uVar2 = piVar1[1];
  uVar3 = *(uint *)(iVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((((uVar3 == 5) || (uVar3 == 6)) || (uVar3 == 0x12)) || (uVar3 == 10)) &&
     (*(int *)(param_1 + 0x76c + iVar4 * 4) != 0)) {
    iVar4 = FUN_004a1250();
    uVar3 = *param_3;
    piVar1[1] = uVar3;
    iVar5 = FUN_004a1250();
    if (iVar4 - (uVar2 & 0xff) != iVar5 - (uVar3 & 0xff)) {
      FUN_004b0920();
    }
  }
  uVar3 = *param_3;
  piVar1[1] = uVar3;
  if (*piVar1 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)uVar3 >> 0x18;
  }
  if ((((int)uVar2 >> 0x18 != iVar4) ||
      ((*(char *)(*piVar1 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a' &&
       (((uVar2 & 0xffff) == 0) != ((uVar3 & 0xffff) == 0))))) &&
     ((*(int *)(param_1 + 0x28) == 0 &&
      (FUN_004b4a20(), *(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94))))) {
    FUN_00491840();
  }
  return;
}

