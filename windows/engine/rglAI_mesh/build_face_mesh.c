// rglAI_mesh::build_face_mesh(rglMesh&)  Windows 0x515b00

void __thiscall FUN_00515b00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  bool bVar15;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  int local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100 [4];
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_c0 [12];
  undefined1 local_90 [144];
  
  local_128 = param_1;
  FUN_0040a580();
  FUN_00453000("AI_face_mesh");
  iVar12 = *(int *)(param_1 + 0x4c);
  if (iVar12 != 0) {
    while( true ) {
      local_140 = *(float *)(iVar12 + 0x44);
      local_14c = 0.0;
      iVar13 = 0;
      local_148 = 0.0;
      local_144 = 0.0;
      if (3 < (int)local_140) {
        iVar10 = ((int)local_140 - 4U >> 2) + 1;
        iVar13 = iVar10 * 4;
        piVar9 = (int *)(iVar12 + 0x38);
        do {
          iVar1 = piVar9[-1];
          iVar2 = *piVar9;
          iVar3 = piVar9[1];
          iVar4 = piVar9[2];
          iVar10 = iVar10 + -1;
          local_14c = local_14c + *(float *)(iVar1 + 4) + *(float *)(iVar2 + 4) +
                      *(float *)(iVar3 + 4) + *(float *)(iVar4 + 4);
          local_148 = *(float *)(iVar4 + 8) +
                      *(float *)(iVar3 + 8) +
                      *(float *)(iVar2 + 8) + *(float *)(iVar1 + 8) + local_148;
          local_144 = *(float *)(iVar4 + 0xc) +
                      *(float *)(iVar3 + 0xc) +
                      *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0xc) + local_144;
          piVar9 = piVar9 + 4;
        } while (iVar10 != 0);
      }
      if (iVar13 < (int)local_140) {
        piVar9 = (int *)(iVar12 + 0x34 + iVar13 * 4);
        iVar13 = (int)local_140 - iVar13;
        do {
          iVar10 = *piVar9;
          local_14c = local_14c + *(float *)(iVar10 + 4);
          piVar9 = piVar9 + 1;
          iVar13 = iVar13 + -1;
          local_148 = *(float *)(iVar10 + 8) + local_148;
          local_144 = *(float *)(iVar10 + 0xc) + local_144;
        } while (iVar13 != 0);
      }
      fVar7 = 1.0 / (float)(int)local_140;
      local_12c = local_140;
      if (0 < (int)local_140) {
        piVar9 = (int *)(iVar12 + 0x34);
        pfVar14 = local_c0;
        do {
          iVar13 = *piVar9;
          local_124 = fVar7 * local_14c - *(float *)(iVar13 + 4);
          local_120 = local_148 * fVar7 - *(float *)(iVar13 + 8);
          local_11c = fVar7 * local_144 - *(float *)(iVar13 + 0xc);
          FUN_0040f340(&local_124);
          piVar9 = piVar9 + 1;
          local_140 = (float)((int)local_140 + -1);
          local_10c = local_124 * 0.1;
          local_108 = local_120 * 0.1;
          local_104 = local_11c * 0.1;
          local_118 = *(float *)(iVar13 + 4) + local_10c;
          local_114 = *(float *)(iVar13 + 8);
          *pfVar14 = local_118;
          local_114 = local_114 + local_108;
          local_110 = *(float *)(iVar13 + 0xc);
          pfVar14[1] = local_114;
          local_110 = local_110 + local_104;
          pfVar14[2] = local_110;
          pfVar14 = pfVar14 + 3;
        } while (local_140 != 0.0);
        param_1 = local_128;
        fVar7 = 0.0;
      }
      local_140 = fVar7;
      FUN_004fc900(&local_e8,local_c0);
      if (*(int *)(param_1 + 0x5c) == 2) {
        local_13c = 1.0;
        if (*(char *)(iVar12 + 0x5c) == '\0') {
          local_138 = 0.9;
          local_134 = 0.4;
          local_130 = 0x3f333333;
        }
        else {
          local_138 = 0.5;
          local_134 = 0.4;
          local_130 = 0x3f333333;
        }
      }
      else {
        local_13c = 0.9;
        local_138 = 0.9;
        local_134 = 0.9;
        local_130 = 0x3ee66666;
      }
      uVar6 = *(uint *)(iVar12 + 0x60);
      if (*(char *)(iVar12 + 100) == '\0') {
        uVar6 = uVar6 & 0x80000001;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        if (uVar6 == 1) {
          local_13c = local_13c * 0.5;
          local_138 = local_138 * 1.5;
          local_134 = local_134 * 1.5;
        }
        else if (uVar6 == 0) {
          local_13c = local_13c * 1.5;
          local_138 = local_138 * 0.5;
          local_134 = local_134 * 0.5;
        }
      }
      else if (uVar6 != 0) {
        uVar11 = uVar6 & 0x80000001;
        if ((int)uVar11 < 0) {
          uVar11 = (uVar11 - 1 | 0xfffffffe) + 1;
        }
        if (uVar11 == 1) {
          local_13c = local_13c * 1.5;
          local_138 = local_138 * 0.5;
          local_134 = local_134 * 5.0;
        }
        else if (uVar6 != 0) {
          uVar6 = uVar6 & 0x80000001;
          bVar15 = uVar6 == 0;
          if ((int)uVar6 < 0) {
            bVar15 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (bVar15) {
            local_13c = local_13c * 1.5;
            local_138 = local_138 * 1.5;
            local_134 = local_134 * 0.5;
          }
        }
      }
      local_140 = (*(float *)(param_1 + 0x84) * local_e0 +
                   *(float *)(param_1 + 0x80) * local_e4 + local_e8 * *(float *)(param_1 + 0x7c) +
                  1.0) * 0.5;
      fVar7 = 1.0 - local_140;
      local_13c = (fVar7 * 0.294 + local_140) * local_13c;
      local_138 = (fVar7 * 0.0 + local_140) * local_138;
      local_134 = (fVar7 * 0.286 + local_140) * local_134;
      fVar7 = (float)FUN_0041ea90(&local_13c);
      iVar13 = 0;
      if (0 < (int)local_12c) {
        local_12c = 0.0;
        local_dc = 0;
        local_d8 = 0;
        pfVar14 = local_c0;
        local_d4 = 0x3f800000;
        local_f0 = 0x3d3851ec;
        local_ec = 0x3e8ccccd;
        local_140 = fVar7;
        do {
          uVar8 = FUN_0041c5c0(pfVar14);
          uVar8 = FUN_0041c680(uVar8,&local_f0,&local_140,&local_dc,&local_12c);
          local_100[iVar13] = uVar8;
          iVar13 = iVar13 + 1;
          pfVar14 = pfVar14 + 3;
        } while (iVar13 < *(int *)(iVar12 + 0x44));
      }
      uVar5 = local_100[2];
      uVar8 = local_100[0];
      FUN_0041bca0(local_100[0],local_100[1],local_100[2]);
      FUN_0041bca0(uVar8,uVar5,local_100[1]);
      if (3 < *(int *)(iVar12 + 0x44)) {
        FUN_0041bca0(uVar8,uVar5,local_100[3]);
        FUN_0041bca0(uVar8,local_100[3],uVar5);
      }
      iVar12 = *(int *)(iVar12 + 0x10);
      if (iVar12 == 0) break;
      param_1 = local_128;
    }
  }
  if (DAT_0086c0f8 == 0) {
    FUN_00452e60("ui_font");
    DAT_0086c0f8 = FUN_0043d050(local_90);
    FUN_00452ed0();
  }
  *(int *)(param_2 + 0x134) = DAT_0086c0f8;
  *(undefined1 *)(param_2 + 0x294) = 1;
  *(undefined1 *)(param_2 + 0x26c) = 1;
  FUN_00502520();
  return;
}

