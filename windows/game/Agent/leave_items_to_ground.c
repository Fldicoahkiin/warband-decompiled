// Agent::leave_items_to_ground()  Windows 0x4d4920

void __fastcall FUN_004d4920(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  float local_108;
  undefined4 local_104;
  float local_100 [12];
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0 [12];
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80 [14];
  float local_48;
  undefined1 local_40 [64];
  
  if (((*(int *)(param_1 + 0x840) == 0) && (-1 < *(int *)(param_1 + 0x834))) &&
     (-1 < *(int *)(param_1 + 0x7d4 + *(int *)(param_1 + 0x834) * 8))) {
    local_118 = (float)FUN_004a00c0();
    uVar4 = FUN_004accb0(&local_118);
    FUN_00417920(local_100,uVar4);
    uVar2 = local_c4;
    uVar4 = local_cc;
    fVar1 = local_d0;
    local_108 = local_c8;
    local_110 = local_d0;
    local_10c = local_cc;
    local_104 = local_c4;
    FUN_0042a180(&local_110,&local_118,(int *)&local_114);
    local_108 = local_118;
    if ((local_118 + 0.4 < local_c8) || (local_c8 < local_118 + 0.02)) {
      local_c8 = local_118 + 0.1;
      local_d0 = fVar1;
      local_cc = uVar4;
      local_c4 = uVar2;
    }
    if (((local_114 != 0.0) && (-30.0 <= local_118)) && (local_118 < 1000.0)) {
      FUN_004d3700(param_1 + 0x7d4 + *(int *)(param_1 + 0x834) * 8,local_100,param_1 + 8);
    }
  }
  if ((-1 < *(int *)(param_1 + 0x830)) &&
     (iVar7 = *(int *)(param_1 + 0x7d4 + *(int *)(param_1 + 0x830) * 8), -1 < iVar7)) {
    pvVar5 = (void *)(iVar7 * 0xc38 + DAT_008b8554);
    if (*(char *)((int)pvVar5 + 0xbd0) == '\n') {
      FUN_004146c0(local_c0);
      local_118 = 0.0;
      if ((*(uint *)((int)pvVar5 + 0xbd8) & 0xf0000000) != 0 ||
          (*(uint *)((int)pvVar5 + 0xbdc) & 7) != 0) {
        FUN_004a03c0(pvVar5,local_c0,&local_118,&local_114);
      }
      uVar4 = FUN_004accb0(&local_118);
      FUN_00417920(local_80,uVar4);
      FUN_00417920(local_100,local_c0);
      FUN_00410c90(local_100);
      local_108 = local_c8;
      local_104 = local_c4;
      local_110 = local_d0;
      local_10c = local_cc;
      FUN_0042a180(&local_110,&local_114,(int *)&local_118);
      local_108 = local_114;
      if ((local_114 + 0.4 < local_48) || (local_48 < local_114 + 0.02)) {
        local_c8 = local_114 + 0.1;
        local_c4 = local_104;
      }
      if (((local_118 != 0.0) && (-30.0 <= local_114)) && (local_114 < 1000.0)) {
        FUN_004d3700(param_1 + 0x7d4 + *(int *)(param_1 + 0x830) * 8,local_100,param_1 + 8);
      }
    }
    else {
      local_114 = (float)FUN_004a00c0();
      uVar4 = FUN_004accb0(&local_114);
      FUN_00417920(local_100,uVar4);
      FUN_00410c90(local_100);
      local_108 = local_c8;
      local_104 = local_c4;
      local_110 = local_d0;
      local_10c = local_cc;
      FUN_0042a180(&local_110,&local_114,(int *)&local_118);
      local_108 = local_114;
      if ((local_114 + 0.4 < local_c8) || (local_c8 < local_114 + 0.02)) {
        local_c8 = local_114 + 0.1;
        local_c4 = local_104;
      }
      if (((local_118 != 0.0) && (-30.0 <= local_114)) && (local_114 < 1000.0)) {
        FUN_004d3700(param_1 + 0x7d4 + *(int *)(param_1 + 0x830) * 8,local_100,param_1 + 8);
      }
      cVar3 = FUN_00490d70();
      iVar7 = 0;
      if (cVar3 != '\0') {
        piVar6 = (int *)(param_1 + 0x7d4);
        do {
          if (*piVar6 != -1) {
            local_114 = (float)(*(uint *)((int)pvVar5 + 0xbd0) & 0xff);
            cVar3 = FUN_004a0000(&local_114);
            if (cVar3 != '\0') {
              FUN_004146c0(local_80);
              pvVar5 = (void *)(*(int *)(param_1 + 0x7d4 + iVar7 * 8) * 0xc38 + DAT_008b8554);
              local_118 = 0.0;
              if ((*(uint *)((int)pvVar5 + 0xbd8) & 0xf0000000) != 0 ||
                  (*(uint *)((int)pvVar5 + 0xbdc) & 7) != 0) {
                FUN_004a03c0(pvVar5,local_80,&local_118,&local_114);
              }
              uVar4 = FUN_004accb0(&local_118);
              FUN_00417920(local_40,uVar4);
              FUN_00417920(local_c0,local_80);
              FUN_00410c90(local_c0);
              local_108 = local_88;
              local_104 = local_84;
              local_110 = local_90;
              local_10c = local_8c;
              FUN_0042a180(&local_110,&local_114,(int *)&local_118);
              local_108 = local_114;
              if ((local_114 + 0.4 < local_c8) || (local_c8 < local_114 + 0.02)) {
                local_88 = local_114 + 0.1;
                local_84 = local_104;
              }
              if (((local_118 != 0.0) && (-30.0 <= local_114)) && (local_114 < 1000.0)) {
                FUN_004d3700(param_1 + 0x7d4 + iVar7 * 8,local_c0,param_1 + 8);
              }
              break;
            }
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 2;
        } while (iVar7 < 4);
      }
    }
  }
  if (*(int *)(param_1 + 0x74c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x74c) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x75c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x75c) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x76c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x76c) + 0xe0) = 0;
  }
  *(undefined4 *)(param_1 + 0x7d4) = 0xffffffff;
  if (*(int *)(param_1 + 0x750) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x750) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x760) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x760) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x770) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x770) + 0xe0) = 0;
  }
  *(undefined4 *)(param_1 + 0x7dc) = 0xffffffff;
  if (*(int *)(param_1 + 0x754) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x754) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x764) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x764) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x774) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x774) + 0xe0) = 0;
  }
  *(undefined4 *)(param_1 + 0x7e4) = 0xffffffff;
  if (*(int *)(param_1 + 0x758) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x758) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x768) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x768) + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0x778) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x778) + 0xe0) = 0;
  }
  *(undefined4 *)(param_1 + 0x7ec) = 0xffffffff;
  return;
}

