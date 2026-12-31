// Mission::assign_player_to_agent(int const&, int const&)  Windows 0x4ed5b0

void __thiscall FUN_004ed5b0(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_229;
  undefined1 local_228 [552];
  
  iVar3 = *param_2;
  (&DAT_00de9004)[iVar3 * 0x4084] = *param_3;
  iVar2 = DAT_008b829c;
  (&DAT_00de9008)[iVar3 * 0x10210] = 1;
  *(int *)(*(int *)(*(int *)(iVar2 + 0x20) + (*param_3 >> 4) * 4) + 0x38 + (*param_3 & 0xf) * 0x6200
          ) = *param_2;
  iVar2 = (*param_3 & 0xf) * 0x6200;
  iVar3 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_3 >> 4) * 4);
  if (*param_2 == DAT_00dd9d8c) {
    *(undefined4 *)(iVar3 + 0x270 + iVar2) = 2;
    *(uint *)(param_1 + 0x94) = *param_3;
    iVar3 = (*param_3 & 0xf) * 0x6200;
    iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_3 >> 4) * 4);
    *(undefined4 *)(param_1 + 0xc630) = *(undefined4 *)(iVar2 + 0x40 + iVar3);
    iVar3 = iVar2 + 0x40 + iVar3;
    *(undefined4 *)(param_1 + 0xc634) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(param_1 + 0xc638) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0xc63c) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(DAT_008b82a0 + 0x6e0) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_3 >> 4) * 4) + 0x298 +
          (*param_3 & 0xf) * 0x6200);
    *(undefined4 *)(param_1 + 0x50920) = 0;
    *(undefined4 *)(param_1 + 0x50924) = 0;
    *(undefined4 *)(param_1 + 0x56928) = 0;
    *(undefined4 *)(param_1 + 0x5692c) = 0;
    *(undefined1 *)(param_1 + 0x480) = 1;
    FUN_00491840();
  }
  else {
    *(undefined4 *)(iVar3 + 0x270 + iVar2) = 0;
  }
  if ((DAT_00dd8048 == 0) ||
     ((DAT_00dd8048 != 1 &&
      (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_3 >> 4) * 4) + 0x38 +
                    (*param_3 & 0xf) * 0x6200))))) {
    if ((DAT_00dd8048 != 1) &&
       (uVar1 = *param_3,
       -1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x38 +
                    (uVar1 & 0xf) * 0x6200))) {
      *(undefined4 *)
       (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x7b8 + (uVar1 & 0xf) * 0x6200)
           = *(undefined4 *)
              (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x38 +
              (uVar1 & 0xf) * 0x6200);
    }
    local_229 = 0;
    FUN_004b73d0(param_3,&local_229);
  }
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_0047d160();
    FUN_00482020(local_228,param_2,param_3);
    FUN_0048b710(local_228);
  }
  return;
}

