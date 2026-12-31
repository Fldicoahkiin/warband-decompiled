// Network_manager::ensure_server_table_size(int const&, int const&)  Windows 0x485330

void FUN_00485330(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  puVar4 = param_2;
  piVar3 = param_1;
  iVar1 = *param_1;
  iVar2 = (int)((&DAT_01d9a1f0)[iVar1 * 4] - (&DAT_01d9a1ec)[iVar1 * 4]) / 0x34;
  if (((uint)((int)((&DAT_01d9a1f0)[iVar1 * 4] - (&DAT_01d9a1ec)[iVar1 * 4]) / 0x34) < *param_2) &&
     (FUN_0048a360(*param_2), param_1 = (int *)iVar2, iVar2 < (int)*puVar4)) {
    do {
      puVar5 = (undefined4 *)((int)param_1 * 0x34 + (&DAT_01d9a1ec)[*piVar3 * 4]);
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = local_4;
      puVar5[8] = 0;
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[1] = 0;
      puVar5[3] = 0;
      puVar5[0xb] = local_4;
      puVar5[0xc] = 0;
      FUN_00491b80(piVar3,&param_1);
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < (int)*puVar4);
  }
  return;
}

