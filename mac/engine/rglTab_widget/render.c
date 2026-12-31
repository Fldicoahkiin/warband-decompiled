// rglTab_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x100a1c870

void FUN_100a1c870(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined8 local_48;
  undefined8 local_40;
  float local_38;
  float local_34;
  
  if ((*(byte *)(param_1 + 0x1c4) & 1) == 0) {
    *param_3 = *(float *)(param_1 + 0x3c8) + *param_3;
    FUN_10092d04c(param_1,param_2,param_3,param_4,param_5);
    local_34 = *param_3;
    local_48 = *(undefined8 *)param_4;
    uVar2 = *(undefined8 *)param_5;
    local_40 = uVar2;
    lVar5 = 0;
    do {
      fVar8 = *(float *)(param_1 + 0x1a4 + lVar5 * 4);
      fVar9 = *(float *)(param_1 + 0x1bc + lVar5 * 4) + fVar8;
      pfVar1 = (float *)((long)&local_48 + lVar5 * 4);
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        *(float *)((long)&local_48 + lVar5 * 4) = fVar9;
      }
      fVar8 = fVar8 + *(float *)(param_1 + 0x1b4 + lVar5 * 4);
      if (fVar8 < *(float *)((long)&local_40 + lVar5 * 4)) {
        *(float *)((long)&local_40 + lVar5 * 4) = fVar8;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 2);
    lVar5 = *(long *)(param_1 + 0x3d8);
    lVar4 = *(long *)(param_1 + 0x3e0);
    lVar7 = lVar4;
    if (lVar4 == lVar5) {
      fVar8 = (float)uVar2;
    }
    else {
      uVar6 = 0;
      do {
        lVar4 = lVar5;
        plVar3 = *(long **)(lVar4 + uVar6 * 8);
        if (*(int *)((long)plVar3 + 0x31c) != 0) {
          fVar8 = *(float *)((long)plVar3 + 0x1bc) + *(float *)((long)plVar3 + 0x1a4);
          if ((fVar8 < *param_5 || fVar8 == *param_5) &&
             (fVar8 = *(float *)(plVar3 + 0x38) + *(float *)(plVar3 + 0x35),
             fVar8 < param_5[1] || fVar8 == param_5[1])) {
            if (*param_4 <= *(float *)((long)plVar3 + 0x1a4) + *(float *)((long)plVar3 + 0x1b4)) {
              if (param_4[1] <= *(float *)(plVar3 + 0x35) + *(float *)(plVar3 + 0x37)) {
                local_38 = local_34;
                local_34 = *param_3;
                (**(code **)(*plVar3 + 0x80))(plVar3,param_2,&local_34,&local_48,&local_40);
                if (local_34 <= local_38) {
                  local_34 = local_38;
                }
                lVar4 = *(long *)(param_1 + 0x3d8);
                lVar7 = *(long *)(param_1 + 0x3e0);
              }
            }
          }
        }
        uVar6 = uVar6 + 1;
        lVar5 = lVar4;
      } while (uVar6 < (ulong)(lVar7 - lVar4 >> 3));
      fVar8 = *param_5;
    }
    plVar3 = *(long **)(param_1 + 0x3d0);
    if (*(float *)((long)plVar3 + 0x1bc) + *(float *)((long)plVar3 + 0x1a4) <= fVar8) {
      fVar8 = *(float *)(plVar3 + 0x38) + *(float *)(plVar3 + 0x35);
      if ((fVar8 < param_5[1] || fVar8 == param_5[1]) &&
         (*param_4 <= *(float *)((long)plVar3 + 0x1a4) + *(float *)((long)plVar3 + 0x1b4))) {
        if (param_4[1] <= *(float *)(plVar3 + 0x35) + *(float *)(plVar3 + 0x37)) {
          local_38 = local_34;
          local_34 = *param_3;
          (**(code **)(*plVar3 + 0x80))(plVar3,param_2,&local_34,&local_48,&local_40);
          if (local_34 <= local_38) {
            local_34 = local_38;
          }
          lVar4 = *(long *)(param_1 + 0x3d8);
          lVar7 = *(long *)(param_1 + 0x3e0);
          lVar5 = lVar4;
        }
      }
    }
    if (lVar7 != lVar4) {
      uVar6 = 0;
      do {
        plVar3 = *(long **)(lVar5 + uVar6 * 8);
        if (*(int *)((long)plVar3 + 0x31c) == 0) {
          fVar8 = *(float *)((long)plVar3 + 0x1bc) + *(float *)((long)plVar3 + 0x1a4);
          if ((fVar8 < *param_5 || fVar8 == *param_5) &&
             (fVar8 = *(float *)(plVar3 + 0x38) + *(float *)(plVar3 + 0x35),
             fVar8 < param_5[1] || fVar8 == param_5[1])) {
            if (*param_4 <= *(float *)((long)plVar3 + 0x1a4) + *(float *)((long)plVar3 + 0x1b4)) {
              if (param_4[1] <= *(float *)(plVar3 + 0x35) + *(float *)(plVar3 + 0x37)) {
                local_38 = local_34;
                local_34 = *param_3;
                (**(code **)(*plVar3 + 0x80))(plVar3,param_2,&local_34,&local_48,&local_40);
                if (local_34 <= local_38) {
                  local_34 = local_38;
                }
                lVar4 = *(long *)(param_1 + 0x3d8);
                lVar7 = *(long *)(param_1 + 0x3e0);
              }
            }
          }
        }
        uVar6 = uVar6 + 1;
        lVar5 = lVar4;
      } while (uVar6 < (ulong)(lVar7 - lVar4 >> 3));
    }
    *param_3 = local_34;
  }
  return;
}

