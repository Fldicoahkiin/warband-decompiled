// Meta_mission::setup_conversation(int, int, int, int)  Windows 0x5fba60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005fba60(int param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int *local_20;
  int iStack_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = 0;
  do {
    local_20 = (int *)FUN_00624936(4);
    if (local_20 == (int *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      *local_20 = (int)&local_20;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_005b5260(&local_20);
    FUN_00455fd0();
    FUN_00624159(local_20);
    iVar7 = iVar7 + 100;
  } while (iVar7 < 0x3200);
  FUN_0054c630(DAT_008b82a0 + 0x6e0);
  FUN_0054c630(&param_2);
  *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x3d18) = param_3;
  iVar7 = DAT_008b82a0;
  uVar3 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
  }
  iVar8 = DAT_008b82a0;
  uVar3 = FUN_004a1f70(uVar3);
  iVar7 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar7 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  local_20 = (int *)0x1;
  if (1 < *(int *)(iVar7 + 0x250)) {
    param_5 = 200;
    iVar6 = 0x20;
    do {
      iVar2 = param_5;
      iVar1 = *(int *)(iVar6 + 4 + *(int *)(iVar7 + 0x244));
      if (((*(uint *)(iVar1 * 0xfc8 + 0x248 + *(int *)(iVar8 + 0x140f0)) & 0x10) != 0) &&
         (iVar1 != param_4)) {
        FUN_0054c630(iVar6 + 4 + *(int *)(iVar7 + 0x244));
        param_5 = iVar2 + 100;
        iVar8 = DAT_008b82a0;
      }
      local_20 = (int *)((int)local_20 + 1);
      iVar6 = iVar6 + 0x20;
    } while ((int)local_20 < *(int *)(iVar7 + 0x250));
    param_1 = iStack_1c;
  }
  uVar3 = param_6;
  if ((0 < (int)param_6) && (param_6 != *(uint *)(iVar8 + 0x6cc))) {
    param_5 = 1;
    param_6 = 0x6a4;
    iVar7 = 0x20;
    while( true ) {
      cVar9 = (char)uVar3;
      iVar6 = iVar8;
      if (*(uint *)(iVar8 + 0x140c4) <= uVar3) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
        iVar6 = DAT_008b82a0;
      }
      uVar4 = FUN_004a1f70(uVar3);
      if (*(int *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x250 +
                  (uVar4 & 0xf) * 0x5d28) <= param_5) break;
      iVar8 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= uVar3) {
        FUN_00455da0("Hash vector failed at index %d",cVar9);
        iVar8 = DAT_008b82a0;
      }
      uVar4 = FUN_004a1f70(uVar3);
      if ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar4 >> 4) * 4) +
                                       0x244 + (uVar4 & 0xf) * 0x5d28) + 4 + iVar7) * 0xfc8 + 0x248
                    + *(int *)(iVar8 + 0x140f0)) & 0x10) != 0) {
        if (*(uint *)(iVar8 + 0x140c4) <= uVar3) {
          FUN_00455da0("Hash vector failed at index %d",cVar9);
        }
        uVar5 = FUN_004a1f70(uVar3);
        uVar4 = param_6;
        FUN_0054c630(*(int *)(*(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x244 +
                             (uVar5 & 0xf) * 0x5d28) + 4 + iVar7);
        param_6 = uVar4 + 100;
        iVar8 = DAT_008b82a0;
      }
      param_5 = param_5 + 1;
      iVar7 = iVar7 + 0x20;
    }
    param_1 = iStack_1c;
  }
  FUN_005b7a60(1,1,0,0,param_1,*(undefined4 *)(param_1 + 0x24),0);
  iVar7 = param_4;
  *(int *)(DAT_008b829c + 0xc5f0) = param_4;
  *(undefined4 *)(DAT_008b829c + 0xa290) = *(undefined4 *)(param_1 + 0x2c0);
  *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) + 1;
  FUN_004f9180();
  _DAT_00870b88 = 0x3f000000;
  DAT_00dd7d71 = 0;
  _DAT_00870b8c = 0x3f266666;
  DAT_00870b98 = 0;
  _DAT_00870b90 = 0x3c8b4396;
  _DAT_00870b94 = 0x3c8b4396;
  FUN_0040a580();
  FUN_00518f80(0x3dcccccd,1);
  FUN_00518f80(0x3dcccccd,1);
  FUN_00518f80(0x3dcccccd,1);
  FUN_004e01c0(iVar7,0xffffffff,uVar3,param_7,1);
  return;
}

