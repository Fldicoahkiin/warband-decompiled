// Presentation_container::add_game_button_object(rglString const&)  Linux 0x1069ae0

/* Presentation_container::add_game_button_object(rglString const&) */

int __thiscall
Presentation_container::add_game_button_object(Presentation_container *this,rglString *param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  float *pfVar5;
  long *plVar6;
  rglWidget_base *this_00;
  rglMesh *prVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint uVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  rglWidget_base *local_d0;
  float local_c8;
  float fStack_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x328);
                    /* try { // try from 01069b16 to 01069b1a has its CatchHandler @ 0106a3e5 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  this_00[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x31c) = 0;
  *(undefined ***)this_00 = &PTR__rglGame_button_widget_0142f3a8;
  *(undefined4 *)(this_00 + 800) = 0;
  local_c8 = 0.0;
  fStack_c4 = 0.0;
  rglWidget_base::set_position(this_00,(rglVec2 *)&local_c8);
  pcVar4 = *(code **)(*(long *)this_00 + 0x110);
  local_d0 = (rglWidget_base *)CONCAT44(local_d0._4_4_,0x10);
  if (pcVar4 == rglWidget_base::set_text_flags) {
    *(undefined4 *)(this_00 + 0x2dc) = 0x10;
    (**(code **)(*(long *)this_00 + 0x178))(this_00);
  }
  else {
    (*pcVar4)(this_00,&local_d0);
  }
  rglString::rglString((rglString *)&local_c8,"medium_button");
                    /* try { // try from 01069bb6 to 01069bc2 has its CatchHandler @ 0106a3e0 */
  prVar7 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  lVar8 = rglMesh::create_copy(prVar7);
  rglString::~rglString((rglString *)&local_c8);
  if (*(char *)(lVar8 + 0x231) == '\0') {
    FUN_0102ac90(lVar8);
  }
  lVar9 = *(long *)(lVar8 + 0x1e8);
  uVar10 = 0;
  uVar12 = (*(long *)(lVar8 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
  if (uVar12 != 0) {
    do {
      pfVar11 = (float *)(lVar9 + uVar10 * 0x18);
      *pfVar11 = *pfVar11 * 0.5555556;
      pfVar11[1] = pfVar11[1] * 0.5555556;
      pfVar11[2] = pfVar11[2] * 0.5555556;
      pfVar11[3] = pfVar11[3] * 0.5555556;
      pfVar11[4] = pfVar11[4] * 0.5555556;
      pfVar11[5] = pfVar11[5] * 0.5555556;
      uVar10 = (ulong)((int)uVar10 + 1);
    } while (uVar10 < uVar12);
  }
  uVar2 = *(uint *)(lVar8 + 0x270);
  if (uVar2 != 0) {
    lVar9 = *(long *)(lVar8 + 0x260);
    uVar10 = 0;
    do {
      puVar13 = (undefined8 *)(uVar10 * 0x30 + lVar9);
      pfVar5 = (float *)puVar13[1];
      for (pfVar11 = (float *)*puVar13; pfVar11 != pfVar5; pfVar11 = pfVar11 + 3) {
        *pfVar11 = *pfVar11 * 0.5555556;
        pfVar11[1] = pfVar11[1] * 0.5555556;
        pfVar11[2] = pfVar11[2] * 0.5555556;
      }
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar14;
    } while (uVar14 < uVar2);
  }
  *(undefined1 *)(lVar8 + 0x2cc) = 1;
  *(float *)(lVar8 + 0x394) = *(float *)(lVar8 + 0x394) * 0.5555556;
  *(float *)(lVar8 + 0x398) = *(float *)(lVar8 + 0x398) * 0.5555556;
  *(float *)(lVar8 + 0x39c) = *(float *)(lVar8 + 0x39c) * 0.5555556;
  *(float *)(lVar8 + 0x3a4) = *(float *)(lVar8 + 0x3a4) * 0.5555556;
  *(float *)(lVar8 + 0x3a8) = *(float *)(lVar8 + 0x3a8) * 0.5555556;
  *(float *)(lVar8 + 0x3ac) = *(float *)(lVar8 + 0x3ac) * 0.5555556;
  *(float *)(lVar8 + 0x3b4) = *(float *)(lVar8 + 0x3b4) * 0.5555556;
  *(float *)(lVar8 + 0x3b8) = *(float *)(lVar8 + 0x3b8) * 0.5555556;
  *(float *)(lVar8 + 0x3bc) = *(float *)(lVar8 + 0x3bc) * 0.5555556;
  lVar9 = *(long *)this_00;
  *(float *)(lVar8 + 0x3c4) = *(float *)(lVar8 + 0x3c4) * 0.5555556;
  if (*(code **)(lVar9 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
    }
    *(long *)(this_00 + 0x1e8) = lVar8;
  }
  else {
    (**(code **)(lVar9 + 0x130))(this_00,4,lVar8);
  }
  rglString::rglString((rglString *)&local_c8,"medium_button_down");
                    /* try { // try from 01069e62 to 01069e6e has its CatchHandler @ 0106a40c */
  prVar7 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  lVar8 = rglMesh::create_copy(prVar7);
  rglString::~rglString((rglString *)&local_c8);
  if (*(char *)(lVar8 + 0x231) == '\0') {
    FUN_0102ac90(lVar8);
  }
  lVar9 = *(long *)(lVar8 + 0x1e8);
  uVar10 = 0;
  uVar12 = (*(long *)(lVar8 + 0x1f0) - lVar9 >> 3) * -0x5555555555555555;
  if (uVar12 != 0) {
    do {
      pfVar11 = (float *)(lVar9 + uVar10 * 0x18);
      *pfVar11 = *pfVar11 * 0.5555556;
      pfVar11[1] = pfVar11[1] * 0.5555556;
      pfVar11[2] = pfVar11[2] * 0.5555556;
      pfVar11[3] = pfVar11[3] * 0.5555556;
      pfVar11[4] = pfVar11[4] * 0.5555556;
      pfVar11[5] = pfVar11[5] * 0.5555556;
      uVar10 = (ulong)((int)uVar10 + 1);
    } while (uVar10 < uVar12);
  }
  uVar2 = *(uint *)(lVar8 + 0x270);
  if (uVar2 != 0) {
    lVar9 = *(long *)(lVar8 + 0x260);
    uVar10 = 0;
    do {
      puVar13 = (undefined8 *)(uVar10 * 0x30 + lVar9);
      pfVar5 = (float *)puVar13[1];
      for (pfVar11 = (float *)*puVar13; pfVar11 != pfVar5; pfVar11 = pfVar11 + 3) {
        *pfVar11 = *pfVar11 * 0.5555556;
        pfVar11[1] = pfVar11[1] * 0.5555556;
        pfVar11[2] = pfVar11[2] * 0.5555556;
      }
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar14;
    } while (uVar14 < uVar2);
  }
  *(undefined1 *)(lVar8 + 0x2cc) = 1;
  *(float *)(lVar8 + 0x394) = *(float *)(lVar8 + 0x394) * 0.5555556;
  *(float *)(lVar8 + 0x398) = *(float *)(lVar8 + 0x398) * 0.5555556;
  *(float *)(lVar8 + 0x39c) = *(float *)(lVar8 + 0x39c) * 0.5555556;
  *(float *)(lVar8 + 0x3a4) = *(float *)(lVar8 + 0x3a4) * 0.5555556;
  *(float *)(lVar8 + 0x3a8) = *(float *)(lVar8 + 0x3a8) * 0.5555556;
  *(float *)(lVar8 + 0x3ac) = *(float *)(lVar8 + 0x3ac) * 0.5555556;
  *(float *)(lVar8 + 0x3b4) = *(float *)(lVar8 + 0x3b4) * 0.5555556;
  *(float *)(lVar8 + 0x3b8) = *(float *)(lVar8 + 0x3b8) * 0.5555556;
  *(float *)(lVar8 + 0x3bc) = *(float *)(lVar8 + 0x3bc) * 0.5555556;
  lVar9 = *(long *)this_00;
  *(float *)(lVar8 + 0x3c4) = *(float *)(lVar8 + 0x3c4) * 0.5555556;
  if (*(code **)(lVar9 + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
      lVar9 = *(long *)this_00;
    }
    *(long *)(this_00 + 0x1e0) = lVar8;
  }
  else {
    (**(code **)(lVar9 + 0x130))(this_00,3,lVar8);
    lVar9 = *(long *)this_00;
  }
  local_d0 = (rglWidget_base *)CONCAT44(local_d0._4_4_,0xff007700);
  if (*(code **)(lVar9 + 0x188) == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(this_00 + 0x2e4) = 0xff007700;
  }
  else {
    (**(code **)(lVar9 + 0x188))(this_00,&local_d0);
    lVar9 = *(long *)this_00;
  }
  local_c8 = 0.148;
  fStack_c4 = 0.04;
  (**(code **)(lVar9 + 0xf0))(this_00,&local_c8);
  if (*(code **)(*(long *)this_00 + 0x198) == rglGame_button_widget::set_text) {
    fVar1 = *(float *)(this_00 + 0x1b8);
    fVar16 = fVar1 * 0.65;
    fVar17 = *(float *)(this_00 + 0x1b4);
    rglString::operator=((rglString *)(this_00 + 0x230),param_1);
    if (*(rglFont **)(this_00 + 0x228) == (rglFont *)0x0) {
      fVar15 = FUN_01029d20(fVar16,rgl_default_font,param_1);
    }
    else {
      fVar15 = FUN_01029d20(fVar16,*(rglFont **)(this_00 + 0x228),param_1);
    }
    if (*(int *)(this_00 + 800) == 0) {
      fVar17 = fVar17 - (fVar1 * 0.085) / 0.072;
    }
    else {
      fVar17 = fVar17 * 0.58;
    }
    if (fVar17 < fVar15) {
      fVar16 = fVar16 * (fVar17 / fVar15);
    }
    local_c8 = fVar16;
    fStack_c4 = fVar16;
    (**(code **)(*(long *)this_00 + 0x100))(this_00,&local_c8);
    local_c8 = 0.0;
    fStack_c4 = fVar1 * 0.5 - fVar16 * 0.3;
    if (*(code **)(*(long *)this_00 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(this_00 + 0x2dc) & 1) != 0) {
        *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffe;
      }
      *(ulong *)(this_00 + 0x2c8) = (ulong)(uint)fStack_c4 << 0x20;
    }
    else {
      (**(code **)(*(long *)this_00 + 0x108))(this_00,&local_c8);
    }
    rglWidget_base::set_text(this_00,param_1);
  }
  else {
    (**(code **)(*(long *)this_00 + 0x198))(this_00,param_1);
  }
  iVar3 = *(int *)(this + 0x40);
  *(undefined4 *)(this_00 + 0x19c) = 0x3e178d50;
  *(undefined4 *)(this_00 + 0x1a0) = 0x3d23d70a;
  if (iVar3 < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar6 = *(long **)(*(long *)(*(long *)this + (long)iVar3 * 8) + 0x830);
    (**(code **)(*plVar6 + 0x1e8))(plVar6,this_00);
  }
  local_d0 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_d0);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

