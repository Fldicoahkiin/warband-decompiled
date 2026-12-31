// rglSkeleton::get_object_bone_frame_in_anim(rglAnim_spec const*, int const&, float const&)  macOS 0x1008e32a2

void FUN_1008e32a2(float param_1,undefined8 *param_2,long param_3,long param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  ulong local_50;
  long local_48;
  int local_40;
  float local_3c;
  int local_38;
  float local_34;
  
  *param_2 = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  local_3c = (float)(*(int *)(param_4 + 0x14) - *(int *)(param_4 + 0x10)) * param_1 +
             (float)*(int *)(param_4 + 0x10);
  if (param_5 != -1) {
    local_48 = param_3;
    do {
      local_34 = 0.0;
      lVar7 = (long)param_5;
      FUN_1008e1638(*(long *)(*(long *)(param_4 + 8) + 0xb0) + lVar7 * 0x38,&local_38,&local_34,
                    &local_3c);
      lVar6 = (long)local_38 + 1;
      local_40 = (int)lVar6;
      lVar4 = *(long *)(*(long *)(*(long *)(param_4 + 8) + 0xb0) + lVar7 * 0x38);
      lVar5 = (long)local_38 * 0x10;
      fVar8 = *(float *)(lVar4 + 4 + lVar5);
      lVar6 = lVar6 * 0x10;
      fVar10 = *(float *)(lVar4 + 4 + lVar6);
      uVar1 = *(undefined8 *)(lVar4 + 8 + lVar5);
      uVar2 = *(undefined8 *)(lVar4 + 8 + lVar6);
      fVar14 = (float)uVar1;
      fVar15 = (float)((ulong)uVar1 >> 0x20);
      fVar12 = (float)uVar2;
      fVar13 = (float)((ulong)uVar2 >> 0x20);
      fVar11 = 1.0 - local_34;
      fVar9 = local_34 *
              *(float *)(&DAT_100b4d388 +
                        (ulong)(*(float *)(lVar4 + lVar5) * *(float *)(lVar4 + lVar6) +
                                fVar15 * fVar13 + fVar8 * fVar10 + fVar14 * fVar12 < 0.0) * 4);
      fVar16 = fVar10 * fVar9 + fVar8 * fVar11;
      fVar8 = fVar12 * fVar9 + fVar14 * fVar11;
      fVar13 = fVar13 * fVar9 + fVar15 * fVar11;
      fVar10 = fVar9 * *(float *)(lVar4 + lVar6) + fVar11 * *(float *)(lVar4 + lVar5);
      fVar12 = fVar8 + fVar8;
      fVar9 = fVar13 + fVar13;
      fVar11 = fVar16 * (fVar16 + fVar16);
      local_64 = (fVar16 + fVar16) * fVar10;
      local_88 = 1.0 - (fVar8 * fVar12 + fVar13 * fVar9);
      local_84 = fVar16 * fVar12 + fVar9 * fVar10;
      local_80 = fVar16 * fVar9 - fVar12 * fVar10;
      local_78 = fVar16 * fVar12 - fVar9 * fVar10;
      local_74 = 1.0 - (fVar13 * fVar9 + fVar11);
      local_70 = fVar8 * fVar9 + local_64;
      local_68 = fVar12 * fVar10 + fVar16 * fVar9;
      local_64 = fVar8 * fVar9 - local_64;
      local_60 = 1.0 - (fVar8 * fVar12 + fVar11);
      if (param_5 == 0) {
        FUN_1008e365a(*(long *)(param_4 + 8) + 0xd0,&local_38,&local_40,&local_34,&local_3c);
        lVar6 = *(long *)(*(long *)(param_4 + 8) + 0xd0);
        uVar1 = *(undefined8 *)(lVar6 + (long)local_40 * 0x10);
        fVar8 = 1.0 - local_34;
        uVar2 = *(undefined8 *)(lVar6 + (long)local_38 * 0x10);
        lVar4 = *(long *)(*(long *)(local_48 + 0x10) + 0xb8);
        uVar3 = *(undefined8 *)(lVar4 + 0x3c);
        local_58 = CONCAT44((float)((ulong)uVar3 >> 0x20) +
                            fVar8 * (float)((ulong)uVar2 >> 0x20) +
                            local_34 * (float)((ulong)uVar1 >> 0x20),
                            (float)uVar3 + fVar8 * (float)uVar2 + local_34 * (float)uVar1);
        local_50 = (ulong)(uint)(fVar8 * *(float *)(lVar6 + 8 + (long)local_38 * 0x10) +
                                 local_34 * *(float *)(lVar6 + 8 + (long)local_40 * 0x10) +
                                *(float *)(lVar4 + 0x44));
      }
      else {
        local_58 = *(undefined8 *)(*(long *)(local_48 + 8) + 0x78 + lVar7 * 0x248);
        local_50 = *(ulong *)(*(long *)(local_48 + 8) + 0x80 + lVar7 * 0x248);
      }
      lVar6 = local_48;
      FUN_1008e1484(&local_c8,&local_88,param_2);
      param_2[7] = local_90;
      param_2[6] = local_98;
      param_2[5] = local_a0;
      param_2[4] = local_a8;
      param_2[3] = local_b0;
      param_2[2] = local_b8;
      param_2[1] = local_c0;
      *param_2 = local_c8;
      param_5 = *(int *)(*(long *)(lVar6 + 8) + 0x220 + lVar7 * 0x248);
    } while (param_5 != -1);
  }
  return;
}

