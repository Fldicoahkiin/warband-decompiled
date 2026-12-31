// Multiplayer_client_window::add_to_servers_table()  Linux 0xf315b0

/* Multiplayer_client_window::add_to_servers_table() */

void __thiscall Multiplayer_client_window::add_to_servers_table(Multiplayer_client_window *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulong uVar3;
  char cVar4;
  rglTable_row *prVar5;
  long lVar6;
  rglTable_string_cell *prVar7;
  long *plVar8;
  size_t __n;
  void *__dest;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  rglString *prVar13;
  rglTable_widget *this_00;
  void *__src;
  long lVar14;
  long in_FS_OFFSET;
  undefined4 uVar15;
  float fVar17;
  undefined8 uVar16;
  ulong local_1a8;
  bool local_184 [4];
  rglTable_row *local_180;
  long local_178;
  ulong local_170;
  long local_168;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,(rglString *)selected_module_name);
                    /* try { // try from 00f315f1 to 00f315f5 has its CatchHandler @ 00f32ca8 */
  cVar4 = is_item_from_workshop(&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar4 != '\0') {
    rglString::rglString((rglString *)&local_178,(rglString *)selected_module_name);
                    /* try { // try from 00f32c18 to 00f32c1c has its CatchHandler @ 00f32c61 */
    get_title_of_workshop_item(&local_d8,(rglString *)&local_178);
                    /* try { // try from 00f32c2a to 00f32c2e has its CatchHandler @ 00f32c5c */
    rglString::operator=((rglString *)selected_module_name,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_178);
    is_selected_module_from_steam = 1;
  }
  this_00 = *(rglTable_widget **)(this + 0x1b0);
  local_1a8 = (ulong)(int)(*(long *)(this_00 + 0x1778) - *(long *)(this_00 + 6000) >> 3);
  if (local_1a8 < (ulong)((DAT_03117e48 - DAT_03117e40 >> 3) * -0x7027027027027027)) {
    lVar14 = local_1a8 * 0x348;
    do {
      rglString::rglString((rglString *)&local_178,"_row");
                    /* try { // try from 00f31687 to 00f3168b has its CatchHandler @ 00f32cb1 */
      rglString::operator+(&local_d8,(rglString *)(this_00 + 0x318),(rglString *)&local_178);
                    /* try { // try from 00f31691 to 00f31695 has its CatchHandler @ 00f32caa */
      prVar5 = ::operator_new(0x3d8);
      *(undefined ***)prVar5 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(prVar5 + 8) = 0;
      uVar16 = rgl_cur_msec;
      *(undefined4 *)(prVar5 + 0x18) = 0;
      *(undefined4 *)(prVar5 + 0x28) = 0;
      *(undefined4 *)(prVar5 + 0x38) = 0;
      *(undefined4 *)(prVar5 + 0x48) = 0;
      *(undefined4 *)(prVar5 + 0x58) = 0;
      *(undefined8 *)(prVar5 + 0x10) = uVar16;
      *(undefined8 *)(prVar5 + 0x20) = uVar16;
      *(undefined8 *)(prVar5 + 0x30) = uVar16;
      *(undefined8 *)(prVar5 + 0x40) = uVar16;
      *(undefined8 *)(prVar5 + 0x50) = uVar16;
      *(undefined8 *)(prVar5 + 0x60) = uVar16;
      *(undefined8 *)(prVar5 + 0x70) = uVar16;
      *(undefined4 *)(prVar5 + 0x68) = 0;
                    /* try { // try from 00f31703 to 00f31707 has its CatchHandler @ 00f32cac */
      rglString::rglString((rglString *)(prVar5 + 0xe8));
      uVar16 = rgl_cur_msec;
      *(undefined4 *)(prVar5 + 0x188) = 0;
      *(undefined8 *)(prVar5 + 400) = uVar16;
                    /* try { // try from 00f31727 to 00f3172b has its CatchHandler @ 00f32cfe */
      rglString::rglString((rglString *)(prVar5 + 0x230));
      prVar5[0x198] = (rglTable_row)0x1;
      *(undefined4 *)(prVar5 + 0x1a4) = 0;
      *(undefined4 *)(prVar5 + 0x1a8) = 0;
      *(undefined4 *)(prVar5 + 0x1ac) = 0;
      *(undefined4 *)(prVar5 + 0x1b0) = 0;
      *(undefined8 *)(prVar5 + 0x2e8) = 0;
      *(undefined4 *)(prVar5 + 0x1c4) = 0;
      *(long *)(prVar5 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar5 + 8)] + -100000;
      lVar6 = 0;
      do {
        *(undefined8 *)(prVar5 + lVar6 * 8 + 0x1c8) = 0;
        prVar5[lVar6 + 0x218] = (rglTable_row)0x0;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 10);
      prVar5[0x218] = (rglTable_row)0x1;
      prVar5[0x21c] = (rglTable_row)0x1;
      *(undefined8 *)(prVar5 + 0x228) = 0;
      *(undefined4 *)(prVar5 + 0x2dc) = 0x11;
      *(undefined4 *)(prVar5 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(prVar5 + 0x2cc) = 0;
      *(undefined4 *)(prVar5 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(prVar5 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(prVar5 + 0x2e0) = 0xff000000;
      *(undefined4 *)(prVar5 + 0x2e4) = 0xff000000;
      prVar5[0x2d8] = (rglTable_row)0x0;
      *(undefined4 *)(prVar5 + 0xd8) = 0;
      *(undefined4 *)(prVar5 + 0xdc) = 0;
      *(undefined4 *)(prVar5 + 0xe0) = 0;
      *(undefined4 *)(prVar5 + 0xe4) = 0;
      *(undefined8 *)(prVar5 + 0x2f0) = 0;
      *(undefined4 *)(prVar5 + 0x2f8) = 0;
      *(undefined4 *)(prVar5 + 0x2fc) = 0;
      *(undefined4 *)(prVar5 + 0x300) = 1;
      *(undefined4 *)(prVar5 + 0x304) = 0;
      *(undefined4 *)(prVar5 + 0x308) = 0;
      *(undefined4 *)(prVar5 + 0x30c) = 0x3f800000;
      prVar5[0x222] = (rglTable_row)0x0;
      prVar5[0x223] = (rglTable_row)0x0;
      *(undefined4 *)(prVar5 + 0x1bc) = 0;
      *(undefined4 *)(prVar5 + 0x1c0) = 0;
      *(undefined4 *)(prVar5 + 0x1b4) = 0;
      *(undefined4 *)(prVar5 + 0x1b8) = 0;
      *(undefined4 *)(prVar5 + 0x78) = 0xbf800000;
      *(undefined4 *)(prVar5 + 0x7c) = 0xbf800000;
      *(undefined4 *)(prVar5 + 0x80) = 0xbf800000;
      *(undefined4 *)(prVar5 + 0x84) = 0xbf800000;
      *(undefined4 *)(prVar5 + 0x88) = 0xbf800000;
      *(undefined4 *)(prVar5 + 0x8c) = 0xbf800000;
      prVar5[0xd0] = (rglTable_row)0x0;
      prVar5[0xd1] = (rglTable_row)0x0;
      prVar5[0xd2] = (rglTable_row)0x0;
      prVar5[0xd3] = (rglTable_row)0x0;
      prVar5[0xd4] = (rglTable_row)0x0;
      prVar5[0xd5] = (rglTable_row)0x0;
      *(undefined4 *)(prVar5 + 0x19c) = 0x3f800000;
      *(undefined4 *)(prVar5 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar5 + 0x180) = 0;
      *(undefined4 *)(prVar5 + 0x310) = 0;
      *(undefined ***)prVar5 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00f31952 to 00f31956 has its CatchHandler @ 00f32cf9 */
      rglString::rglString((rglString *)(prVar5 + 0x318));
      *(undefined8 *)(prVar5 + 0x3b0) = 0;
      *(undefined8 *)(prVar5 + 0x3b8) = 0;
      *(undefined8 *)(prVar5 + 0x3c0) = 0;
                    /* try { // try from 00f31983 to 00f31987 has its CatchHandler @ 00f32d03 */
      rglString::operator=((rglString *)(prVar5 + 0x318),(rglString *)&local_d8);
      *(undefined4 *)(prVar5 + 0x3c8) = 0;
      *(undefined ***)prVar5 = &PTR__rglTable_row_01430de8;
      *(undefined4 *)(prVar5 + 0x3cc) = 0;
      prVar5[0x3d1] = (rglTable_row)0x1;
      rglString::~rglString((rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_178);
      lVar6 = *(long *)prVar5;
      if (*(code **)(lVar6 + 0x100) == rglWidget_base::set_text_size) {
        if ((*(uint *)(prVar5 + 0x2dc) & 2) != 0) {
          *(uint *)(prVar5 + 0x2dc) = *(uint *)(prVar5 + 0x2dc) & 0xfffffffd;
        }
        *(undefined8 *)(prVar5 + 0x2d0) = *(undefined8 *)(this_00 + 0x2d0);
        if ((*(uint *)(prVar5 + 0x2dc) & 0x300) == 0x200) {
          local_d8 = 0x3f4000003f800000;
          (**(code **)(lVar6 + 0xf0))(prVar5,&local_d8);
          lVar6 = *(long *)prVar5;
        }
        if (((byte)prVar5[0x2dd] & 2) == 0) goto LAB_00f31a1d;
        uVar16 = (**(code **)(lVar6 + 0x178))(prVar5);
        fVar17 = (float)((ulong)uVar16 >> 0x20);
        uVar15 = (undefined4)uVar16;
        if (((byte)prVar5[0x2dd] & 1) != 0) {
          uVar15 = *(undefined4 *)(prVar5 + 0x1b4);
        }
        local_d8 = CONCAT44(fVar17,uVar15);
        (**(code **)(*(long *)prVar5 + 0xf0))(prVar5,&local_d8);
        *(float *)(prVar5 + 0x2cc) = fVar17 - *(float *)(prVar5 + 0x2d4) * 0.63;
        (**(code **)(*(long *)prVar5 + 0x178))(prVar5);
        lVar6 = *(long *)prVar5;
        pcVar9 = *(code **)(lVar6 + 0x110);
        if (pcVar9 == rglWidget_base::set_text_flags) goto LAB_00f31a31;
LAB_00f32703:
        (*pcVar9)(prVar5,this_00 + 0x2dc);
      }
      else {
        (**(code **)(lVar6 + 0x100))(prVar5,this_00 + 0x2d0);
        lVar6 = *(long *)prVar5;
LAB_00f31a1d:
        pcVar9 = *(code **)(lVar6 + 0x110);
        if (pcVar9 != rglWidget_base::set_text_flags) goto LAB_00f32703;
LAB_00f31a31:
        *(undefined4 *)(prVar5 + 0x2dc) = *(undefined4 *)(this_00 + 0x2dc);
        (**(code **)(lVar6 + 0x178))(prVar5);
      }
      lVar6 = *(long *)prVar5;
      local_184[0] = false;
      local_184[1] = false;
      local_184[2] = false;
      local_184[3] = true;
      if (*(code **)(lVar6 + 0x180) == rglWidget_base::set_text_color) {
        *(undefined4 *)(prVar5 + 0x2e0) = 0xff000000;
      }
      else {
        (**(code **)(lVar6 + 0x180))(prVar5,local_184);
        lVar6 = *(long *)prVar5;
      }
      local_d8 = CONCAT44(*(float *)(this_00 + 0x2d4) * 1.1,
                          (*(float *)(this_00 + 0x1b4) - *(float *)(this_00 + 0x1790)) -
                          (*(float *)(this_00 + 0x1794) + *(float *)(this_00 + 0x1794)));
      (**(code **)(lVar6 + 0xf0))(prVar5,&local_d8);
      puVar1 = *(undefined8 **)(this_00 + 0x1778);
      if (puVar1 == *(undefined8 **)(this_00 + 0x1780)) {
        __src = *(void **)(this_00 + 6000);
        __n = (long)puVar1 - (long)__src;
        uVar11 = (long)__n >> 3;
        if (uVar11 == 0) {
          uVar11 = 8;
LAB_00f32b08:
          __dest = ::operator_new(uVar11);
          __src = *(void **)(this_00 + 6000);
          lVar6 = uVar11 + (long)__dest;
          __n = *(long *)(this_00 + 0x1778) - (long)__src;
        }
        else {
          uVar3 = uVar11 * 2;
          if ((uVar3 < uVar11) || (0x1fffffffffffffff < uVar3)) {
            uVar11 = 0xfffffffffffffff8;
            goto LAB_00f32b08;
          }
          if (uVar3 != 0) {
            uVar11 = uVar11 << 4;
            goto LAB_00f32b08;
          }
          lVar6 = 0;
          __dest = (void *)0x0;
        }
        if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
          *(undefined8 *)((long)__dest + __n) = prVar5;
          __src = *(void **)(this_00 + 6000);
          __n = *(long *)(this_00 + 0x1778) - (long)__src;
        }
        if ((long)__n >> 3 != 0) {
          __dest = memmove(__dest,__src,__n);
          __src = *(void **)(this_00 + 6000);
        }
        if (__src != (void *)0x0) {
          ::operator_delete(__src);
        }
        *(void **)(this_00 + 6000) = __dest;
        *(size_t *)(this_00 + 0x1778) = (long)__dest + __n + 8;
        *(long *)(this_00 + 0x1780) = lVar6;
      }
      else {
        lVar6 = 0;
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = prVar5;
          lVar6 = *(long *)(this_00 + 0x1778);
        }
        *(long *)(this_00 + 0x1778) = lVar6 + 8;
      }
      if (*(long *)(this_00 + 0x3d0) != 0) {
        plVar8 = *(long **)(*(long *)(this_00 + 0x3d0) + 0x830);
        lVar6 = *plVar8;
        if (*(code **)(lVar6 + 0x1e8) == rglContainer_widget::add_child) {
          puVar1 = (undefined8 *)plVar8[0x77];
          local_180 = prVar5;
          if (puVar1 == (undefined8 *)plVar8[0x78]) {
            std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
            _M_emplace_back_aux<rglWidget_base*>
                      ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar8 + 0x76),
                       (rglWidget_base **)&local_180);
            lVar6 = *plVar8;
          }
          else {
            if (puVar1 == (undefined8 *)0x0) {
              lVar10 = 0;
            }
            else {
              *puVar1 = prVar5;
              lVar10 = plVar8[0x77];
              lVar6 = *plVar8;
            }
            plVar8[0x77] = lVar10 + 8;
          }
          *(long **)(local_180 + 0x2e8) = plVar8;
          (**(code **)(lVar6 + 0xe0))(plVar8);
        }
        else {
          (**(code **)(lVar6 + 0x1e8))(plVar8,prVar5);
        }
      }
      prVar13 = (rglString *)(lVar14 + DAT_03117e40);
      prVar7 = (rglTable_string_cell *)
               rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      rglTable_string_cell::set_value(prVar7,prVar13);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0x9c);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31bf4 to 00f31bf8 has its CatchHandler @ 00f32ce5 */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31c04 to 00f31c06 has its CatchHandler @ 00f32cea */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 800);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31c77 to 00f31c7b has its CatchHandler @ 00f32cef */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31c87 to 00f31c89 has its CatchHandler @ 00f32cf4 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0x324);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31cfa to 00f31cfe has its CatchHandler @ 00f32c70 */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31d0a to 00f31d0c has its CatchHandler @ 00f32d42 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0xa4);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31d7d to 00f31d81 has its CatchHandler @ 00f32d3d */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31d8d to 00f31d8f has its CatchHandler @ 00f32d47 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0xa0);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31e00 to 00f31e04 has its CatchHandler @ 00f32d29 */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31e10 to 00f31e12 has its CatchHandler @ 00f32d2e */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      plVar8[99] = *(long *)(lVar6 + 0xa8);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_uint64_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f31e84 to 00f31e88 has its CatchHandler @ 00f32d33 */
        rglString::append((rglString *)&local_d8,(ulonglong *)(plVar8 + 99));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f31e94 to 00f31e96 has its CatchHandler @ 00f32d38 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = lVar14 + DAT_03117e40;
      prVar7 = (rglTable_string_cell *)
               rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      rglTable_string_cell::set_value(prVar7,(rglString *)(lVar6 + 0xb0));
      lVar6 = lVar14 + DAT_03117e40;
      prVar7 = (rglTable_string_cell *)
               rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      rglTable_string_cell::set_value(prVar7,(rglString *)(lVar6 + 0x148));
      cVar4 = rglString::same_as((rglString *)(lVar14 + DAT_03117e40 + 0x148),
                                 (rglString *)selected_module_name);
      if (cVar4 == '\0') {
        lVar6 = lVar14 + DAT_03117e40;
        prVar7 = (rglTable_string_cell *)
                 rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
        rglTable_string_cell::set_value(prVar7,(rglString *)(lVar6 + 0x278));
LAB_00f325cb:
        lVar6 = lVar14 + DAT_03117e40;
        prVar7 = (rglTable_string_cell *)
                 rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
        rglTable_string_cell::set_value(prVar7,(rglString *)(lVar6 + 0x1e0));
      }
      else {
        rglString::clear((rglString *)(basic_game + 0x2cc0));
        local_d8 = (long)*(int *)(DAT_03117e40 + 0xa4 + lVar14);
        local_d0 = 0;
        if (*(int *)(cur_game + 0x194f4) != 0) {
          rglString::same_as((rglString *)(script_manager + 0x31e8),
                             (rglString *)(cur_game + 0x194f8));
        }
        local_184[0] = true;
        local_184[1] = false;
        local_184[2] = false;
        local_184[3] = false;
        if (-1 < DAT_040f3e48) {
          Statement_block::run_aux
                    (DAT_040f3e48 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                     (longlong *)local_184,(int)&local_d8);
        }
        if ((int)basic_game._11476_4_ < 1) {
          lVar6 = lVar14 + DAT_03117e40;
          prVar7 = (rglTable_string_cell *)
                   rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
          rglTable_string_cell::set_value(prVar7,(rglString *)(lVar6 + 0x278));
        }
        else {
          prVar7 = (rglTable_string_cell *)
                   rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
          rglTable_string_cell::set_value(prVar7,(rglString *)(basic_game + 0x2cc0));
        }
        rglString::clear((rglString *)(basic_game + 0x2cc0));
        local_d8 = (long)*(int *)(DAT_03117e40 + 0xa0 + lVar14);
        local_d0 = 0;
        if (*(int *)(cur_game + 0x194f4) != 0) {
          rglString::same_as((rglString *)(script_manager + 0x3098),
                             (rglString *)(cur_game + 0x194f8));
        }
        local_184[0] = true;
        local_184[1] = false;
        local_184[2] = false;
        local_184[3] = false;
        if (-1 < DAT_040f3e44) {
          Statement_block::run_aux
                    (DAT_040f3e44 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                     (longlong *)local_184,(int)&local_d8);
        }
        if ((int)basic_game._11476_4_ < 1) goto LAB_00f325cb;
        prVar7 = (rglTable_string_cell *)
                 rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
        rglTable_string_cell::set_value(prVar7,(rglString *)(basic_game + 0x2cc0));
      }
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0x310);
      *(undefined4 *)(plVar8 + 99) = *(undefined4 *)(lVar6 + 0x314);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_player_count_cell::get_value_text) {
        rglString::rglString((rglString *)&local_178);
                    /* try { // try from 00f320f9 to 00f3210f has its CatchHandler @ 00f32c6e */
        rglString::append((rglString *)&local_178,(int *)((long)plVar8 + 0x314));
        rglString::rglString((rglString *)&local_d8,"/");
                    /* try { // try from 00f3211b to 00f3211f has its CatchHandler @ 00f32d6a */
        rglString::append((rglString *)&local_178,(rglString *)&local_d8);
        rglString::~rglString((rglString *)&local_d8);
                    /* try { // try from 00f32137 to 00f3213b has its CatchHandler @ 00f32c6e */
        rglString::append((rglString *)&local_178,(int *)(plVar8 + 99));
      }
      else {
        (*pcVar2)((rglString *)&local_178,plVar8);
      }
                    /* try { // try from 00f32142 to 00f32144 has its CatchHandler @ 00f32d60 */
      (*pcVar9)(plVar8,(rglString *)&local_178);
      rglString::~rglString((rglString *)&local_178);
      lVar6 = lVar14 + DAT_03117e40;
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(undefined4 *)((long)plVar8 + 0x314) = *(undefined4 *)(lVar6 + 0x98);
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_int_cell::get_value_text) {
        rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f321b0 to 00f321b4 has its CatchHandler @ 00f32d65 */
        rglString::append((rglString *)&local_d8,(int *)((long)plVar8 + 0x314));
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f321c0 to 00f321c2 has its CatchHandler @ 00f32d4c */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      iVar12 = *(int *)(DAT_03117e40 + 0x31c + lVar14);
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(bool *)((long)plVar8 + 0x314) = iVar12 != 0;
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_bool_cell::get_value_text) {
        if (iVar12 == 0) {
          rglString::rglString((rglString *)&local_d8,"");
        }
        else {
          rglString::rglString((rglString *)&local_d8,"X");
        }
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f32248 to 00f32249 has its CatchHandler @ 00f32d51 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      iVar12 = *(int *)(DAT_03117e40 + 0x318 + lVar14);
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(bool *)((long)plVar8 + 0x314) = iVar12 != 0;
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_bool_cell::get_value_text) {
        if (iVar12 == 0) {
          rglString::rglString((rglString *)&local_d8,"");
        }
        else {
          rglString::rglString((rglString *)&local_d8,"X");
        }
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f322cf to 00f322d0 has its CatchHandler @ 00f32d56 */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      lVar6 = *(long *)(DAT_03117e40 + 0xa8 + lVar14);
      plVar8 = (long *)rglTable_widget::row_add_cell(*(rglTable_widget **)(this + 0x1b0),prVar5);
      *(bool *)((long)plVar8 + 0x314) = lVar6 != 0;
      pcVar9 = *(code **)(*plVar8 + 0x198);
      pcVar2 = *(code **)(*plVar8 + 0x1e8);
      if (pcVar2 == rglTable_bool_cell::get_value_text) {
        if (lVar6 == 0) {
          rglString::rglString((rglString *)&local_d8,"");
        }
        else {
          rglString::rglString((rglString *)&local_d8,"X");
        }
      }
      else {
        (*pcVar2)(&local_d8,plVar8);
      }
                    /* try { // try from 00f32356 to 00f32357 has its CatchHandler @ 00f32d5b */
      (*pcVar9)(plVar8,&local_d8);
      rglString::~rglString((rglString *)&local_d8);
      cVar4 = rglString::same_as((rglString *)(lVar14 + DAT_03117e40 + 0x148),
                                 (rglString *)selected_module_name);
      if (cVar4 != '\0') {
        uVar11 = 0;
        rglString::rglString((rglString *)&local_d8);
        lVar10 = lVar14 + DAT_03117e40;
        lVar6 = *(long *)(lVar10 + 0x328);
        if (*(long *)(lVar10 + 0x330) - lVar6 >> 2 != 0) {
          do {
            local_168 = (long)*(int *)(lVar6 + uVar11 * 4);
            local_178 = (long)*(int *)(lVar10 + 0xa4);
            local_170 = uVar11;
            if (*(int *)(cur_game + 0x194f4) != 0) {
              rglString::same_as((rglString *)(script_manager + 0x35d8),
                                 (rglString *)(cur_game + 0x194f8));
            }
            local_184[0] = true;
            local_184[1] = false;
            local_184[2] = false;
            local_184[3] = false;
            if (-1 < DAT_040f3e54) {
                    /* try { // try from 00f3279a to 00f32884 has its CatchHandler @ 00f32c72 */
              Statement_block::run_aux
                        (DAT_040f3e54 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                         (longlong *)local_184,(int)(rglString *)&local_178);
            }
            if (0 < (int)basic_game._11476_4_) {
              rglString::append((rglString *)&local_d8,(rglString *)(basic_game + 0x2cc0));
              rglString::append((rglString *)&local_d8,'\n');
            }
            lVar10 = lVar14 + DAT_03117e40;
            uVar11 = uVar11 + 1;
            lVar6 = *(long *)(lVar10 + 0x328);
          } while (uVar11 < (ulong)(*(long *)(lVar10 + 0x330) - lVar6 >> 2));
        }
        if (*(code **)(*(long *)prVar5 + 0x10) == rglWidget_base::set_tooltip_text) {
          rglString::operator=((rglString *)(prVar5 + 0xe8),(rglString *)&local_d8);
        }
        else {
                    /* try { // try from 00f32ba3 to 00f32ba4 has its CatchHandler @ 00f32c72 */
          (**(code **)(*(long *)prVar5 + 0x10))(prVar5,&local_d8);
        }
        rglString::~rglString((rglString *)&local_d8);
      }
      local_1a8 = local_1a8 + 1;
      lVar14 = lVar14 + 0x348;
      this_00 = *(rglTable_widget **)(this + 0x1b0);
    } while (local_1a8 < (ulong)((DAT_03117e48 - DAT_03117e40 >> 3) * -0x7027027027027027));
  }
  local_184[0] = true;
  local_184[1] = true;
  local_184[2] = true;
  local_184[3] = true;
  rglTable_widget::sort_values(this_00,(int *)local_184);
  apply_filter(this);
  rglTable_widget::update_table(*(rglTable_widget **)(this + 0x1b0));
  if (((0 < *(int *)(this + 0x1d4)) && (0 < *(int *)(this + 600))) &&
     (lVar14 = *(long *)(*(long *)(this + 0x1b0) + 6000),
     0 < (int)(*(long *)(*(long *)(this + 0x1b0) + 0x1778) - lVar14 >> 3))) {
    lVar6 = 0;
    iVar12 = 0;
    do {
      rglString::rglString
                ((rglString *)&local_d8,
                 (rglString *)(**(long **)(*(long *)(lVar14 + lVar6) + 0x3b0) + 0x318));
                    /* try { // try from 00f324a5 to 00f324a9 has its CatchHandler @ 00f32c66 */
      cVar4 = rglString::same_as((rglString *)(this + 0x1c0),(rglString *)&local_d8);
      if ((cVar4 != '\0') &&
         (*(int *)(this + 600) ==
          *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(this + 0x1b0) + 6000) + lVar6)
                                      + 0x3b0) + 8) + 0x314))) {
        rglString::~rglString((rglString *)&local_d8);
        plVar8 = *(long **)(this + 0x1b0);
        if (*(code **)(*plVar8 + 0x88) == rglTable_widget::set_value_i) {
          lVar14 = plVar8[0x2ee];
          *(int *)(plVar8 + 0x5f) = iVar12;
          if (plVar8[0x2ef] - lVar14 >> 3 != 0) {
            uVar11 = 0;
            do {
              lVar6 = uVar11 * 8;
              local_184[0] = iVar12 == (int)uVar11;
              uVar11 = uVar11 + 1;
              rglTable_row::set_selected(*(rglTable_row **)(lVar14 + lVar6),local_184);
              lVar14 = plVar8[0x2ee];
            } while (uVar11 < (ulong)(plVar8[0x2ef] - lVar14 >> 3));
          }
        }
        else {
          (**(code **)(*plVar8 + 0x88))(plVar8,iVar12);
        }
        break;
      }
      iVar12 = iVar12 + 1;
      lVar6 = lVar6 + 8;
      rglString::~rglString((rglString *)&local_d8);
      lVar14 = *(long *)(*(long *)(this + 0x1b0) + 6000);
    } while (iVar12 < (int)(*(long *)(*(long *)(this + 0x1b0) + 0x1778) - lVar14 >> 3));
  }
  *(undefined4 *)(this + 0x1b8) = DAT_03117e70;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

