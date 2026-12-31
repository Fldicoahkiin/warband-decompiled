// Agent::get_weapon_item(int) const  Windows 0x4a38d0

int * __thiscall FUN_004a38d0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + param_2 * 4 + 0x830);
  piVar3 = (int *)0x0;
  if (((-1 < iVar1) && (-1 < *(int *)((int)this + iVar1 * 8 + 0x7d4))) &&
     ((param_2 == 0 || (*(int *)((int)this + 0x840) == 0)))) {
    piVar3 = (int *)((int)this + iVar1 * 8 + 0x7d4);
  }
  *param_1 = -1;
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    param_1[1] = piVar3[1];
    *param_1 = iVar2;
    if (((-1 < iVar2) && (*(int *)((int)this + iVar1 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      *param_1 = iVar2 + 1;
    }
  }
  return param_1;
}

