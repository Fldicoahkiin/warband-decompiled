// hkpGskCache::initTriangle(hkpConvexShape const*, hkpTriangleShape const*, hkTransformf const&)  Linux 0x12c4540

/* hkpGskCache::initTriangle(hkpConvexShape const*, hkpTriangleShape const*, hkTransformf const&) */

void hkpGskCache::initTriangle
               (hkpConvexShape *param_1,hkpTriangleShape *param_2,hkTransformf *param_3)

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
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  hkTransformf *in_RCX;
  byte bVar17;
  undefined8 in_R8;
  undefined8 in_R9;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined1 local_58 [12];
  undefined2 local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (param_3[0x1f] != (hkTransformf)0x0) {
    init((hkpGskCache *)param_1,(hkpConvexShape *)param_2,(hkpConvexShape *)param_3,in_RCX);
    return;
  }
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)(param_1 + 6) = 2;
  fVar21 = *(float *)(param_3 + 0x40);
  fVar22 = *(float *)(param_3 + 0x44);
  fVar23 = *(float *)(param_3 + 0x48);
  fVar1 = *(float *)in_RCX;
  fVar2 = *(float *)(in_RCX + 4);
  fVar3 = *(float *)(in_RCX + 8);
  fVar4 = *(float *)(in_RCX + 0xc);
  fVar5 = *(float *)(in_RCX + 0x10);
  fVar6 = *(float *)(in_RCX + 0x14);
  fVar7 = *(float *)(in_RCX + 0x18);
  fVar8 = *(float *)(in_RCX + 0x1c);
  fVar9 = *(float *)(in_RCX + 0x20);
  fVar10 = *(float *)(in_RCX + 0x24);
  fVar11 = *(float *)(in_RCX + 0x28);
  fVar12 = *(float *)(in_RCX + 0x2c);
  fVar18 = *(float *)(in_RCX + 0x30);
  fVar19 = *(float *)(in_RCX + 0x34);
  fVar20 = *(float *)(in_RCX + 0x38);
  fStack_3c = *(float *)(in_RCX + 0x3c);
  fVar13 = *(float *)(param_3 + 0x30);
  fVar14 = *(float *)(param_3 + 0x34);
  fVar15 = *(float *)(param_3 + 0x38);
  local_28 = fVar21 * fVar1 + fVar22 * fVar5 + fVar23 * fVar9 + fVar18;
  fStack_24 = fVar21 * fVar2 + fVar22 * fVar6 + fVar23 * fVar10 + fVar19;
  fStack_20 = fVar21 * fVar3 + fVar22 * fVar7 + fVar23 * fVar11 + fVar20;
  fStack_1c = fVar21 * fVar4 + fVar22 * fVar8 + fVar23 * fVar12 + fStack_3c;
  fVar21 = *(float *)(param_3 + 0x20);
  fVar22 = *(float *)(param_3 + 0x24);
  fVar23 = *(float *)(param_3 + 0x28);
  local_38 = fVar13 * fVar1 + fVar14 * fVar5 + fVar15 * fVar9 + fVar18;
  fStack_34 = fVar13 * fVar2 + fVar14 * fVar6 + fVar15 * fVar10 + fVar19;
  fStack_30 = fVar13 * fVar3 + fVar14 * fVar7 + fVar15 * fVar11 + fVar20;
  fStack_2c = fVar13 * fVar4 + fVar14 * fVar8 + fVar15 * fVar12 + fStack_3c;
  fVar18 = fVar21 * fVar1 + fVar22 * fVar5 + fVar23 * fVar9 + fVar18;
  fVar19 = fVar21 * fVar2 + fVar22 * fVar6 + fVar23 * fVar10 + fVar19;
  fVar20 = fVar21 * fVar3 + fVar22 * fVar7 + fVar23 * fVar11 + fVar20;
  fStack_3c = fVar21 * fVar4 + fVar22 * fVar8 + fVar23 * fVar12 + fStack_3c;
  fStack_70 = (fStack_24 - fStack_34) * (local_38 - fVar18) -
              (fStack_34 - fVar19) * (local_28 - local_38);
  local_78 = (fStack_20 - fStack_30) * (fStack_34 - fVar19) -
             (fStack_30 - fVar20) * (fStack_24 - fStack_34);
  fStack_74 = (local_28 - local_38) * (fStack_30 - fVar20) -
              (local_38 - fVar18) * (fStack_20 - fStack_30);
  fStack_6c = (fStack_1c - fStack_2c) * (fStack_2c - fStack_3c) -
              (fStack_2c - fStack_3c) * (fStack_1c - fStack_2c);
  local_48 = fVar18;
  fStack_44 = fVar19;
  fStack_40 = fVar20;
  (**(code **)(*(long *)param_2 + 0x58))(param_2,param_1 + 2,1,&local_68,in_R8,in_R9,fVar18,fVar20);
  fVar21 = (local_68 - fVar18) * local_78;
  fVar22 = (fStack_64 - fVar19) * fStack_74;
  fVar23 = (fStack_60 - fVar20) * fStack_70;
  local_78 = (float)((uint)(fVar23 + fVar22 + fVar21) & 0x80000000 ^ (uint)local_78);
  fStack_74 = (float)((uint)(fVar23 + fVar22 + fVar21) & 0x80000000 ^ (uint)fStack_74);
  fStack_70 = (float)((uint)(fVar23 + fVar22 + fVar21) & 0x80000000 ^ (uint)fStack_70);
  fStack_6c = (float)((uint)(fVar23 + fVar22 + fVar21) & 0x80000000 ^ (uint)fStack_6c);
  (**(code **)(*(long *)param_2 + 0x50))(param_2,&local_78,local_58);
  param_1[8] = (hkpConvexShape)0x1;
  param_1[9] = (hkpConvexShape)0x3;
  *(undefined2 *)param_1 = local_4c;
  iVar16 = (**(code **)(*(long *)param_2 + 0x68))(param_2);
  param_1[0xb] = (hkpConvexShape)0x0;
  bVar17 = 0xf;
  if (iVar16 < 4) {
    bVar17 = (byte)iVar16 & 0xf;
  }
  param_1[10] = (hkpConvexShape)(bVar17 | 0x30);
  return;
}

