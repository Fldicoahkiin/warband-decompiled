// Server_network::can_view_message(int const&, int const&)  Windows 0x48cba0

uint FUN_0048cba0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = DAT_008b829c;
  uVar3 = (&DAT_00de9004)[*param_1 * 0x4084];
  if (((((int)uVar3 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar3)) ||
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
               (uVar3 & 0xf) * 0x6200) == 0)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x30 +
              (uVar3 & 0xf) * 0x6200) != 1)) {
    iVar4 = *param_2;
    uVar3 = iVar4 * 0x10210;
    if (((&DAT_00dd9df0)[iVar4 * 0x4084] == 2) && ((&DAT_00de9018)[iVar4 * 0x4084] == 1)) {
      uVar2 = (&DAT_00de9004)[iVar4 * 0x4084];
      iVar4 = FUN_00474f50(uVar2);
      uVar3 = 0;
      if ((iVar4 == 0) ||
         (uVar3 = uVar2 >> 4,
         *(int *)(*(int *)(*(int *)(iVar1 + 0x20) + uVar3 * 4) + 0x30 + (uVar2 & 0xf) * 0x6200) != 1
         )) goto LAB_0048cc27;
    }
  }
  else {
    iVar1 = *param_2;
    uVar3 = iVar1 * 0x10210;
    if (((&DAT_00dd9df0)[iVar1 * 0x4084] == 2) && ((&DAT_00de9018)[iVar1 * 0x4084] == 1)) {
LAB_0048cc27:
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

