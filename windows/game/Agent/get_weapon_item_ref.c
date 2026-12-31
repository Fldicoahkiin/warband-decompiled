// Agent::get_weapon_item_ref(int) const  Windows 0x4a3890

int __thiscall FUN_004a3890(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x830 + param_2 * 4);
  iVar2 = 0;
  if (((-1 < iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) &&
     ((param_2 == 0 || (*(int *)(param_1 + 0x840) == 0)))) {
    iVar2 = param_1 + 0x7d4 + iVar1 * 8;
  }
  return iVar2;
}

