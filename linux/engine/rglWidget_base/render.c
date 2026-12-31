// rglWidget_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xddbab0

/* rglWidget_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglWidget_base::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  long lVar1;
  long lVar2;
  rglRender_context *prVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  rglRender_context *prVar7;
  rglRender_context *prVar8;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(uint *)(param_1 + 0x1c4) & 1) != 0) {
LAB_00ddbbfb:
    if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar2 = *(long *)(param_1 + 0x1f8);
  if (lVar2 != 0) {
    if ((*(uint *)(param_1 + 0x1c4) & 2) == 0) {
      if ((param_1[0x222] == (rglRender_context)0x0) ||
         (cVar4 = (**(code **)(*(long *)param_1 + 0x18))(), cVar4 == '\0')) {
        uVar5 = *(undefined4 *)(param_1 + 0x2e0);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x2e4);
      }
      *(undefined4 *)(lVar2 + 0x164) = uVar5;
    }
    else {
      *(uint *)(lVar2 + 0x164) = *(uint *)(param_1 + 0x2e0) & 0x77ffffff;
    }
  }
  prVar7 = param_1 + 0x1c8;
  prVar8 = param_1 + 0x218;
  iVar6 = 0;
  do {
    if (*(long *)prVar7 == 0) {
LAB_00ddbbf6:
      if (iVar6 == 9) goto LAB_00ddbbfb;
    }
    else if (iVar6 == 5) {
      if (((param_1[0x222] == (rglRender_context)0x0) ||
          (cVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1), cVar4 == '\0')) ||
         ((*(long *)(param_1 + 0x1e0) != 0 && (param_1[0x21b] != (rglRender_context)0x0)))) {
LAB_00ddbc5d:
        if (*prVar8 != (rglRender_context)0x0) {
          *(float *)param_3 = *(float *)param_3 + 1.0;
LAB_00ddbbe5:
          rglMesh::render(*(rglRender_context **)prVar7,(rglMatrix_frame *)param_2);
          goto LAB_00ddbbf6;
        }
      }
      else {
        prVar3 = *(rglRender_context **)(param_1 + 0x1f0);
        *(float *)param_3 = *(float *)param_3 + 1.0;
        rglMesh::render(prVar3,(rglMatrix_frame *)param_2);
      }
    }
    else {
      if (iVar6 != 4) {
        if (*prVar8 != (rglRender_context)0x0) {
          *(float *)param_3 = *(float *)param_3 + 1.0;
          if (iVar6 == 8) {
            rglMesh::recompute_bounding_box(*(rglMesh **)(param_1 + 0x1f8));
            rglMesh::render(*(rglRender_context **)(param_1 + 0x208),(rglMatrix_frame *)param_2);
            goto LAB_00ddbb90;
          }
          goto LAB_00ddbbe5;
        }
        goto LAB_00ddbbf6;
      }
      if (((param_1[0x222] == (rglRender_context)0x0) ||
          (cVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1), cVar4 == '\0')) ||
         (*(long *)(param_1 + 0x1f0) == 0)) goto LAB_00ddbc5d;
    }
LAB_00ddbb90:
    iVar6 = iVar6 + 1;
    prVar7 = prVar7 + 8;
    prVar8 = prVar8 + 1;
  } while( true );
}

