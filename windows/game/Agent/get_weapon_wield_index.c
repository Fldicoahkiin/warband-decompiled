// Agent::get_weapon_wield_index(int const&, bool const&) const  Windows 0x4a2b90

undefined4 __thiscall FUN_004a2b90(int param_1,int *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *param_2;
  uVar4 = 0xffffffff;
  if ((-1 < iVar2) &&
     (piVar1 = (int *)(param_1 + 0x7d4 + iVar2 * 8), -1 < *(int *)(param_1 + 0x7d4 + iVar2 * 8))) {
    iVar2 = *piVar1 * 0xc38 + DAT_008b8554;
    uVar3 = *(uint *)(iVar2 + 0xbd0) & 0xff;
    if ((uVar3 == 7) || (uVar3 == 0x800000)) {
      if (((((*param_3 == '\0') || (*(int *)(param_1 + 0x840) == 0)) && (uVar3 == 7)) &&
          ((*(int *)(param_1 + 0x114) < 0 || ((*(uint *)(iVar2 + 0xbd0) & 0x10000000) == 0)))) &&
         ((piVar1[1] & 0xffffU) != 0)) {
        uVar4 = 1;
      }
    }
    else if ((*(int *)(param_1 + 0x114) < 0) || ((*(uint *)(iVar2 + 0xbd0) & 0x10000000) == 0)) {
      if (uVar3 == 10) {
        iVar2 = FUN_004a1250();
        if (0 < (int)(iVar2 - (piVar1[1] & 0xffU))) {
          return 0;
        }
      }
      else if ((*(uint *)(iVar2 + 0xbd0) & 0x400000) != 0) {
        return 0;
      }
    }
  }
  return uVar4;
}

