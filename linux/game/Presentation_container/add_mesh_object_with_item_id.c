// Presentation_container::add_mesh_object_with_item_id(int)  Linux 0x1079900

/* Presentation_container::add_mesh_object_with_item_id(int) */

int __thiscall
Presentation_container::add_mesh_object_with_item_id(Presentation_container *this,int param_1)

{
  code *pcVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  rglWidget_base *this_00;
  void *pvVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar10;
  float *pfVar9;
  long lVar11;
  void *pvVar12;
  long lVar13;
  rglWidget_base *prVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  long in_FS_OFFSET;
  byte bVar22;
  float fVar23;
  int local_68;
  undefined4 local_64;
  rglWidget_base *local_58;
  rglWidget_base *local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  
  bVar22 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x318);
  prVar14 = this_00;
  for (lVar11 = 99; lVar11 != 0; lVar11 = lVar11 + -1) {
    *(undefined8 *)prVar14 = 0;
    prVar14 = prVar14 + (ulong)bVar22 * -0x10 + 8;
  }
                    /* try { // try from 01079945 to 01079949 has its CatchHandler @ 01079f8a */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined ***)this_00 = &PTR__rglImage_widget_0143c360;
  local_48 = 0;
  local_44 = 0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_48);
  pcVar1 = *(code **)(*(long *)this_00 + 0x110);
  iVar4 = (-(uint)((*(uint *)(this + 0x1c) & 0x8000) == 0) & 0x100) + 0x200;
  local_50 = (rglWidget_base *)CONCAT44(local_50._4_4_,iVar4);
  if (pcVar1 == rglWidget_base::set_text_flags) {
    *(int *)(this_00 + 0x2dc) = iVar4;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar1)(this_00,&local_50);
  }
  local_64 = 0;
  local_68 = param_1;
  pvVar5 = (void *)Item::create_item_meta_mesh((Item *)&local_68,0.088,*(int *)(cur_game + 0x74c));
  if (pvVar5 != (void *)0x0) {
    uVar19 = 0;
    iVar4 = 0;
    do {
      if ((ulong)(*(long *)((long)pvVar5 + 0x50) - *(long *)((long)pvVar5 + 0x48) >> 3) <= uVar19)
      break;
      lVar6 = *(long *)(*(long *)((long)pvVar5 + 0x48) + uVar19 * 8);
      lVar11 = uVar19 * 8;
      fVar23 = (float)iVar4;
      if (*(char *)(lVar6 + 0x231) == '\0') {
        FUN_01079540(lVar6);
      }
      pfVar9 = *(float **)(lVar6 + 0x1f0);
      pfVar7 = *(float **)(lVar6 + 0x1e8);
      if (((long)pfVar9 - (long)pfVar7 >> 3) * -0x5555555555555555 != 0) {
        do {
          pfVar8 = pfVar7 + 6;
          *pfVar7 = *pfVar7 + 0.0;
          pfVar7[1] = pfVar7[1] + 0.0;
          pfVar7[2] = pfVar7[2] - fVar23;
          pfVar7[3] = pfVar7[3] + 0.0;
          pfVar7[4] = pfVar7[4] + 0.0;
          pfVar7[5] = pfVar7[5] - fVar23;
          pfVar7 = pfVar8;
        } while (pfVar8 != pfVar9);
      }
      if (0 < *(int *)(lVar6 + 0x270)) {
        lVar16 = *(long *)(lVar6 + 0x260);
        lVar17 = 0;
        iVar18 = 0;
        do {
          lVar13 = 0;
          lVar10 = *(long *)(lVar16 + lVar17);
          uVar15 = 1;
          if ((((long *)(lVar16 + lVar17))[1] - lVar10 >> 2) * -0x5555555555555555 != 0) {
            while( true ) {
              pfVar9 = (float *)(lVar10 + lVar13);
              lVar13 = lVar13 + 0xc;
              *pfVar9 = *pfVar9 + 0.0;
              pfVar9[1] = pfVar9[1] + 0.0;
              pfVar9[2] = pfVar9[2] - fVar23;
              lVar16 = *(long *)(lVar6 + 0x260);
              lVar10 = *(long *)(lVar16 + lVar17);
              if ((ulong)((((long *)(lVar16 + lVar17))[1] - lVar10 >> 2) * -0x5555555555555555) <=
                  uVar15) break;
              uVar15 = uVar15 + 1;
            }
          }
          iVar18 = iVar18 + 1;
          lVar17 = lVar17 + 0x30;
        } while (iVar18 < *(int *)(lVar6 + 0x270));
      }
      iVar18 = 0;
      *(undefined1 *)(lVar6 + 0x2cc) = 1;
      *(float *)(lVar6 + 0x394) = *(float *)(lVar6 + 0x394) + 0.0;
      *(float *)(lVar6 + 0x398) = *(float *)(lVar6 + 0x398) + 0.0;
      *(float *)(lVar6 + 0x39c) = *(float *)(lVar6 + 0x39c) - fVar23;
      *(float *)(lVar6 + 0x3a4) = *(float *)(lVar6 + 0x3a4) + 0.0;
      *(float *)(lVar6 + 0x3a8) = *(float *)(lVar6 + 0x3a8) + 0.0;
      *(float *)(lVar6 + 0x3ac) = *(float *)(lVar6 + 0x3ac) - fVar23;
      *(float *)(lVar6 + 0x3b4) = *(float *)(lVar6 + 0x3b4) + 0.0;
      *(float *)(lVar6 + 0x3b8) = *(float *)(lVar6 + 0x3b8) + 0.0;
      *(float *)(lVar6 + 0x3bc) = *(float *)(lVar6 + 0x3bc) - fVar23;
      if (3 < iVar4) {
        iVar18 = (iVar4 != 4) + 2;
      }
      iVar4 = iVar4 + 1;
      iVar18 = iVar18 + iVar4;
      if (*(code **)(*(long *)this_00 + 0x130) == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this_00 + (long)iVar18 * 8 + 0x1c8) != (long *)0x0) {
          (**(code **)(**(long **)(this_00 + (long)iVar18 * 8 + 0x1c8) + 8))();
        }
        *(long *)(this_00 + (long)iVar18 * 8 + 0x1c8) = lVar6;
      }
      else {
        (**(code **)(*(long *)this_00 + 0x130))(this_00,iVar18);
        lVar6 = *(long *)(this_00 + (long)iVar18 * 8 + 0x1c8);
      }
      this_00[(long)iVar18 + 0x218] = (rglWidget_base)0x1;
      uVar19 = uVar19 + 1;
      *(float *)(lVar6 + 0x2b0) = *(float *)(lVar6 + 0x2b0) + 2.0;
      *(undefined8 *)(*(long *)((long)pvVar5 + 0x48) + lVar11) = 0;
    } while (iVar4 != 6);
    iVar4 = 0;
    plVar21 = (long *)((long)pvVar5 + 0x48);
    if (0 < *(int *)((long)pvVar5 + 0xc0)) {
      do {
        lVar11 = *plVar21;
        if (plVar21[1] - lVar11 >> 3 != 0) {
          uVar19 = 0;
          do {
            plVar20 = *(long **)(lVar11 + uVar19 * 8);
            if ((plVar20 != (long *)0x0) && ((char)plVar20[0x79] == '\0')) {
              (**(code **)(*plVar20 + 8))();
              lVar11 = *plVar21;
            }
            *(undefined8 *)(lVar11 + uVar19 * 8) = 0;
            lVar11 = *plVar21;
            uVar19 = uVar19 + 1;
          } while (uVar19 < (ulong)(plVar21[1] - lVar11 >> 3));
        }
        plVar21[1] = lVar11;
        iVar4 = iVar4 + 1;
        plVar21 = plVar21 + 3;
      } while (iVar4 < *(int *)((long)pvVar5 + 0xc0));
    }
    rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
    plVar21 = (long *)((long)pvVar5 + 0xc0);
    while ((long *)((long)pvVar5 + 0x48) != plVar21) {
      plVar20 = plVar21 + -3;
      lVar11 = plVar21[-2];
      pvVar12 = (void *)*plVar20;
      if (lVar11 - (long)pvVar12 >> 3 != 0) {
        uVar19 = 0;
        do {
          plVar2 = *(long **)((long)pvVar12 + uVar19 * 8);
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 8))();
            *(undefined8 *)(*plVar20 + uVar19 * 8) = 0;
            pvVar12 = (void *)*plVar20;
            lVar11 = plVar21[-2];
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)(lVar11 - (long)pvVar12 >> 3));
      }
      plVar21 = plVar20;
      if (pvVar12 != (void *)0x0) {
        ::operator_delete(pvVar12);
      }
    }
    ::operator_delete(pvVar5);
  }
  (**(code **)(*(long *)this_00 + 0x48))(this_00);
  this_00[0x198] = (rglWidget_base)0x0;
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar21 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    lVar11 = *plVar21;
    if (*(code **)(lVar11 + 0x1e8) == rglContainer_widget::add_child) {
      puVar3 = (undefined8 *)plVar21[0x77];
      local_50 = this_00;
      if (puVar3 == (undefined8 *)plVar21[0x78]) {
        std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
        _M_emplace_back_aux<rglWidget_base*>
                  ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar21 + 0x76),
                   &local_50);
        lVar11 = *plVar21;
      }
      else {
        if (puVar3 == (undefined8 *)0x0) {
          lVar6 = 0;
        }
        else {
          *puVar3 = this_00;
          lVar6 = plVar21[0x77];
          lVar11 = *plVar21;
        }
        plVar21[0x77] = lVar6 + 8;
      }
      *(long **)(local_50 + 0x2e8) = plVar21;
      (**(code **)(lVar11 + 0xe0))(plVar21);
    }
    else {
      (**(code **)(lVar11 + 0x1e8))(plVar21,this_00);
    }
  }
  local_58 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_58);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

