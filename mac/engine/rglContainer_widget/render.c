// rglContainer_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009374ba

void FUN_1009374ba(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_48;
  undefined8 local_40;
  float local_34;
  
  if ((*(byte *)(param_1 + 0x1c4) & 1) == 0) {
    *param_3 = *(float *)(param_1 + 0x3c8) + *param_3;
    FUN_10092d04c(param_1,param_2,param_3,param_4,param_5);
    fVar9 = *param_3;
    local_48 = *(undefined8 *)param_4;
    uVar2 = *(undefined8 *)param_5;
    local_40 = uVar2;
    lVar4 = 0;
    do {
      fVar7 = *(float *)(param_1 + 0x1a4 + lVar4 * 4);
      fVar8 = *(float *)(param_1 + 0x1bc + lVar4 * 4) + fVar7;
      pfVar1 = (float *)((long)&local_48 + lVar4 * 4);
      if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
        *(float *)((long)&local_48 + lVar4 * 4) = fVar8;
      }
      fVar7 = fVar7 + *(float *)(param_1 + 0x1b4 + lVar4 * 4);
      if (fVar7 < *(float *)((long)&local_40 + lVar4 * 4)) {
        *(float *)((long)&local_40 + lVar4 * 4) = fVar7;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 2);
    plVar5 = *(long **)(param_1 + 0x3b8);
    if (*(long **)(param_1 + 0x3b0) != plVar5) {
      fVar7 = (float)uVar2;
      plVar6 = *(long **)(param_1 + 0x3b0);
      while( true ) {
        plVar3 = (long *)*plVar6;
        if (((*(float *)((long)plVar3 + 0x1bc) + *(float *)((long)plVar3 + 0x1a4) <= fVar7) &&
            (fVar7 = *(float *)(plVar3 + 0x38) + *(float *)(plVar3 + 0x35),
            fVar7 < param_5[1] || fVar7 == param_5[1])) &&
           (*param_4 <= *(float *)((long)plVar3 + 0x1a4) + *(float *)((long)plVar3 + 0x1b4))) {
          if (param_4[1] <= *(float *)(plVar3 + 0x35) + *(float *)(plVar3 + 0x37)) {
            local_34 = *param_3;
            (**(code **)(*plVar3 + 0x80))(plVar3,param_2,&local_34,&local_48,&local_40);
            if (local_34 <= fVar9) {
              local_34 = fVar9;
            }
            fVar9 = local_34;
            plVar5 = *(long **)(param_1 + 0x3b8);
          }
        }
        if (plVar6 + 1 == plVar5) break;
        fVar7 = *param_5;
        plVar6 = plVar6 + 1;
      }
    }
    *param_3 = fVar9;
  }
  return;
}

