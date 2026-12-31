// Network_manager::ensure_client_table_size(int const&, int const&)  Windows 0x485430

void FUN_00485430(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 local_4;
  
  puVar5 = param_2;
  piVar4 = param_1;
  iVar2 = *param_1;
  piVar3 = (int *)((int)((&DAT_01d9a210)[iVar2 * 4] - (&DAT_01d9a20c)[iVar2 * 4]) / 0x38);
  if ((uint)((int)((&DAT_01d9a210)[iVar2 * 4] - (&DAT_01d9a20c)[iVar2 * 4]) / 0x38) < *param_2) {
    do {
      FUN_0048a430(*puVar5);
      param_1 = piVar3;
      if ((int)piVar3 < (int)*puVar5) {
        do {
          iVar2 = (&DAT_01d9a20c)[*piVar4 * 4];
          *(undefined4 *)(iVar2 + 8 + (int)param_1 * 0x38) = 0;
          puVar1 = (undefined4 *)(iVar2 + (int)param_1 * 0x38);
          puVar1[4] = 0;
          puVar1[0xd] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[8] = 0;
          puVar1[7] = local_4;
          puVar1[9] = 0;
          puVar1[10] = 0;
          puVar1[0xb] = local_4;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[3] = 0;
          puVar1[0xc] = 0;
          FUN_00478970(piVar4,&param_1);
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < (int)*puVar5);
      }
    } while ((uint)((int)((&DAT_01d9a210)[*piVar4 * 4] - (&DAT_01d9a20c)[*piVar4 * 4]) / 0x38) <
             *puVar5);
  }
  return;
}

