// hkpGskCache::init(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  macOS 0x100768e20

void FUN_100768e20(undefined2 *param_1,long *param_2,long param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  byte bVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 local_48 [12];
  undefined2 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_3 + 0x1f) == '\0') {
    *(undefined4 *)(param_1 + 1) = 0x10000;
    param_1[3] = 2;
    fVar1 = *param_4;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = param_4[4];
    fVar5 = param_4[5];
    fVar6 = param_4[6];
    fVar7 = param_4[8];
    fVar8 = param_4[9];
    fVar9 = param_4[10];
    fVar10 = param_4[0xc];
    fVar11 = param_4[0xd];
    fVar12 = param_4[0xe];
    fVar15 = *(float *)(param_3 + 0x40);
    fVar24 = *(float *)(param_3 + 0x44);
    fVar25 = *(float *)(param_3 + 0x48);
    fVar19 = *(float *)(param_3 + 0x30);
    fVar22 = *(float *)(param_3 + 0x34);
    fVar23 = *(float *)(param_3 + 0x38);
    fVar16 = fVar23 * fVar7 + fVar22 * fVar4 + fVar19 * fVar1 + fVar10;
    fVar17 = fVar23 * fVar8 + fVar22 * fVar5 + fVar19 * fVar2 + fVar11;
    fVar18 = fVar23 * fVar9 + fVar22 * fVar6 + fVar19 * fVar3 + fVar12;
    fVar19 = *(float *)(param_3 + 0x20);
    fVar22 = *(float *)(param_3 + 0x24);
    fVar23 = *(float *)(param_3 + 0x28);
    fVar20 = fVar23 * fVar7 + fVar22 * fVar4 + fVar19 * fVar1 + fVar10;
    fVar21 = fVar23 * fVar8 + fVar22 * fVar5 + fVar19 * fVar2 + fVar11;
    fVar22 = fVar23 * fVar9 + fVar22 * fVar6 + fVar19 * fVar3 + fVar12;
    fVar19 = (fVar25 * fVar7 + fVar24 * fVar4 + fVar15 * fVar1 + fVar10) - fVar16;
    fVar16 = fVar16 - fVar20;
    fVar23 = (fVar25 * fVar8 + fVar24 * fVar5 + fVar15 * fVar2 + fVar11) - fVar17;
    fVar17 = fVar17 - fVar21;
    fVar15 = (fVar25 * fVar9 + fVar24 * fVar6 + fVar15 * fVar3 + fVar12) - fVar18;
    fVar18 = fVar18 - fVar22;
    fVar24 = fVar17 * fVar15 - fVar18 * fVar23;
    fVar25 = fVar18 * fVar19 - fVar15 * fVar16;
    fVar15 = fVar23 * fVar16 - fVar17 * fVar19;
    local_1c = 0;
    local_28 = fVar24;
    local_24 = fVar25;
    local_20 = fVar15;
    (**(code **)(*param_2 + 0x58))(param_2,param_1 + 1,1,&local_38);
    if ((int)((local_30 - fVar22) * fVar15 +
             (local_34 - fVar21) * fVar25 + (local_38 - fVar20) * fVar24) < 0) {
      local_28 = -fVar24;
      local_24 = -fVar25;
      local_20 = -fVar15;
      local_1c = 0x80000000;
    }
    else {
      local_28 = fVar24;
    }
    (**(code **)(*param_2 + 0x50))(param_2,&local_28,local_48);
    *param_1 = local_3c;
    param_1[4] = 0x301;
    iVar14 = (**(code **)(*param_2 + 0x68))(param_2);
    if (iVar14 < 4) {
      bVar13 = (byte)iVar14 & 0xf | 0x30;
    }
    else {
      bVar13 = 0x3f;
    }
    *(byte *)(param_1 + 5) = bVar13;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  else {
    FUN_1007690a0(param_1,param_2);
  }
  return;
}

