// Agent::set_item_id_aux(int const&, int const&)  Windows 0x4d3180

void __thiscall FUN_004d3180(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_2;
  if (*(int *)(param_1 + 0x7d4 + *param_2 * 8) == *param_3) {
    return;
  }
  *(int *)(param_1 + 0x7d4 + *param_2 * 8) = *param_3;
  if (*param_3 == -1) {
    if (*(int *)(param_1 + 0x830) == *param_2) {
      param_3 = (int *)0x0;
    }
    else {
      if (*(int *)(param_1 + 0x834) != *param_2) goto LAB_004d31f1;
      param_3 = (int *)0x1;
    }
    param_2 = (int *)0xffffffff;
    FUN_004a5230(&param_3,&param_2);
  }
LAB_004d31f1:
  if (*(int *)(param_1 + 0x868) == 0) {
    if (((*(int *)(param_1 + 0x28) == 0) &&
        (iVar1 = *piVar2, *(int *)(param_1 + 0x7d4 + iVar1 * 8) == -1)) &&
       (*(int *)(param_1 + 0x74c + iVar1 * 4) != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x74c + iVar1 * 4) + 0xe0) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x830) == *piVar2) {
      *(undefined4 *)(param_1 + 0x838) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x834) == *piVar2) {
      *(undefined4 *)(param_1 + 0x83c) = 0xffffffff;
    }
    FUN_004b4a20();
    FUN_004cec30();
    if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
      FUN_00491840();
      return;
    }
  }
  return;
}

