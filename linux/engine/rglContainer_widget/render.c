// rglContainer_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddc320

/* rglContainer_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void __thiscall
rglContainer_widget::render
          (rglContainer_widget *this,rglRender_context *param_1,float *param_2,rglVec2 *param_3,
          rglVec2 *param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_5c;
  undefined8 local_58 [2];
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)this[0x1c4] & 1) == 0) {
    *param_2 = *param_2 + *(float *)(this + 0x3c8);
    rglWidget_base::render((rglRender_context *)this,(float *)param_1,(rglVec2 *)param_2,param_3);
    fVar6 = *param_2;
    local_58[0] = *(undefined8 *)param_3;
    local_48 = *(undefined8 *)param_4;
    lVar2 = 0;
    do {
      fVar4 = *(float *)(this + lVar2 + 0x1a4);
      fVar5 = *(float *)(this + lVar2 + 0x1bc) + fVar4;
      if (*(float *)((long)local_58 + lVar2) <= fVar5 && fVar5 != *(float *)((long)local_58 + lVar2)
         ) {
        *(float *)((long)local_58 + lVar2) = fVar5;
      }
      fVar4 = fVar4 + *(float *)(this + lVar2 + 0x1b4);
      if (fVar4 < *(float *)((long)local_58 + lVar2 + 0x10)) {
        *(float *)((long)local_58 + lVar2 + 0x10) = fVar4;
      }
      lVar2 = lVar2 + 4;
    } while (lVar2 != 8);
    plVar3 = *(long **)(this + 0x3b0);
    fVar4 = fVar6;
    if (plVar3 != *(long **)(this + 0x3b8)) {
      do {
        plVar1 = (long *)*plVar3;
        fVar5 = *(float *)((long)plVar1 + 0x1bc) + *(float *)((long)plVar1 + 0x1a4);
        fVar6 = fVar4;
        if ((((fVar5 < *(float *)param_4 || fVar5 == *(float *)param_4) &&
             (fVar5 = *(float *)(plVar1 + 0x38) + *(float *)(plVar1 + 0x35),
             fVar5 < *(float *)(param_4 + 4) || fVar5 == *(float *)(param_4 + 4))) &&
            (*(float *)param_3 <=
             *(float *)((long)plVar1 + 0x1a4) + *(float *)((long)plVar1 + 0x1b4))) &&
           (*(float *)(param_3 + 4) <= *(float *)(plVar1 + 0x35) + *(float *)(plVar1 + 0x37))) {
          local_5c = *param_2;
          (**(code **)(*plVar1 + 0x80))(plVar1,param_1,&local_5c,local_58,&local_48);
          fVar6 = local_5c;
          if (local_5c <= fVar4) {
            fVar6 = fVar4;
          }
        }
        plVar3 = plVar3 + 1;
        fVar4 = fVar6;
      } while (*(long **)(this + 0x3b8) != plVar3);
    }
    *param_2 = fVar6;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

