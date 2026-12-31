// Presentation_container::set_object_size(int, rglVec2 const&)  Linux 0x1068950

/* Presentation_container::set_object_size(int, rglVec2 const&) */

void __thiscall
Presentation_container::set_object_size(Presentation_container *this,int param_1,rglVec2 *param_2)

{
  rglListbox *this_00;
  rglScrollable_widget *this_01;
  rglCombo_label_widget *this_02;
  int iVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float local_178;
  float fStack_174;
  rglString local_168 [160];
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  long local_30;
  
  lVar5 = (long)param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
  if (iVar1 == 0) {
LAB_01068993:
    local_c4 = *(float *)(param_2 + 4) * 0.02;
    plVar4 = *(long **)(*(long *)this + lVar5 * 8);
    local_c8 = *(float *)param_2 * 0.02;
    pcVar2 = *(code **)(*plVar4 + 0x100);
  }
  else {
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
    if (iVar1 == 1) goto LAB_01068993;
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
    if (iVar1 == 10) {
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
      plVar4 = *(long **)(*(long *)this + lVar5 * 8);
      (**(code **)(*plVar4 + 0xf0))(plVar4,param_2);
      plVar4 = *(long **)(*(long *)this + lVar5 * 8);
      (**(code **)(*plVar4 + 0x198))(plVar4,plVar4 + 0x46);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      *(undefined8 *)(lVar3 + 0x19c) = *(undefined8 *)param_2;
      goto LAB_010689ed;
    }
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
    if (iVar1 == 4) {
      iVar1 = 0;
      plVar4 = *(long **)(*(long *)this + lVar5 * 8);
      do {
        if ((rglMesh *)plVar4[(long)iVar1 + 0x39] != (rglMesh *)0x0) {
          local_c4 = *(float *)(param_2 + 4) / *(float *)(plVar4 + 0x34);
          local_c8 = *(float *)param_2 / *(float *)((long)plVar4 + 0x19c);
          local_c0 = 0x3f800000;
          rglMesh::scale_vertices
                    ((rglMesh *)plVar4[(long)iVar1 + 0x39],(rglVec3 *)&local_c8,false,1.0);
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 6);
      (**(code **)(*plVar4 + 0x48))(plVar4);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      *(undefined8 *)(lVar3 + 0x19c) = *(undefined8 *)param_2;
      goto LAB_010689ed;
    }
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
    if (iVar1 == 9) {
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
LAB_01068e22:
      (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x48))();
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      *(undefined8 *)(lVar3 + 0x19c) = *(undefined8 *)param_2;
      goto LAB_010689ed;
    }
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
    if (iVar1 == 2) {
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1c8),(rglVec3 *)&local_c8,false,1.0);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
      plVar4 = *(long **)(*(long *)this + lVar5 * 8);
    }
    else {
      iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
      if (iVar1 != 3) {
        iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
        if (iVar1 == 5) {
          lVar3 = *(long *)(*(long *)this + lVar5 * 8);
          local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
          local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
          local_c0 = 0x3f800000;
          rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
          lVar3 = *(long *)(*(long *)this + lVar5 * 8);
          local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
          local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
          local_c0 = 0x3f800000;
          rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
          lVar3 = *(long *)(*(long *)this + lVar5 * 8);
          local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
          local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
          local_c0 = 0x3f800000;
          rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1f0),(rglVec3 *)&local_c8,false,1.0);
          local_c4 = *(float *)(param_2 + 4) * 0.02;
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
          local_c8 = *(float *)param_2 * 0.02;
          (**(code **)(*plVar4 + 0x100))(plVar4,&local_c8);
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
          pcVar2 = *(code **)(*plVar4 + 0x108);
          rglString::rglString((rglString *)&local_c8,"combobox_text_position_y");
                    /* try { // try from 01068fea to 0106900a has its CatchHandler @ 010696c8 */
          fVar6 = (float)rglIni_file::get_float_value_with_key
                                   ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
          fVar6 = fVar6 * *(float *)(param_2 + 4);
          rglString::rglString(local_168,"combobox_text_position_x");
                    /* try { // try from 01069015 to 01069019 has its CatchHandler @ 010696c6 */
          local_178 = (float)rglIni_file::get_float_value_with_key
                                       ((rglIni_file *)game_variables_ini,local_168);
          local_178 = local_178 * *(float *)param_2;
          fStack_174 = fVar6;
          if (pcVar2 == rglWidget_base::set_text_position) {
            if ((*(uint *)((long)plVar4 + 0x2dc) & 1) != 0) {
              *(uint *)((long)plVar4 + 0x2dc) = *(uint *)((long)plVar4 + 0x2dc) & 0xfffffffe;
            }
            plVar4[0x59] = CONCAT44(fVar6,local_178);
          }
          else {
                    /* try { // try from 010695c9 to 010695cb has its CatchHandler @ 010696c6 */
            (*pcVar2)(plVar4,&local_178);
          }
          rglString::~rglString(local_168);
          rglString::~rglString((rglString *)&local_c8);
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
          pcVar2 = *(code **)(*plVar4 + 0xf0);
          rglString::rglString((rglString *)&local_c8,"combobox_button_size_y");
                    /* try { // try from 010690a9 to 010690c9 has its CatchHandler @ 010696a2 */
          fVar7 = (float)rglIni_file::get_float_value_with_key
                                   ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
          fVar6 = *(float *)(param_2 + 4);
          rglString::rglString(local_168,"combobox_button_size_x");
                    /* try { // try from 010690d4 to 010690fb has its CatchHandler @ 0106969d */
          local_178 = (float)rglIni_file::get_float_value_with_key
                                       ((rglIni_file *)game_variables_ini,local_168);
          local_178 = local_178 * *(float *)param_2;
          fStack_174 = fVar7 * fVar6;
          (*pcVar2)(plVar4,&local_178);
          rglString::~rglString(local_168);
          rglString::~rglString((rglString *)&local_c8);
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
          *(undefined8 *)((long)plVar4 + 0x19c) = *(undefined8 *)param_2;
          (**(code **)(*plVar4 + 0x198))(plVar4,plVar4 + 0x46);
          lVar3 = *(long *)(*(long *)this + lVar5 * 8);
          goto LAB_010689ed;
        }
        iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
        if (iVar1 != 6) {
          iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
          plVar4 = *(long **)(*(long *)this + lVar5 * 8);
          lVar3 = *plVar4;
          if (iVar1 == 7) {
            local_c8 = *(float *)(param_2 + 4) * 0.02;
            local_c4 = local_c8;
            (**(code **)(lVar3 + 0x100))(plVar4,&local_c8);
            plVar4 = *(long **)(*(long *)this + lVar5 * 8);
            (**(code **)(*plVar4 + 0x1e0))(plVar4,param_2);
            lVar3 = *(long *)(*(long *)this + lVar5 * 8);
          }
          else {
            iVar1 = (**(code **)(lVar3 + 0x1d8))();
            if (iVar1 == 8) {
              this_01 = *(rglScrollable_widget **)(*(long *)this + lVar5 * 8);
              local_c4 = *(float *)(param_2 + 4) * 0.02;
              local_c8 = *(float *)param_2 * 0.02;
              (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_01 + 0x830) + 0x3b0) + 0x100))
                        ((long *)**(undefined8 **)(*(long *)(this_01 + 0x830) + 0x3b0),&local_c8);
              *(undefined8 *)(this_01 + 0x19c) = *(undefined8 *)param_2;
              rglScrollable_widget::do_updates_for_size_change(this_01);
              lVar3 = *(long *)(*(long *)this + lVar5 * 8);
            }
            else {
              iVar1 = (**(code **)(**(long **)(*(long *)this + lVar5 * 8) + 0x1d8))();
              this_00 = *(rglListbox **)(*(long *)this + lVar5 * 8);
              if (iVar1 == 0xc) {
                rglListbox::set_size2(this_00,param_2);
                lVar3 = *(long *)(*(long *)this + lVar5 * 8);
              }
              else {
                iVar1 = (**(code **)(*(long *)this_00 + 0x1d8))();
                lVar3 = *(long *)this;
                if (iVar1 == 0xe) {
                  (**(code **)(**(long **)(lVar3 + lVar5 * 8) + 0x1e0))();
                  local_c4 = *(float *)(param_2 + 4) * 0.02;
                  plVar4 = *(long **)(*(long *)this + lVar5 * 8);
                  local_c8 = *(float *)param_2 * 0.02;
                  (**(code **)(*plVar4 + 0x100))(plVar4,&local_c8);
                  plVar4 = *(long **)(*(long *)this + lVar5 * 8);
                  local_c4 = *(float *)((long)plVar4 + 0x2d4) * 50.0 * 0.04;
                  local_c8 = local_c4 * 8.2;
                  (**(code **)(*plVar4 + 0xf0))(plVar4,&local_c8);
                  this_02 = *(rglCombo_label_widget **)(*(long *)this + lVar5 * 8);
                  *(undefined8 *)(this_02 + 0x19c) = *(undefined8 *)param_2;
                  rglCombo_label_widget::create_controls(this_02);
                  lVar3 = *(long *)this;
                }
                lVar3 = *(long *)(lVar3 + lVar5 * 8);
              }
            }
          }
          goto LAB_010689ed;
        }
        lVar3 = *(long *)(*(long *)this + lVar5 * 8);
        local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
        local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
        local_c0 = 0x3f800000;
        rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
        lVar3 = *(long *)(*(long *)this + lVar5 * 8);
        local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
        local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
        local_c0 = 0x3f800000;
        rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e0),(rglVec3 *)&local_c8,false,1.0);
        local_c4 = *(float *)(param_2 + 4) * 0.02;
        plVar4 = *(long **)(*(long *)this + lVar5 * 8);
        local_c8 = *(float *)param_2 * 0.02;
        (**(code **)(*plVar4 + 0x100))(plVar4,&local_c8);
        local_c4 = *(float *)(param_2 + 4) * 0.009;
        plVar4 = *(long **)(*(long *)this + lVar5 * 8);
        local_c8 = 0.0;
        (**(code **)(*plVar4 + 0x108))(plVar4,&local_c8);
        goto LAB_01068e22;
      }
      fVar6 = *(float *)param_2;
      fVar7 = *(float *)(param_2 + 4);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c8 = fVar6 / *(float *)(lVar3 + 0x19c);
      local_c4 = fVar7 / *(float *)(lVar3 + 0x1a0);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1c8),(rglVec3 *)&local_c8,false,1.0);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      local_c4 = *(float *)(param_2 + 4) / *(float *)(lVar3 + 0x1a0);
      local_c8 = *(float *)param_2 / *(float *)(lVar3 + 0x19c);
      local_c0 = 0x3f800000;
      rglMesh::scale_vertices(*(rglMesh **)(lVar3 + 0x1e8),(rglVec3 *)&local_c8,false,1.0);
      lVar3 = *(long *)(*(long *)this + lVar5 * 8);
      *(float *)(lVar3 + 0x33c) = fVar7;
      *(undefined4 *)(lVar3 + 0x340) = 0x3f800000;
      *(float *)(lVar3 + 0x338) = (fVar6 * 0.25) / 0.642;
      plVar4 = *(long **)(*(long *)this + lVar5 * 8);
      *(undefined4 *)((long)plVar4 + 0x334) = 0xcb3c57cb;
    }
    (**(code **)(*plVar4 + 0x48))();
    local_c8 = *(float *)param_2 * 0.25;
    plVar4 = *(long **)(*(long *)this + lVar5 * 8);
    pcVar2 = *(code **)(*plVar4 + 0xf0);
    local_c4 = *(float *)(plVar4 + 0x37);
  }
  (*pcVar2)(plVar4,&local_c8);
  lVar3 = *(long *)(*(long *)this + lVar5 * 8);
  *(undefined8 *)(lVar3 + 0x19c) = *(undefined8 *)param_2;
LAB_010689ed:
  iVar1 = (**(code **)(**(long **)(*(long *)(lVar3 + 0x2e8) + 0x2e8) + 0x1d8))();
  if (iVar1 == 8) {
    rglScrollable_widget::do_updates_for_size_change
              (*(rglScrollable_widget **)
                (*(long *)(*(long *)(*(long *)this + lVar5 * 8) + 0x2e8) + 0x2e8));
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

