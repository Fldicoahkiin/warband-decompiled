// create_listbox(rglContainer_widget*, rglString const&, float, float, float)  Linux 0xee4d10

/* create_listbox(rglContainer_widget*, rglString const&, float, float, float) */

rglContainer_widget *
create_listbox(rglContainer_widget *param_1,rglString *param_2,float param_3,float param_4,
              float param_5)

{
  long *plVar1;
  long lVar2;
  rglContainer_widget *this;
  rglContainer_widget *prVar3;
  undefined8 uVar4;
  code *pcVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float local_178;
  undefined4 uStack_174;
  rglString local_168 [160];
  undefined4 local_c8;
  undefined4 local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x468);
                    /* try { // try from 00ee4d62 to 00ee4d66 has its CatchHandler @ 00ee53e8 */
  rglString::rglString((rglString *)&local_c8,"aa");
                    /* try { // try from 00ee4d72 to 00ee4d76 has its CatchHandler @ 00ee5383 */
  rglContainer_widget::rglContainer_widget(this,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  prVar3 = this + 0x3f0;
  *(undefined ***)this = &PTR__rglListbox_0142f9a8;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 1000) = 0;
  this[0x3cc] = (rglContainer_widget)0x0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x440) = 0x3e67ef9e;
  *(undefined4 *)(this + 0x444) = 0x3ced9168;
  *(undefined4 *)(this + 0x448) = 0x3c5d2f1b;
  *(undefined4 *)(this + 0x44c) = 0x3c9374bc;
  *(undefined4 *)(this + 0x450) = 0x3c9374bc;
  *(undefined4 *)(this + 0x454) = 0x3ca3d70a;
  *(undefined4 *)(this + 0x458) = 0x3c23d70a;
  this[0x45c] = (rglContainer_widget)0x0;
  do {
    *(undefined8 *)prVar3 = 0;
    prVar3 = prVar3 + 8;
  } while (prVar3 != this + 0x440);
  plVar1 = *(long **)(this + 0x2e8);
  *(float *)(this + 0x1ac) = param_3;
  *(float *)(this + 0x1b0) = param_4;
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    pcVar5 = rglContainer_widget::update_children;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,this);
    pcVar5 = *(code **)(*(long *)this + 0xe8);
  }
  (*pcVar5)(this);
  pcVar5 = *(code **)(*(long *)this + 0x208);
  rglString::rglString((rglString *)&local_c8,"button_drop_child");
                    /* try { // try from 00ee4ea8 to 00ee4eac has its CatchHandler @ 00ee53c9 */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar5 == rglListbox::set_child_mesh) {
    *(undefined8 *)(this + 0x410) = uVar4;
    this[0x45c] = (rglContainer_widget)0x0;
  }
  else {
                    /* try { // try from 00ee5363 to 00ee5365 has its CatchHandler @ 00ee53c9 */
    (*pcVar5)(this,4,uVar4);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar5 = *(code **)(*(long *)this + 0x208);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_clicked");
                    /* try { // try from 00ee4efe to 00ee4f02 has its CatchHandler @ 00ee5388 */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar5 == rglListbox::set_child_mesh) {
    *(undefined8 *)(this + 0x408) = uVar4;
    this[0x45c] = (rglContainer_widget)0x0;
  }
  else {
                    /* try { // try from 00ee534b to 00ee534d has its CatchHandler @ 00ee5388 */
    (*pcVar5)(this,3,uVar4);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar5 = *(code **)(*(long *)this + 0x208);
  rglString::rglString((rglString *)&local_c8,"button_drop_child_hl");
                    /* try { // try from 00ee4f54 to 00ee4f58 has its CatchHandler @ 00ee53cb */
  uVar4 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  if (pcVar5 == rglListbox::set_child_mesh) {
    *(undefined8 *)(this + 0x418) = uVar4;
    this[0x45c] = (rglContainer_widget)0x0;
  }
  else {
                    /* try { // try from 00ee537b to 00ee537d has its CatchHandler @ 00ee53cb */
    (*pcVar5)(this,5,uVar4);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar5 = *(code **)(*(long *)this + 0xf0);
  rglString::rglString((rglString *)&local_c8,"combobox_button_size_y");
                    /* try { // try from 00ee4faa to 00ee4fc3 has its CatchHandler @ 00ee53d2 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_button_size_x");
                    /* try { // try from 00ee4fce to 00ee4ff5 has its CatchHandler @ 00ee53cd */
  local_178 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_168);
  local_178 = local_178 * param_5;
  uStack_174 = uVar6;
  (*pcVar5)(this,&local_178);
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_x");
                    /* try { // try from 00ee502c to 00ee5030 has its CatchHandler @ 00ee53da */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x440) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_size_y");
                    /* try { // try from 00ee5065 to 00ee5069 has its CatchHandler @ 00ee53d8 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x444) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_position_x");
                    /* try { // try from 00ee509e to 00ee50a2 has its CatchHandler @ 00ee53d6 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  *(undefined4 *)(this + 0x448) = uVar6;
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_size_y");
                    /* try { // try from 00ee50d7 to 00ee50f0 has its CatchHandler @ 00ee53d4 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_size_x");
                    /* try { // try from 00ee50fb to 00ee50ff has its CatchHandler @ 00ee53e2 */
  fVar7 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this + 0x450) = uVar6;
  *(float *)(this + 0x44c) = fVar7 / param_5;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_child_button_text_position_y");
                    /* try { // try from 00ee5152 to 00ee516b has its CatchHandler @ 00ee53e0 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_child_button_text_position_x");
                    /* try { // try from 00ee5176 to 00ee517a has its CatchHandler @ 00ee53de */
  uVar8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_168);
  *(undefined4 *)(this + 0x454) = uVar8;
  *(undefined4 *)(this + 0x458) = uVar6;
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"combobox_text_size");
                    /* try { // try from 00ee51c7 to 00ee51cb has its CatchHandler @ 00ee53dc */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  local_c8 = uVar6;
  local_c4 = uVar6;
  (**(code **)(*(long *)this + 0x100))(this,&local_c8);
  pcVar5 = *(code **)(*(long *)this + 0x108);
  rglString::rglString((rglString *)&local_c8,"combobox_text_position_y");
                    /* try { // try from 00ee5237 to 00ee5250 has its CatchHandler @ 00ee53e6 */
  uVar6 = rglIni_file::get_float_value_with_key
                    ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString(local_168,"combobox_text_position_x");
                    /* try { // try from 00ee525b to 00ee525f has its CatchHandler @ 00ee53e4 */
  local_178 = (float)rglIni_file::get_float_value_with_key
                               ((rglIni_file *)game_variables_ini,local_168);
  uStack_174 = uVar6;
  if (pcVar5 == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(uVar6,local_178);
  }
  else {
                    /* try { // try from 00ee5338 to 00ee533a has its CatchHandler @ 00ee53e4 */
    (*pcVar5)(this,&local_178);
  }
  rglString::~rglString(local_168);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(*(long *)this + 0x198))(this,param_2);
  lVar2 = *(long *)param_1;
  *(float *)(this + 0x19c) = param_5;
  *(undefined4 *)(this + 0x1a0) = 0x3f800000;
  (**(code **)(lVar2 + 0x1e8))(param_1,this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

