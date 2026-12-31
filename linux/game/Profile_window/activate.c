// Profile_window::activate()  Linux 0xf5fc60

/* Profile_window::activate() */

void __thiscall Profile_window::activate(Profile_window *this)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  rglMesh *this_00;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  *(undefined4 *)(this + 0x1a0) = 0xffffffff;
  *(undefined4 *)(this + 0x1a4) = 0xffffffff;
  *(undefined4 *)(this + 0x1a8) = 0xffffffff;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString(local_c8,"profile");
                    /* try { // try from 00f5fcc6 to 00f5fcca has its CatchHandler @ 00f6040e */
  uVar4 = widget_create_root_window(local_c8,false);
  *(undefined8 *)(this + 0x150) = uVar4;
  rglString::~rglString(local_c8);
  pcVar1 = *(code **)(**(long **)(this + 0x150) + 0x120);
  rglString::rglString(local_c8,"mp_ui_profile");
                    /* try { // try from 00f5fd0f to 00f5fd2a has its CatchHandler @ 00f6044b */
  this_00 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
  uVar4 = rglMesh::create_copy(this_00);
  (*pcVar1)(*(undefined8 *)(this + 0x150),0,uVar4);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = 0.0;
  local_174 = -1.0;
  local_178 = -1.0;
  rglString::rglString(local_c8,"ui_back");
                    /* try { // try from 00f5fd7c to 00f5fd80 has its CatchHandler @ 00f6043a */
  rglString::rglString(local_168,"exit_button");
                    /* try { // try from 00f5fdb7 to 00f5fdbb has its CatchHandler @ 00f60438 */
  uVar4 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_178,
                     &local_174,&local_170,(int *)&local_16c);
  *(undefined8 *)(this + 0x158) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  rglString::rglString(local_c8,"ui_create");
                    /* try { // try from 00f5fdfc to 00f5fe00 has its CatchHandler @ 00f60436 */
  rglString::rglString(local_168,"create_button");
                    /* try { // try from 00f5fe25 to 00f5fe29 has its CatchHandler @ 00f60413 */
  uVar4 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x160) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  rglString::rglString(local_c8,"ui_edit");
                    /* try { // try from 00f5fe66 to 00f5fe6a has its CatchHandler @ 00f60453 */
  rglString::rglString(local_168,"edit_button");
                    /* try { // try from 00f5fe8f to 00f5fe93 has its CatchHandler @ 00f6045b */
  uVar4 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x178) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  rglString::rglString(local_c8,"ui_delete");
                    /* try { // try from 00f5fed0 to 00f5fed4 has its CatchHandler @ 00f60459 */
  rglString::rglString(local_168,"delete_button");
                    /* try { // try from 00f5fef9 to 00f5fefd has its CatchHandler @ 00f60457 */
  uVar4 = widget_create_medium_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,-1.0,-1.0,0.0);
  *(undefined8 *)(this + 0x180) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = 0.0;
  local_174 = -1.0;
  local_178 = -1.0;
  rglString::rglString(local_c8,"ui_join_game");
                    /* try { // try from 00f5ff62 to 00f5ff66 has its CatchHandler @ 00f60455 */
  rglString::rglString(local_168,"join_button");
                    /* try { // try from 00f5ff9d to 00f5ffa1 has its CatchHandler @ 00f60440 */
  uVar4 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_178,
                     &local_174,&local_170,(int *)&local_16c);
  *(undefined8 *)(this + 0x168) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = 0.0;
  local_174 = -1.0;
  local_178 = -1.0;
  rglString::rglString(local_c8,"ui_host_game");
                    /* try { // try from 00f60008 to 00f6000c has its CatchHandler @ 00f6043e */
  rglString::rglString(local_168,"host_button");
                    /* try { // try from 00f60043 to 00f60047 has its CatchHandler @ 00f6043c */
  uVar4 = widget_create_transparent_button
                    (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_178,
                     &local_174,&local_170,(int *)&local_16c);
  *(undefined8 *)(this + 0x170) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = -1.0;
  local_174 = -1.0;
  rglString::rglString(local_c8,"ui_choose_profile");
                    /* try { // try from 00f600a4 to 00f600a8 has its CatchHandler @ 00f60442 */
  rglString::rglString(local_168,"text_choose_profile");
                    /* try { // try from 00f600d3 to 00f600d7 has its CatchHandler @ 00f6044f */
  uVar4 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_174,
                             &local_170,&local_16c);
  *(undefined8 *)(this + 400) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = -1.0;
  local_174 = -1.0;
  rglString::rglString(local_c8,"ui_multiplayer");
                    /* try { // try from 00f60132 to 00f60136 has its CatchHandler @ 00f6044d */
  rglString::rglString(local_168,"text_multiplayer");
                    /* try { // try from 00f60161 to 00f60165 has its CatchHandler @ 00f60451 */
  uVar4 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_174,
                             &local_170,&local_16c);
  *(undefined8 *)(this + 0x198) = uVar4;
  rglString::~rglString(local_168);
  rglString::~rglString(local_c8);
  local_16c = 0.0;
  local_170 = -1.0;
  local_174 = -1.0;
  rglString::rglString(local_c8,"profiles_combo");
                    /* try { // try from 00f601d7 to 00f601db has its CatchHandler @ 00f60449 */
  uVar4 = widget_create_combo_button
                    (*(rglContainer_widget **)(this + 0x150),local_c8,&local_174,&local_170,
                     &local_16c);
  *(undefined8 *)(this + 0x188) = uVar4;
  lVar6 = 0;
  rglString::~rglString(local_c8);
  uVar7 = 1;
  if ((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075 == 0) {
    if (-1 < multiplayer_data) {
LAB_00f6027c:
      (**(code **)(**(long **)(this + 0x188) + 0x88))();
      goto LAB_00f60293;
    }
  }
  else {
    while( true ) {
      lVar5 = DAT_03117e28 + lVar6;
      lVar6 = lVar6 + 0x118;
      (**(code **)(**(long **)(this + 0x188) + 0x208))(*(long **)(this + 0x188),lVar5);
      if ((ulong)((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075) <= uVar7) break;
      uVar7 = uVar7 + 1;
    }
    if (-1 < multiplayer_data) goto LAB_00f6027c;
LAB_00f60293:
    iVar3 = DAT_040f3f5c;
    if ((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075 != 0) goto joined_r0x00f602b9;
  }
  plVar2 = *(long **)(this + 0x168);
  if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar2 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x1c8))();
  }
  plVar2 = *(long **)(this + 0x170);
  if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar2 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x1c8))();
  }
  plVar2 = *(long **)(this + 0x180);
  if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar2 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x1c8))();
  }
  iVar3 = DAT_040f3f5c;
  plVar2 = *(long **)(this + 0x178);
  if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar2 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x1c8))();
    iVar3 = DAT_040f3f5c;
  }
joined_r0x00f602b9:
  if (iVar3 < 0) {
    plVar2 = *(long **)(this + 0x170);
    if (*(code **)(*plVar2 + 0x1c8) == rglButton_base::disable) {
      *(undefined1 *)((long)plVar2 + 0x222) = 0;
      *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 2;
    }
    else {
      (**(code **)(*plVar2 + 0x1c8))();
    }
  }
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 600) = 0;
  create_character_image(this);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

