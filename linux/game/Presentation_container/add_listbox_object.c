// Presentation_container::add_listbox_object()  Linux 0x1060160

/* Presentation_container::add_listbox_object() */

int __thiscall Presentation_container::add_listbox_object(Presentation_container *this)

{
  code *pcVar1;
  long *plVar2;
  rglWidget_base *this_00;
  rglWidget_base *prVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  rglWidget_base *local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  rglString local_158 [160];
  undefined4 local_b8;
  undefined4 local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x468);
                    /* try { // try from 0106019b to 0106019f has its CatchHandler @ 010606c9 */
  rglString::rglString((rglString *)&local_b8,"aa");
                    /* try { // try from 010601a3 to 010601a7 has its CatchHandler @ 01060747 */
  rglWidget_base::rglWidget_base(this_00);
  *(undefined ***)this_00 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 010601b9 to 010601bd has its CatchHandler @ 01060742 */
  rglString::rglString((rglString *)(this_00 + 0x318));
  *(undefined8 *)(this_00 + 0x3b0) = 0;
  *(undefined8 *)(this_00 + 0x3b8) = 0;
  *(undefined8 *)(this_00 + 0x3c0) = 0;
                    /* try { // try from 010601ea to 010601ee has its CatchHandler @ 0106073d */
  rglString::operator=((rglString *)(this_00 + 0x318),(rglString *)&local_b8);
  *(undefined4 *)(this_00 + 0x3c8) = 0;
  rglString::~rglString((rglString *)&local_b8);
  prVar3 = this_00 + 0x3f0;
  *(undefined ***)this_00 = &PTR__rglListbox_0142f9a8;
  *(undefined8 *)(this_00 + 0x3d8) = 0;
  *(undefined8 *)(this_00 + 0x3e0) = 0;
  *(undefined8 *)(this_00 + 1000) = 0;
  this_00[0x3cc] = (rglWidget_base)0x0;
  *(undefined4 *)(this_00 + 0x300) = 0;
  *(undefined4 *)(this_00 + 0x2fc) = 0;
  *(undefined4 *)(this_00 + 0x440) = 0x3e67ef9e;
  *(undefined4 *)(this_00 + 0x444) = 0x3ced9168;
  *(undefined4 *)(this_00 + 0x448) = 0x3c5d2f1b;
  *(undefined4 *)(this_00 + 0x44c) = 0x3c9374bc;
  *(undefined4 *)(this_00 + 0x450) = 0x3c9374bc;
  *(undefined4 *)(this_00 + 0x454) = 0x3ca3d70a;
  *(undefined4 *)(this_00 + 0x458) = 0x3c23d70a;
  this_00[0x45c] = (rglWidget_base)0x0;
  do {
    *(undefined8 *)prVar3 = 0;
    prVar3 = prVar3 + 8;
  } while (this_00 + 0x440 != prVar3);
  rglString::rglString((rglString *)&local_b8,"button_drop_child");
                    /* try { // try from 010602d7 to 010602db has its CatchHandler @ 0106073b */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  *(undefined8 *)(this_00 + 0x410) = uVar4;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"button_drop_child_clicked");
                    /* try { // try from 0106030f to 01060313 has its CatchHandler @ 010606c2 */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  *(undefined8 *)(this_00 + 0x408) = uVar4;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"button_drop_child_hl");
                    /* try { // try from 01060347 to 0106034b has its CatchHandler @ 01060767 */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  *(undefined8 *)(this_00 + 0x418) = uVar4;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_child_button_size_x");
                    /* try { // try from 0106037f to 01060383 has its CatchHandler @ 01060762 */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  *(undefined4 *)(this_00 + 0x440) = uVar5;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_child_button_size_y");
                    /* try { // try from 010603b8 to 010603bc has its CatchHandler @ 0106075d */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  *(undefined4 *)(this_00 + 0x444) = uVar5;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_child_button_position_x");
                    /* try { // try from 010603f1 to 010603f5 has its CatchHandler @ 01060758 */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  *(undefined4 *)(this_00 + 0x448) = uVar5;
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_child_button_text_size_y");
                    /* try { // try from 0106042a to 01060443 has its CatchHandler @ 01060753 */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  rglString::rglString(local_158,"combobox_child_button_text_size_x");
                    /* try { // try from 0106044e to 01060452 has its CatchHandler @ 01060751 */
  uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  *(undefined4 *)(this_00 + 0x44c) = uVar6;
  *(undefined4 *)(this_00 + 0x450) = uVar5;
  rglString::~rglString(local_158);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_child_button_text_position_y");
                    /* try { // try from 0106049f to 010604b8 has its CatchHandler @ 0106074c */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  rglString::rglString(local_158,"combobox_child_button_text_position_x");
                    /* try { // try from 010604c3 to 010604c7 has its CatchHandler @ 01060739 */
  uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  *(undefined4 *)(this_00 + 0x454) = uVar6;
  *(undefined4 *)(this_00 + 0x458) = uVar5;
  rglString::~rglString(local_158);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"combobox_text_size");
                    /* try { // try from 01060514 to 01060518 has its CatchHandler @ 01060737 */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  rglString::~rglString((rglString *)&local_b8);
  local_b8 = uVar5;
  local_b4 = uVar5;
  (**(code **)(*(long *)this_00 + 0x100))(this_00,&local_b8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x108);
  rglString::rglString((rglString *)&local_b8,"combobox_text_position_y");
                    /* try { // try from 01060584 to 0106059d has its CatchHandler @ 01060735 */
  uVar5 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_b8);
  rglString::rglString(local_158,"combobox_text_position_x");
                    /* try { // try from 010605a8 to 010605ac has its CatchHandler @ 01060730 */
  local_168 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  uStack_164 = uVar5;
  if (pcVar1 == rglWidget_base::set_text_position) {
    if ((*(uint *)(this_00 + 0x2dc) & 1) != 0) {
      *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this_00 + 0x2c8) = CONCAT44(uVar5,local_168);
  }
  else {
                    /* try { // try from 010606a8 to 010606aa has its CatchHandler @ 01060730 */
    (*pcVar1)(this_00,&local_168);
  }
  rglString::~rglString(local_158);
  rglString::~rglString((rglString *)&local_b8);
  pcVar1 = *(code **)(*(long *)this_00 + 0x198);
  rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 01060629 to 0106062b has its CatchHandler @ 010606c7 */
  (*pcVar1)(this_00,&local_b8);
  rglString::~rglString((rglString *)&local_b8);
  if (*(int *)(this + 0x40) < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),this_00);
  }
  else {
    plVar2 = *(long **)(*(long *)(*(long *)this + (long)*(int *)(this + 0x40) * 8) + 0x830);
    (**(code **)(*plVar2 + 0x1e8))(plVar2,this_00);
  }
  local_170 = this_00;
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)this,&local_170);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int)(*(long *)(this + 8) - *(long *)this >> 3) + -1;
}

