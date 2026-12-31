// Character_window::adjust_character_image_ratio(rglWidget_base*, int const&, bool)  Linux 0xf5a870

/* Character_window::adjust_character_image_ratio(rglWidget_base*, int const&, bool) */

void __thiscall
Character_window::adjust_character_image_ratio
          (Character_window *this,rglWidget_base *param_1,int *param_2,bool param_3)

{
  float fVar1;
  long lVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 local_38;
  float local_34;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 != (rglWidget_base *)0x0) && (-1 < *param_2)) {
    lVar2 = (long)*param_2 * 0x188 + tableau_manager;
    if (*(float *)(lVar2 + 0xb0) == 0.0) {
      fVar1 = *(float *)(lVar2 + 0xb8);
      fVar5 = fVar1 - *(float *)(lVar2 + 0xb0);
      fVar4 = *(float *)(lVar2 + 0xbc) - *(float *)(lVar2 + 0xb4);
      if ((DAT_020b5080 == '\0') || ((DAT_020b5081 == '\0' && (0.5 < DAT_020c0098)))) {
        fVar3 = ((float)DAT_020b0e18 * fVar5) / ((float)DAT_020b0e1c * fVar4 * (fVar5 / fVar4));
        if (fVar3 <= 1.0) goto LAB_00f5a8b2;
        fVar3 = fVar3 * 0.75;
      }
      else {
        fVar3 = 1.0;
      }
      local_38 = 0;
      local_34 = *(float *)(lVar2 + 0xb4);
      local_28 = fVar5 / fVar3;
      local_24 = fVar4;
      rglMesh::rescale_mesh_2d
                (*(rglMesh **)(param_1 + 0x1c8),(rglVec2 *)&local_38,(rglVec2 *)&local_28);
      if (param_3) {
        local_24 = 0.0;
        local_20 = 0;
        local_28 = fVar1 * 0.5 - (fVar5 / fVar3) * 0.5;
        rglMesh::translate_vertices(*(rglMesh **)(param_1 + 0x1c8),(rglTrueVec3 *)&local_28);
      }
    }
  }
LAB_00f5a8b2:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

