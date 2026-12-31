// rglInventory_slot_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xed11c0

/* rglInventory_slot_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglInventory_slot_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  long lVar1;
  rglRender_context *prVar2;
  rglRender_context *prVar3;
  rglRender_context *prVar4;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)param_1[0x1c4] & 1) == 0) {
    prVar4 = param_1 + 0x1c8;
    prVar3 = param_1 + 0x218;
    do {
      while ((prVar2 = *(rglRender_context **)prVar4, prVar2 != (rglRender_context *)0x0 &&
             (*prVar3 != (rglRender_context)0x0))) {
        prVar3 = prVar3 + 1;
        prVar4 = prVar4 + 8;
        *(float *)param_3 = *(float *)param_3 + 1.0;
        rglMesh::render(prVar2,(rglMatrix_frame *)param_2);
        if (prVar3 == param_1 + 0x222) goto LAB_00ed12d8;
      }
      prVar3 = prVar3 + 1;
      prVar4 = prVar4 + 8;
    } while (prVar3 != param_1 + 0x222);
  }
LAB_00ed12d8:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

