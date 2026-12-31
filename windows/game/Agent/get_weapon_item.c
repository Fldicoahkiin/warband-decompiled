// Agent::get_weapon_item(int) const  Windows 0x4a38d0

void __thiscall FUN_004a38d0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x830 + param_3 * 4);
  piVar3 = (int *)0x0;
  if (((-1 < iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) &&
     ((param_3 == 0 || (*(int *)(param_1 + 0x840) == 0)))) {
    piVar3 = (int *)(param_1 + 0x7d4 + iVar1 * 8);
  }
  *param_2 = -1;
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    param_2[1] = piVar3[1];
    *param_2 = iVar2;
    if (((-1 < iVar2) && (*(int *)(param_1 + 0x844 + iVar1 * 4) != 0)) &&
       ((*(uint *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      *param_2 = iVar2 + 1;
    }
  }
  return;
}

