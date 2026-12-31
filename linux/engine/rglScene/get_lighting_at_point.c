// rglScene::get_lighting_at_point(rglVec3, rglVec3, rglVec3&, rglVec3&, int, float)  Linux 0xedb080

/* rglScene::get_lighting_at_point(rglVec3, rglVec3, rglVec3&, rglVec3&, int, float) */

void rglScene::get_lighting_at_point
               (undefined8 param_1,float param_2,undefined8 param_3,float param_4,float param_5,
               rglScene *param_6,rglVec3 *param_7,float *param_8,uint param_9)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  fVar8 = (float)((ulong)param_1 >> 0x20);
  fVar5 = (float)param_1;
  puVar4 = *(undefined8 **)(param_6 + 0x140);
  *(undefined4 *)param_7 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = *(undefined8 **)(param_6 + 0x148);
  *(undefined4 *)(param_7 + 4) = 0;
  *(undefined4 *)(param_7 + 8) = 0;
  *param_8 = 0.0;
  param_8[1] = 0.0;
  param_8[2] = 0.0;
  if (puVar4 < puVar1) {
    do {
      piVar3 = (int *)*puVar4;
      if ((param_9 & 2) == 0) {
        if ((param_9 & 4) == 0) {
          if (*piVar3 != 2) goto LAB_00edb147;
        }
        else if (*piVar3 != 2) goto LAB_00edb318;
        local_70 = *(undefined8 *)(piVar3 + 0x13);
        local_78 = *(undefined8 *)(piVar3 + 0x11);
        fVar6 = 1000.0;
        fVar11 = param_5;
LAB_00edb19f:
        fVar9 = (-local_78._4_4_ * (float)((ulong)param_3 >> 0x20) -
                (float)param_3 * (float)local_78) - param_4 * (float)local_70;
        if (0.0 < fVar9) {
          piVar3 = (int *)*puVar4;
          if (*piVar3 == 2) {
            local_68 = CONCAT44(fVar8 - fVar6 * local_78._4_4_,fVar5 - fVar6 * (float)local_78);
            local_60 = CONCAT44((int)((ulong)*(undefined8 *)(piVar3 + 0xb) >> 0x20),
                                param_2 - fVar6 * (float)local_70);
          }
          else {
            if ((float)piVar3[0x15] <= fVar6) goto LAB_00edb318;
            local_68 = *(undefined8 *)(piVar3 + 9);
            local_60 = *(undefined8 *)(piVar3 + 0xb);
            fVar11 = fVar11 * (1.0 / (fVar6 * fVar6));
          }
          if ((param_9 & 1) == 0) {
            local_58 = fVar5 - (float)local_78 * 0.05;
            local_50 = param_2 - (float)local_70 * 0.05;
            local_54 = fVar8 - local_78._4_4_ * 0.05;
            iVar2 = check_point_can_see_point
                              (param_6,(rglVec3 *)&local_58,(rglVec3 *)&local_68,150.0,
                               (rglBody_part **)0x0);
            if (iVar2 == 0) goto LAB_00edb318;
            piVar3 = (int *)*puVar4;
          }
          if ((*(byte *)(piVar3 + 0x1b) & 1) != 0) {
            fVar11 = fVar11 * 0.5;
          }
          fVar6 = (float)piVar3[3];
          fVar10 = fVar9 * 0.9 + 0.1;
          fVar7 = fVar10 * fVar11;
          fVar9 = (float)piVar3[1];
          param_8[1] = (float)piVar3[2] * fVar7 + param_8[1];
          *param_8 = fVar7 * fVar9 + *param_8;
          param_8[2] = param_8[2] + fVar6 * fVar7;
          fVar6 = (float)piVar3[1] + (float)piVar3[2] + (float)piVar3[3];
          *(float *)(param_7 + 4) =
               local_78._4_4_ * fVar11 * fVar10 * 0.33 * fVar6 + *(float *)(param_7 + 4);
          *(float *)param_7 = fVar6 * fVar10 * fVar11 * (float)local_78 * 0.33 + *(float *)param_7;
          *(float *)(param_7 + 8) =
               *(float *)(param_7 + 8) + (float)local_70 * fVar11 * fVar10 * 0.33 * fVar6;
        }
      }
      else if ((*piVar3 != 2) && ((param_9 & 4) == 0)) {
LAB_00edb147:
        local_70 = CONCAT44(local_70._4_4_,param_2 - (float)piVar3[0xb]);
        local_78 = CONCAT44(fVar8 - (float)piVar3[10],fVar5 - (float)piVar3[9]);
        fVar6 = (float)rglVec3::normalize((rglVec3 *)&local_78);
        fVar11 = 1.0;
        goto LAB_00edb19f;
      }
LAB_00edb318:
      puVar4 = puVar4 + 1;
    } while (puVar4 < *(undefined8 **)(param_6 + 0x148));
  }
  rglVec3::normalize(param_7);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

