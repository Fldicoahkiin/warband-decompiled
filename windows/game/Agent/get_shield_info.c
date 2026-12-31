// Agent::get_shield_info(int, int&, int&) const  Windows 0x4a3960

void __thiscall FUN_004a3960(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x834);
  }
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  if (-1 < param_2) {
    piVar1 = (int *)(param_1 + 0x7d4 + param_2 * 8);
    iVar2 = *piVar1;
    if ((-1 < iVar2) && (*(char *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a')) {
      uVar3 = FUN_004a1310();
      *param_4 = uVar3;
      *param_3 = piVar1[1] & 0xffff;
    }
  }
  return;
}

