// Achievement_manager::get_sum_of_bool_array(int)  Linux 0xfdc1d0

/* Achievement_manager::get_sum_of_bool_array(int) */

int __thiscall Achievement_manager::get_sum_of_bool_array(Achievement_manager *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(this + (long)param_1 * 0xc0 + 0x11c) * 0x1e < 1) {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar1 = *(int *)(*(long *)(this + (long)param_1 * 0xc0 + 0x120) + (long)(iVar3 / 0x1e) * 4) >>
            ((char)iVar3 + (char)(iVar3 / 0x1e) * -0x1e & 0x1fU);
    uVar2 = -(iVar1 >> 0x1f);
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + (uint)((iVar1 + uVar2 & 1) != uVar2);
  } while (iVar3 != *(int *)(this + (long)param_1 * 0xc0 + 0x11c) * 0x1e);
  return iVar4;
}

