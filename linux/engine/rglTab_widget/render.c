// rglTab_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddbf40

/* rglTab_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void __thiscall
rglTab_widget::render
          (rglTab_widget *this,rglRender_context *param_1,float *param_2,rglVec2 *param_3,
          rglVec2 *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_5c;
  undefined8 local_58 [2];
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)this[0x1c4] & 1) != 0) goto LAB_00ddbf67;
  *param_2 = *param_2 + *(float *)(this + 0x3c8);
  rglWidget_base::render((rglRender_context *)this,(float *)param_1,(rglVec2 *)param_2,param_3);
  fVar6 = *param_2;
  local_58[0] = *(undefined8 *)param_3;
  local_48 = *(undefined8 *)param_4;
  lVar1 = 0;
  do {
    fVar5 = *(float *)(this + lVar1 + 0x1a4);
    fVar7 = *(float *)(this + lVar1 + 0x1bc) + fVar5;
    if (*(float *)((long)local_58 + lVar1) <= fVar7 && fVar7 != *(float *)((long)local_58 + lVar1))
    {
      *(float *)((long)local_58 + lVar1) = fVar7;
    }
    fVar5 = fVar5 + *(float *)(this + lVar1 + 0x1b4);
    if (fVar5 < *(float *)((long)local_58 + lVar1 + 0x10)) {
      *(float *)((long)local_58 + lVar1 + 0x10) = fVar5;
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 8);
  lVar2 = *(long *)(this + 0x3e0);
  lVar1 = *(long *)(this + 0x3d8);
  if (lVar2 - lVar1 >> 3 == 0) {
    plVar4 = *(long **)(this + 0x3d0);
    fVar5 = *(float *)((long)plVar4 + 0x1a4);
    fVar8 = *(float *)((long)plVar4 + 0x1bc) + fVar5;
    fVar7 = fVar6;
    if (fVar8 < *(float *)param_4 || fVar8 == *(float *)param_4) goto LAB_00ddc1b8;
  }
  else {
    fVar8 = *(float *)param_4;
    uVar3 = 0;
    do {
      plVar4 = *(long **)(lVar1 + uVar3 * 8);
      fVar7 = fVar6;
      if ((((*(int *)((long)plVar4 + 0x31c) != 0) &&
           (*(float *)((long)plVar4 + 0x1bc) + *(float *)((long)plVar4 + 0x1a4) <= fVar8)) &&
          (fVar5 = *(float *)(plVar4 + 0x38) + *(float *)(plVar4 + 0x35),
          fVar5 < *(float *)(param_4 + 4) || fVar5 == *(float *)(param_4 + 4))) &&
         ((*(float *)param_3 <= *(float *)((long)plVar4 + 0x1a4) + *(float *)((long)plVar4 + 0x1b4)
          && (*(float *)(param_3 + 4) <= *(float *)(plVar4 + 0x35) + *(float *)(plVar4 + 0x37))))) {
        local_5c = *param_2;
        (**(code **)(*plVar4 + 0x80))(plVar4,param_1,&local_5c,local_58,&local_48);
        lVar1 = *(long *)(this + 0x3d8);
        fVar7 = local_5c;
        if (local_5c <= fVar6) {
          fVar7 = fVar6;
        }
        fVar8 = *(float *)param_4;
        lVar2 = *(long *)(this + 0x3e0);
      }
      uVar3 = uVar3 + 1;
      fVar6 = fVar7;
    } while (uVar3 < (ulong)(lVar2 - lVar1 >> 3));
    plVar4 = *(long **)(this + 0x3d0);
    fVar5 = *(float *)((long)plVar4 + 0x1a4);
    if (*(float *)((long)plVar4 + 0x1bc) + fVar5 <= fVar8) {
LAB_00ddc1b8:
      fVar8 = *(float *)(plVar4 + 0x38) + *(float *)(plVar4 + 0x35);
      fVar6 = fVar7;
      if (((fVar8 < *(float *)(param_4 + 4) || fVar8 == *(float *)(param_4 + 4)) &&
          (*(float *)param_3 <= fVar5 + *(float *)((long)plVar4 + 0x1b4))) &&
         (*(float *)(param_3 + 4) <= *(float *)(plVar4 + 0x35) + *(float *)(plVar4 + 0x37))) {
        local_5c = *param_2;
        (**(code **)(*plVar4 + 0x80))(plVar4,param_1,&local_5c,local_58,&local_48);
        lVar1 = *(long *)(this + 0x3d8);
        fVar6 = local_5c;
        if (local_5c <= fVar7) {
          fVar6 = fVar7;
        }
        lVar2 = *(long *)(this + 0x3e0);
      }
    }
    if (lVar2 - lVar1 >> 3 != 0) {
      uVar3 = 0;
      fVar5 = fVar6;
      do {
        plVar4 = *(long **)(lVar1 + uVar3 * 8);
        fVar6 = fVar5;
        if ((((*(int *)((long)plVar4 + 0x31c) == 0) &&
             (fVar7 = *(float *)((long)plVar4 + 0x1bc) + *(float *)((long)plVar4 + 0x1a4),
             fVar7 < *(float *)param_4 || fVar7 == *(float *)param_4)) &&
            (fVar7 = *(float *)(plVar4 + 0x38) + *(float *)(plVar4 + 0x35),
            fVar7 < *(float *)(param_4 + 4) || fVar7 == *(float *)(param_4 + 4))) &&
           ((*(float *)param_3 <=
             *(float *)((long)plVar4 + 0x1a4) + *(float *)((long)plVar4 + 0x1b4) &&
            (*(float *)(param_3 + 4) <= *(float *)(plVar4 + 0x35) + *(float *)(plVar4 + 0x37))))) {
          local_5c = *param_2;
          (**(code **)(*plVar4 + 0x80))(plVar4,param_1,&local_5c,local_58,&local_48);
          lVar1 = *(long *)(this + 0x3d8);
          fVar6 = local_5c;
          if (local_5c <= fVar5) {
            fVar6 = fVar5;
          }
          lVar2 = *(long *)(this + 0x3e0);
        }
        uVar3 = uVar3 + 1;
        fVar5 = fVar6;
      } while (uVar3 < (ulong)(lVar2 - lVar1 >> 3));
    }
  }
  *param_2 = fVar6;
LAB_00ddbf67:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

