// Server_network::can_view_team_message(int const&, int const&)  Windows 0x48ca60

uint FUN_0048ca60(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_008b829c;
  iVar4 = *param_1;
  uVar1 = (&DAT_00de9004)[iVar4 * 0x4084];
  if (((((int)uVar1 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar1)) ||
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
               (uVar1 & 0xf) * 0x6200) == 0)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x30 +
              (uVar1 & 0xf) * 0x6200) != 1)) {
    iVar2 = *param_2;
    if (((&DAT_00dd9df0)[iVar2 * 0x4084] == 2) && ((&DAT_00de9018)[iVar2 * 0x4084] == 1)) {
      param_2 = (int *)(&DAT_00de900c)[iVar2 * 0x4084];
      if ((param_2 == (int *)(&DAT_00de900c)[iVar4 * 0x4084]) &&
         (param_2 = (int *)((int)param_2 * 0xd + (int)(&DAT_00de900c)[iVar4 * 0x4084]),
         *(int *)(DAT_008b829c + 0xb648 + (int)param_2 * 4) == 1)) {
        uVar1 = (&DAT_00de9004)[iVar2 * 0x4084];
        iVar4 = FUN_00474f50(uVar1);
        param_2 = (int *)0x0;
        if ((iVar4 == 0) ||
           (param_2 = *(int **)(*(int *)(iVar3 + 0x20) + (uVar1 >> 4) * 4),
           param_2[(uVar1 & 0xf) * 0x1880 + 0xc] != 1)) goto LAB_0048cb1f;
      }
    }
  }
  else {
    param_2 = (int *)(*param_2 * 0x10210);
    if ((param_2[0x37677c] == 2) && (param_2[0x37a406] == 1)) {
      param_2 = (int *)param_2[0x37a403];
      if ((param_2 == (int *)(&DAT_00de900c)[iVar4 * 0x4084]) &&
         (param_2 = (int *)((int)param_2 * 0xd + (int)(&DAT_00de900c)[iVar4 * 0x4084]),
         *(int *)(DAT_008b829c + 0xb648 + (int)param_2 * 4) == 1)) {
LAB_0048cb1f:
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
  return (uint)param_2 & 0xffffff00;
}

