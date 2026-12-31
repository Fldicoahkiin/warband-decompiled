// rglNumber_box::create_number_box()  Linux 0xdce5c0

/* rglNumber_box::create_number_box() */

void __thiscall rglNumber_box::create_number_box(rglNumber_box *this)

{
  undefined4 uVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  rglWidget_base *this_00;
  char *pcVar7;
  uint uVar8;
  undefined **ppuVar9;
  ulong uVar10;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long in_FS_OFFSET;
  bool local_22d;
  float local_22c;
  undefined4 local_228;
  undefined4 local_224;
  rglString local_218 [160];
  rglString local_178 [20];
  uint local_164;
  rglString local_d8 [152];
  long local_40;
  
  local_22c = *(float *)(this + 0x1b4) + 0.002;
  local_22d = true;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = widget_create_number_box_button
                    ((rglContainer_widget *)this,&local_22d,&local_22c,(float *)(this + 0x2d0));
  local_22c = *(float *)(this + 0x1b4) + 0.002;
  *(undefined8 *)(this + 0x3d8) = uVar6;
  local_22d = false;
  uVar6 = widget_create_number_box_button
                    ((rglContainer_widget *)this,&local_22d,&local_22c,(float *)(this + 0x2d0));
  *(undefined8 *)(this + 0x3e0) = uVar6;
  uVar8 = *(uint *)(this + 0x2dc);
  rglString::rglString(local_178,"0");
                    /* try { // try from 00dce67d to 00dce681 has its CatchHandler @ 00dcea1a */
  rglString::rglString(local_218,"");
                    /* try { // try from 00dce687 to 00dce68b has its CatchHandler @ 00dcea32 */
  this_00 = ::operator_new(0x338);
                    /* try { // try from 00dce692 to 00dce696 has its CatchHandler @ 00dcea41 */
  rglWidget_base::rglWidget_base(this_00);
  uVar6 = rgl_cur_msec;
  plVar2 = *(long **)(this_00 + 0x2e8);
  *(undefined4 *)(this_00 + 0x314) = 0;
  this_00[0x222] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x318) = 0;
  this_00[0x330] = (rglWidget_base)0x0;
  *(undefined8 *)(this_00 + 800) = uVar6;
  this_00[0x328] = (rglWidget_base)0x0;
  this_00[0x329] = (rglWidget_base)0x0;
  this_00[0x32a] = (rglWidget_base)0x0;
  *(undefined ***)this_00 = &PTR__rglText_box_simple_01417d48;
  *(undefined4 *)(this_00 + 0x32c) = 0x100;
  this_00[0x219] = (rglWidget_base)0x1;
  this_00[0x21a] = (rglWidget_base)0x1;
  *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x2e4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x1ac) = 0;
  *(undefined4 *)(this_00 + 0x1b0) = 0;
  if (plVar2 == (long *)0x0) {
    ppuVar9 = &PTR__rglText_box_simple_01417d48;
    *(undefined8 *)(this_00 + 0x1a4) = *(undefined8 *)(this_00 + 0x1ac);
  }
  else {
                    /* try { // try from 00dce741 to 00dce7d5 has its CatchHandler @ 00dcea32 */
    (**(code **)(*plVar2 + 0xe0))(plVar2,this_00);
    ppuVar9 = *(undefined ***)this_00;
    if ((code *)ppuVar9[0x1d] != rglWidget_base::update_children) {
      (*(code *)ppuVar9[0x1d])(this_00);
      ppuVar9 = *(undefined ***)this_00;
    }
  }
  local_22c = (float)(uVar8 | 0x4000);
  if ((code *)ppuVar9[0x22] == rglWidget_base::set_text_flags) {
    *(float *)(this_00 + 0x2dc) = local_22c;
    (*(code *)ppuVar9[0x2f])(this_00);
  }
  else {
    (*(code *)ppuVar9[0x22])(this_00,&local_22c);
  }
  local_228 = *(undefined4 *)(this + 0x2d0);
  local_224 = local_228;
  (**(code **)(*(long *)this_00 + 0x100))(this_00,&local_228);
  (**(code **)(*(long *)this_00 + 0x1e0))(this_00,this + 0x1b4);
  rglString::rglString(local_d8,"ui_");
                    /* try { // try from 00dce7e6 to 00dce7ea has its CatchHandler @ 00dcea4e */
  cVar4 = rglString::begins_with(local_178,local_d8);
  rglString::~rglString(local_d8);
  if (cVar4 == '\0') {
                    /* try { // try from 00dce811 to 00dcea04 has its CatchHandler @ 00dcea32 */
    (**(code **)(*(long *)this_00 + 0x198))(this_00,local_178);
  }
  else {
    pcVar3 = *(code **)(*(long *)this_00 + 0x198);
    if (local_164 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      uVar13 = 0;
      do {
        pcVar7 = (char *)rglString::operator[](local_178,uVar13);
        uVar13 = uVar13 + 1;
        uVar8 = ((int)*pcVar7 + uVar8 * 0x3b) % 0xdf3;
      } while (uVar13 < local_164);
    }
    uVar10 = (ulong)uVar8;
    lVar12 = (&language_manager)[uVar10 * 3];
    iVar5 = (int)((&DAT_0449f368)[uVar10 * 3] - lVar12 >> 3) * 0x286bca1b;
    if (iVar5 < 1) {
LAB_00dce9c0:
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,local_178);
      puVar11 = &DAT_044ddfb8;
    }
    else {
      lVar14 = 0;
      while( true ) {
        cVar4 = rglString::same_as((rglString *)(lVar12 + lVar14),local_178);
        if (cVar4 != '\0') break;
        lVar14 = lVar14 + 0x98;
        if (lVar14 == ((ulong)(iVar5 - 1) + 1) * 0x98) goto LAB_00dce9c0;
        lVar12 = (&language_manager)[uVar10 * 3];
      }
      puVar11 = (undefined *)(lVar14 + (&DAT_044b4228)[uVar10 * 3]);
    }
    (*pcVar3)(this_00,puVar11);
  }
  (**(code **)(*(long *)this + 0x1e8))(this,this_00);
  *(rglWidget_base **)(this + 0x3d0) = this_00;
  rglString::~rglString(local_218);
  rglString::~rglString(local_178);
  lVar12 = *(long *)(this + 0x3d0);
  *(undefined4 *)(lVar12 + 0x2fc) = *(undefined4 *)(this + 0x2fc);
  uVar1 = *(undefined4 *)(this + 0x300);
  *(undefined1 *)(lVar12 + 0x330) = 1;
  *(undefined4 *)(lVar12 + 0x300) = uVar1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

