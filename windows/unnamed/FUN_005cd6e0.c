// FUN_005cd6e0  Windows 0x5cd6e0

void FUN_005cd6e0(undefined4 param_1,void *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_88;
  undefined4 local_80 [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40 [4];
  float local_30 [12];
  
  iVar5 = *(int *)(param_3 + 0x254);
  if (iVar5 != 0) {
    bVar2 = *(float *)(param_3 + 0x15c) * *(float *)(param_3 + 0x158) * *(float *)(param_3 + 0x160)
            < 0.0;
    uVar6 = 0;
    if (*(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x108) >> 2 != 0) {
      do {
        puVar3 = (undefined4 *)FUN_00410d10(param_2,local_40,(float *)(iVar5 + 0x88));
        local_50 = *puVar3;
        local_4c = puVar3[1];
        local_48 = puVar3[2];
        local_44 = puVar3[3];
        puVar3 = (undefined4 *)FUN_00432160(param_2,local_30,(float *)(iVar5 + 0x58));
        puVar7 = local_80;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0045dce0(*(undefined4 *)(*(int *)(*(int *)(param_3 + 0x254) + 0x108) + uVar6 * 4),
                     local_80,0xffffffff,param_4,bVar2);
        iVar5 = *(int *)(param_3 + 0x254);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x108) >> 2));
    }
    iVar5 = *(int *)(param_3 + 0x254);
    local_88 = 0;
    if (*(int *)(iVar5 + 0xfc) - *(int *)(iVar5 + 0xf8) >> 2 != 0) {
      do {
        iVar4 = *(int *)(*(int *)(*(int *)(param_3 + 0x254) + 0xf8) + local_88 * 4);
        if (*(int *)(iVar4 + 0x9c) * 0x10 + 0x48 + iVar4 != 0) {
          iVar4 = *(int *)(*(int *)(iVar5 + 0xf8) + local_88 * 4);
          uVar6 = 0;
          if (*(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x4c) >> 2 != 0) {
            do {
              uVar1 = *(undefined4 *)(*(int *)(iVar4 + 0x4c) + uVar6 * 4);
              puVar3 = (undefined4 *)FUN_00410d10(param_2,local_40,(float *)(iVar5 + 0x88));
              local_50 = *puVar3;
              local_4c = puVar3[1];
              local_48 = puVar3[2];
              local_44 = puVar3[3];
              puVar3 = (undefined4 *)FUN_00432160(param_2,local_30,(float *)(iVar5 + 0x58));
              puVar7 = local_80;
              for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar7 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar7 = puVar7 + 1;
              }
              FUN_0045dce0(uVar1,local_80,0xffffffff,param_4,bVar2);
              iVar5 = *(int *)(param_3 + 0x254);
              iVar4 = *(int *)(*(int *)(iVar5 + 0xf8) + local_88 * 4);
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)(*(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x4c) >> 2));
          }
        }
        iVar5 = *(int *)(param_3 + 0x254);
        local_88 = local_88 + 1;
      } while (local_88 < (uint)(*(int *)(iVar5 + 0xfc) - *(int *)(iVar5 + 0xf8) >> 2));
    }
  }
  return;
}

