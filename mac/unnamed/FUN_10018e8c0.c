// FUN_10018e8c0  macOS 0x10018e8c0

void FUN_10018e8c0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int local_158;
  undefined2 local_154;
  undefined2 local_152;
  int local_150;
  undefined2 local_14c;
  undefined2 local_14a;
  uint local_148;
  undefined2 local_144;
  undefined2 local_142;
  uint local_140;
  undefined2 local_13c;
  undefined2 local_13a;
  uint local_138;
  undefined2 local_134;
  undefined2 local_132;
  uint local_130;
  undefined2 local_12c;
  undefined2 local_12a;
  uint local_128;
  undefined2 local_124;
  undefined2 local_122;
  uint local_120;
  undefined2 local_11c;
  undefined2 local_11a;
  uint local_118;
  undefined2 local_114;
  undefined2 local_112;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"stride");
  FUN_1007f31a0(local_50,param_2,"stride");
  pbVar2 = (byte *)FUN_1007f32f0(local_40,0);
  bVar1 = *pbVar2;
  puVar3 = (uint *)FUN_1007f32a0(local_50,0);
  *puVar3 = (uint)bVar1;
  FUN_1007f31a0(local_60,param_1,"positionOffset");
  FUN_1007f31a0(local_70,param_1,"normalOffset");
  FUN_1007f31a0(local_80,param_1,"tangentOffset");
  FUN_1007f31a0(local_90,param_1,"binormalOffset");
  FUN_1007f31a0(local_a0,param_1,"numBonesPerVertex");
  FUN_1007f31a0(local_b0,param_1,"boneIndexOffset");
  FUN_1007f31a0(local_c0,param_1,"boneWeightOffset");
  FUN_1007f31a0(local_d0,param_1,"numTextureChannels");
  FUN_1007f31a0(local_e0,param_1,"tFloatCoordOffset");
  FUN_1007f31a0(local_f0,param_1,"tQuantizedCoordOffset");
  FUN_1007f31a0(local_100,param_1,"colorOffset");
  FUN_1007f31a0(local_110,param_2,"decls");
  plVar4 = (long *)FUN_1007f3230(local_110);
  pbVar2 = (byte *)FUN_1007f32f0(local_d0,0);
  bVar1 = *pbVar2;
  *(uint *)((long)plVar4 + 0xc) = bVar1 + 7;
  *(undefined4 *)(plVar4 + 1) = 0;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  lVar6 = (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                    (*(long **)((long)pvVar5 + 0x58),(uint)bVar1 * 8 + 0x38);
  *plVar4 = lVar6;
  pcVar7 = (char *)FUN_1007f32f0(local_60,0);
  if (*pcVar7 != -1) {
    pbVar2 = (byte *)FUN_1007f32f0(local_60,0);
    local_118 = (uint)*pbVar2;
    local_114 = 7;
    local_112 = 1;
    lVar6 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar6 + 1;
    FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_118,8);
  }
  pcVar7 = (char *)FUN_1007f32f0(local_70,0);
  if (*pcVar7 != -1) {
    pbVar2 = (byte *)FUN_1007f32f0(local_70,0);
    local_120 = (uint)*pbVar2;
    local_11c = 7;
    local_11a = 4;
    lVar6 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar6 + 1;
    FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_120,8);
  }
  pcVar7 = (char *)FUN_1007f32f0(local_80,0);
  if (*pcVar7 != -1) {
    pbVar2 = (byte *)FUN_1007f32f0(local_80,0);
    local_128 = (uint)*pbVar2;
    local_124 = 7;
    local_122 = 8;
    lVar6 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar6 + 1;
    FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_128,8);
  }
  pcVar7 = (char *)FUN_1007f32f0(local_90,0);
  if (*pcVar7 != -1) {
    pbVar2 = (byte *)FUN_1007f32f0(local_90,0);
    local_130 = (uint)*pbVar2;
    local_12c = 7;
    local_12a = 0x10;
    lVar6 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar6 + 1;
    FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_130,8);
  }
  pcVar7 = (char *)FUN_1007f32f0(local_a0,0);
  if (*pcVar7 != '\0') {
    pcVar7 = (char *)FUN_1007f32f0(local_b0,0);
    if (*pcVar7 != -1) {
      pbVar2 = (byte *)FUN_1007f32f0(local_b0,0);
      local_138 = (uint)*pbVar2;
      local_134 = 1;
      local_132 = 0x80;
      lVar6 = plVar4[1];
      *(int *)(plVar4 + 1) = (int)lVar6 + 1;
      FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_138,8);
    }
    pcVar7 = (char *)FUN_1007f32f0(local_c0,0);
    if (*pcVar7 != -1) {
      pbVar2 = (byte *)FUN_1007f32f0(local_c0,0);
      local_140 = (uint)*pbVar2;
      local_13c = 1;
      local_13a = 0x40;
      lVar6 = plVar4[1];
      *(int *)(plVar4 + 1) = (int)lVar6 + 1;
      FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_140,8);
    }
  }
  pcVar7 = (char *)FUN_1007f32f0(local_100,0);
  if (*pcVar7 != -1) {
    pbVar2 = (byte *)FUN_1007f32f0(local_100,0);
    local_148 = (uint)*pbVar2;
    local_144 = 3;
    local_142 = 2;
    lVar6 = plVar4[1];
    *(int *)(plVar4 + 1) = (int)lVar6 + 1;
    FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_148,8);
  }
  iVar9 = 0;
  pcVar7 = (char *)FUN_1007f32f0(local_d0,0);
  if (*pcVar7 != '\0') {
    iVar8 = 0;
    do {
      pcVar7 = (char *)FUN_1007f32f0(local_e0,0);
      if (*pcVar7 == -1) {
        pcVar7 = (char *)FUN_1007f32f0(local_f0,0);
        if (*pcVar7 != -1) {
          pbVar2 = (byte *)FUN_1007f32f0(local_f0,0);
          local_158 = (uint)*pbVar2 + iVar8;
          local_154 = 2;
          local_152 = 0x20;
          lVar6 = plVar4[1];
          *(int *)(plVar4 + 1) = (int)lVar6 + 1;
          FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_158,8);
          iVar8 = iVar8 + 4;
        }
      }
      else {
        pbVar2 = (byte *)FUN_1007f32f0(local_e0,0);
        local_150 = (uint)*pbVar2 + iVar8;
        local_14c = 4;
        local_14a = 0x20;
        lVar6 = plVar4[1];
        *(int *)(plVar4 + 1) = (int)lVar6 + 1;
        FUN_10080c4b0((long)((int)lVar6 << 3) + *plVar4,&local_150,8);
        iVar8 = iVar8 + 8;
      }
      iVar9 = iVar9 + 1;
      pbVar2 = (byte *)FUN_1007f32f0(local_d0,0);
    } while (iVar9 < (int)(uint)*pbVar2);
  }
  (**(code **)(*param_3 + 0x30))(param_3,*plVar4,*(int *)((long)plVar4 + 0xc) << 3,0x1b);
  *(byte *)((long)plVar4 + 0xf) = *(byte *)((long)plVar4 + 0xf) | 0x80;
  return;
}

