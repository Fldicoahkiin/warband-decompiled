// Agent::get_shield_on_back() const  Windows 0x4a2c80

void __thiscall FUN_004a2c80(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_4;
  
  iVar2 = 3;
  piVar3 = (int *)(param_1 + 0x7ec);
  while ((((*piVar3 < 0 || (*(char *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554) != '\a')) ||
          ((*(int *)(param_1 + 0x834) == iVar2 && (*(int *)(param_1 + 0x840) == 0)))) ||
         ((piVar3[1] & 0xffffU) < 0xb))) {
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -2;
    if (iVar2 < 0) {
      *param_2 = 0xffffffff;
      param_2[1] = local_4;
      return;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x7d8 + iVar2 * 8);
  *param_2 = *(undefined4 *)(param_1 + 0x7d4 + iVar2 * 8);
  param_2[1] = uVar1;
  return;
}

