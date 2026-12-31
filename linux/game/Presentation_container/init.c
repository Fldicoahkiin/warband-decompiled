// Presentation_container::init(rglPopup*, int, std::vector<Presentation_container*, std::allocator<Presentation_container*>>*)  Linux 0xfa1500

/* Presentation_container::init(rglPopup*, int, std::vector<Presentation_container*,
   std::allocator<Presentation_container*> >*) */

void __thiscall
Presentation_container::init
          (Presentation_container *this,rglPopup *param_1,int param_2,vector *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  rglContainer_widget *this_00;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long in_FS_OFFSET;
  long *local_1b0;
  ulong local_1a0;
  int local_18c;
  long local_188;
  long local_180;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < param_2) {
    *(int *)(this + 0x18) = param_2;
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    rglString::rglString(local_178,"_presentation");
                    /* try { // try from 00fa1562 to 00fa1566 has its CatchHandler @ 00fa1960 */
    rglString::operator+(local_d8,(rglString *)(param_1 + 0x318),local_178);
                    /* try { // try from 00fa156c to 00fa1570 has its CatchHandler @ 00fa196a */
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00fa157f to 00fa1583 has its CatchHandler @ 00fa1965 */
    rglContainer_widget::rglContainer_widget(this_00,local_d8);
    *(rglContainer_widget **)(this + 0x38) = this_00;
    rglString::~rglString(local_d8);
    rglString::~rglString(local_178);
    (**(code **)(**(long **)(this + 0x38) + 0xf0))();
    plVar2 = *(long **)(this + 0x38);
    uVar7 = *(undefined8 *)(param_1 + 0x1a4);
    *(undefined8 *)((long)plVar2 + 0x1ac) = uVar7;
    if ((long *)plVar2[0x5d] == (long *)0x0) {
      *(undefined8 *)((long)plVar2 + 0x1a4) = uVar7;
    }
    else {
      (**(code **)(*(long *)plVar2[0x5d] + 0xe0))();
    }
    (**(code **)(*plVar2 + 0xe8))(plVar2);
    uVar1 = *(uint *)((long)*(int *)(this + 0x18) * 0xc0 + presentation_manager + 0x98);
    *(uint *)(this + 0x1c) = uVar1;
    if ((param_3 == (vector *)0x0) || ((uVar1 & 1) == 0)) {
      lVar6 = *(long *)param_1;
      *(undefined4 *)(*(long *)(this + 0x38) + 0x3c8) = 0x42c80000;
      local_18c = 1000000;
      (**(code **)(lVar6 + 0x1e8))(param_1);
    }
    else {
      lVar6 = *(long *)(this + 0x38);
      lVar8 = *(long *)param_3;
      lVar3 = *(long *)(param_3 + 8);
      local_18c = 1000000;
      plVar2 = *(long **)(param_1 + 0x3b0);
      *(undefined4 *)(lVar6 + 0x3c8) = 0x41200000;
      local_1b0 = *(long **)(param_1 + 0x3b8);
      uVar10 = lVar3 - lVar8 >> 3;
      if (uVar10 == 0) {
        iVar13 = 1000000;
        local_1a0 = (long)local_1b0 - (long)plVar2 >> 3;
      }
      else {
        iVar15 = 1000000;
        iVar14 = 1;
        bVar4 = false;
        iVar13 = 1000000;
        local_1a0 = (long)local_1b0 - (long)plVar2 >> 3;
        uVar11 = 0;
LAB_00fa1690:
        lVar3 = *(long *)(lVar8 + uVar11 * 8);
        if ((*(byte *)(lVar3 + 0x1c) & 1) == 0) {
          if (local_1a0 == 0) goto joined_r0x00fa180f;
          pcVar9 = (code *)*plVar2;
          if (uVar11 < uVar10) {
            iVar5 = 1;
            iVar12 = iVar13;
            do {
              if (pcVar9 == *(code **)(lVar3 + 0x38)) {
                iVar12 = iVar5 + -1;
                if (local_1a0 <= (ulong)(long)iVar5) goto LAB_00fa17e8;
                pcVar9 = (code *)plVar2[iVar5];
              }
              else {
                if (local_1a0 <= (ulong)(long)iVar5) goto LAB_00fa17e8;
                pcVar9 = (code *)plVar2[iVar5];
              }
              iVar5 = iVar5 + 1;
            } while( true );
          }
          if (bVar4) {
            local_18c = iVar15;
          }
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
          goto LAB_00fa1927;
        }
        if ((ulong)(long)iVar14 < uVar10) goto LAB_00fa17d8;
        if (bVar4) {
          local_18c = iVar15;
        }
      }
LAB_00fa182c:
      lVar8 = *(long *)param_1;
      if (iVar13 < (int)local_1a0 + -1) {
        pcVar9 = *(code **)(lVar8 + 0x1f0);
        if (pcVar9 == rglContainer_widget::insert_child) {
          plVar2 = plVar2 + iVar13;
          local_188 = lVar6;
          if ((*(long **)(param_1 + 0x3c0) == local_1b0) || (plVar2 != local_1b0)) {
            if (*(long **)(param_1 + 0x3c0) == local_1b0) {
              std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
              _M_insert_aux<rglWidget_base*const&>
                        ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
                         (param_1 + 0x3b0),plVar2,&local_188);
            }
            else {
              local_180 = lVar6;
              std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
              _M_insert_aux<rglWidget_base*const&>
                        ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
                         (param_1 + 0x3b0),plVar2,&local_180);
            }
            lVar8 = *(long *)param_1;
          }
          else {
            if (local_1b0 != (long *)0x0) {
              *local_1b0 = lVar6;
              local_1b0 = *(long **)(param_1 + 0x3b8);
              lVar8 = *(long *)param_1;
            }
            *(long **)(param_1 + 0x3b8) = local_1b0 + 1;
          }
          *(rglPopup **)(local_188 + 0x2e8) = param_1;
          (**(code **)(lVar8 + 0xe0))(param_1);
        }
        else {
LAB_00fa1927:
          (*pcVar9)(param_1,lVar6,&local_18c);
        }
      }
      else {
        (**(code **)(lVar8 + 0x1e8))(param_1,lVar6);
      }
    }
    lVar6 = (long)*(int *)(this + 0x18) * 0xc0 + presentation_manager;
    if (0 < *(int *)(lVar6 + 0xb8)) {
      pcVar9 = *(code **)(**(long **)(this + 0x38) + 0x120);
      uVar7 = Game_mesh_manager::get_mesh_via_copy
                        ((Game_mesh_manager *)&game_mesh_manager,*(int *)(lVar6 + 0xb8));
      (*pcVar9)(*(undefined8 *)(this + 0x38),0,uVar7);
      lVar6 = (long)*(int *)(this + 0x18) * 0xc0 + presentation_manager;
    }
    cur_presentation_container = this;
    *(undefined8 *)(this + 0x28) = (&rgl_cur_msec)[*(int *)(this + 0x20)];
    Simple_trigger_list::tick((Simple_trigger_list *)(lVar6 + 0xa0),-0x3c);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00fa17e8:
  if (iVar12 < iVar13) {
    bVar4 = true;
    iVar15 = iVar12;
    iVar13 = iVar12;
  }
joined_r0x00fa180f:
  if (uVar10 <= (ulong)(long)iVar14) {
    if (bVar4) {
      local_18c = iVar15;
    }
    goto LAB_00fa182c;
  }
LAB_00fa17d8:
  uVar11 = (ulong)iVar14;
  iVar14 = iVar14 + 1;
  goto LAB_00fa1690;
}

