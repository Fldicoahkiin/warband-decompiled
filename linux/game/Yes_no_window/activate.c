// Yes_no_window::activate()  Linux 0xf68d00

/* Yes_no_window::activate() */

void __thiscall Yes_no_window::activate(Yes_no_window *this)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  rglString *prVar4;
  rglContainer_widget *this_00;
  rglMesh *this_01;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long in_FS_OFFSET;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_174;
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 8) == 0) {
    rglString::rglString(local_c8,"ui_ok");
                    /* try { // try from 00f68d4a to 00f68d5d has its CatchHandler @ 00f69a11 */
    prVar4 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_c8)
    ;
    rglString::operator=((rglString *)(this + 0x3b0),prVar4);
    rglString::~rglString(local_c8);
  }
  rglString::rglString(local_c8,"yes_no");
                    /* try { // try from 00f68d78 to 00f68d7c has its CatchHandler @ 00f69a0b */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f68d86 to 00f68d8a has its CatchHandler @ 00f69a3d */
  rglContainer_widget::rglContainer_widget(this_00,local_c8);
  *(undefined ***)this_00 = &PTR__rglPopup_01418348;
  this_00[0x3cc] = (rglContainer_widget)0x0;
  *(rglContainer_widget **)(this + 0x150) = this_00;
  rglString::~rglString(local_c8);
  plVar1 = *(long **)(this + 0x150);
  local_178 = 0x3f000000;
  local_174 = 0x3ee147ae;
  plVar2 = (long *)plVar1[0x5d];
  *(undefined4 *)((long)plVar1 + 0x1ac) = 0x3e800000;
  *(undefined4 *)(plVar1 + 0x36) = 0x3e4ccccd;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  (**(code **)(**(long **)(this + 0x150) + 0xf0))(*(long **)(this + 0x150),&local_178);
  rglString::rglString(local_c8,"message_window");
                    /* try { // try from 00f68e34 to 00f68e40 has its CatchHandler @ 00f69a44 */
  this_01 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_c8);
  uVar5 = rglMesh::create_copy(this_01);
  rglString::~rglString(local_c8);
  (**(code **)(**(long **)(this + 0x150) + 0x120))(*(long **)(this + 0x150),0,uVar5);
  local_180 = (rglPopup *)((ulong)local_180._4_4_ << 0x20);
  local_184 = -1.0;
  local_188 = -1.0;
  rglString::rglString(local_c8,"text_title");
                    /* try { // try from 00f68eb2 to 00f68eb6 has its CatchHandler @ 00f69a42 */
  uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                             (rglString *)(this + 0x318),&local_188,&local_184,(float *)&local_180);
  *(undefined8 *)(this + 0x158) = uVar5;
  rglString::~rglString(local_c8);
  iVar3 = *(int *)(this + 8);
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
  local_184 = -1.0;
  local_188 = -1.0;
  if (iVar3 == 6) {
    rglString::rglString(local_c8,"text_question_with_text_box");
                    /* try { // try from 00f69178 to 00f6917c has its CatchHandler @ 00f69a35 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                               (rglString *)(this + 0x20),&local_188,&local_184,(float *)&local_180)
    ;
    *(undefined8 *)(this + 0x160) = uVar5;
    rglString::~rglString(local_c8);
    rglString::rglString(local_c8,"button1");
                    /* try { // try from 00f691b9 to 00f691bd has its CatchHandler @ 00f69a33 */
    uVar5 = widget_create_medium_button
                      (*(rglContainer_widget **)(this + 0x150),local_c8,(rglString *)(this + 0x3b0),
                       -1.0,-1.0,0.0);
    *(undefined8 *)(this + 0x180) = uVar5;
    rglString::~rglString(local_c8);
    rglString::rglString(local_c8,"button2");
                    /* try { // try from 00f691fa to 00f691fe has its CatchHandler @ 00f69a31 */
    uVar5 = widget_create_medium_button
                      (*(rglContainer_widget **)(this + 0x150),local_c8,(rglString *)(this + 0x448),
                       -1.0,-1.0,0.0);
    *(undefined8 *)(this + 0x188) = uVar5;
    rglString::~rglString(local_c8);
    prVar4 = *(rglString **)(this + 0x1c0);
    local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
    local_184 = 0.0;
    local_188 = 0.0;
    local_18c = -1.0;
    local_190 = -1.0;
    rglString::rglString(local_c8,"generic_text_box_simple_1");
                    /* try { // try from 00f69286 to 00f6928a has its CatchHandler @ 00f69a2f */
    uVar5 = widget_create_text_box_simple
                      (*(rglContainer_widget **)(this + 0x150),local_c8,prVar4,&local_190,&local_18c
                       ,&local_188,&local_184,(int *)&local_180);
    *(undefined8 *)(this + 400) = uVar5;
  }
  else {
    if (iVar3 != 5) {
      if (iVar3 == 4) {
        rglString::rglString(local_c8,"text_question_with_text_box");
                    /* try { // try from 00f69630 to 00f69634 has its CatchHandler @ 00f69a1f */
        uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                   (rglString *)(this + 0x20),&local_188,&local_184,
                                   (float *)&local_180);
        *(undefined8 *)(this + 0x160) = uVar5;
        rglString::~rglString(local_c8);
        rglString::rglString(local_c8,"button1");
                    /* try { // try from 00f69671 to 00f69675 has its CatchHandler @ 00f69a1d */
        uVar5 = widget_create_medium_button
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x3b0),-1.0,-1.0,0.0);
        *(undefined8 *)(this + 0x180) = uVar5;
        rglString::~rglString(local_c8);
        rglString::rglString(local_c8,"button2");
                    /* try { // try from 00f696b2 to 00f696b6 has its CatchHandler @ 00f69a1b */
        uVar5 = widget_create_medium_button
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x448),-1.0,-1.0,0.0);
        *(undefined8 *)(this + 0x188) = uVar5;
        rglString::~rglString(local_c8);
        local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
        local_184 = -1.0;
        local_188 = -1.0;
        rglString::rglString(local_c8,"generic_text_box");
                    /* try { // try from 00f69717 to 00f6971b has its CatchHandler @ 00f69a19 */
        uVar5 = widget_create_text_box
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x1d8),&local_188,&local_184,(float *)&local_180);
        *(undefined8 *)(this + 0x168) = uVar5;
        rglString::~rglString(local_c8);
        (**(code **)(**(long **)(this + 0x168) + 0x170))();
        local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
        local_184 = -1.0;
        local_188 = -1.0;
        rglString::rglString(local_c8,"text_generic_combo");
                    /* try { // try from 00f6978c to 00f69790 has its CatchHandler @ 00f69a17 */
        uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                   (rglString *)(this + 0x270),&local_188,&local_184,
                                   (float *)&local_180);
        *(undefined8 *)(this + 0x170) = uVar5;
        rglString::~rglString(local_c8);
        local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
        local_184 = -1.0;
        local_188 = -1.0;
        rglString::rglString(local_c8,"generic_combo");
                    /* try { // try from 00f697ea to 00f697ee has its CatchHandler @ 00f69a15 */
        uVar5 = widget_create_combo_button
                          (*(rglContainer_widget **)(this + 0x150),local_c8,&local_188,&local_184,
                           (float *)&local_180);
        *(undefined8 *)(this + 0x178) = uVar5;
        lVar7 = 0;
        rglString::~rglString(local_c8);
        iVar3 = 0;
        if (0 < *(int *)(this + 0x310)) {
          do {
            lVar6 = lVar7 + *(long *)(this + 0x308);
            lVar7 = lVar7 + 0x98;
            (**(code **)(**(long **)(this + 0x178) + 0x208))(*(long **)(this + 0x178),lVar6);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(this + 0x310));
        }
        (**(code **)(**(long **)(this + 0x178) + 0x88))
                  (*(long **)(this + 0x178),**(undefined4 **)(this + 0x1d0));
      }
      else if (iVar3 == 3) {
        rglString::rglString(local_c8,"text_question_with_text_box");
                    /* try { // try from 00f69890 to 00f69894 has its CatchHandler @ 00f69a13 */
        uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                   (rglString *)(this + 0x20),&local_188,&local_184,
                                   (float *)&local_180);
        *(undefined8 *)(this + 0x160) = uVar5;
        rglString::~rglString(local_c8);
        rglString::rglString(local_c8,"button1");
                    /* try { // try from 00f698d1 to 00f698d5 has its CatchHandler @ 00f69a09 */
        uVar5 = widget_create_medium_button
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x3b0),-1.0,-1.0,0.0);
        *(undefined8 *)(this + 0x180) = uVar5;
        rglString::~rglString(local_c8);
        rglString::rglString(local_c8,"button2");
                    /* try { // try from 00f69912 to 00f69916 has its CatchHandler @ 00f69a07 */
        uVar5 = widget_create_medium_button
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x448),-1.0,-1.0,0.0);
        *(undefined8 *)(this + 0x188) = uVar5;
        rglString::~rglString(local_c8);
        local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
        local_184 = -1.0;
        local_188 = -1.0;
        rglString::rglString(local_c8,"generic_text_box");
                    /* try { // try from 00f69977 to 00f6997b has its CatchHandler @ 00f699f7 */
        uVar5 = widget_create_text_box
                          (*(rglContainer_widget **)(this + 0x150),local_c8,
                           (rglString *)(this + 0x1d8),&local_188,&local_184,(float *)&local_180);
        *(undefined8 *)(this + 0x168) = uVar5;
        rglString::~rglString(local_c8);
        (**(code **)(**(long **)(this + 0x168) + 0x170))();
      }
      else {
        if (iVar3 == 2) {
          rglString::rglString(local_c8,"text_question");
                    /* try { // try from 00f690a8 to 00f690ac has its CatchHandler @ 00f69a3b */
          uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                     (rglString *)(this + 0x20),&local_188,&local_184,
                                     (float *)&local_180);
          *(undefined8 *)(this + 0x160) = uVar5;
          rglString::~rglString(local_c8);
          rglString::rglString(local_c8,"button1_longer");
                    /* try { // try from 00f690e9 to 00f690ed has its CatchHandler @ 00f69a39 */
          uVar5 = widget_create_longer_button
                            (*(rglContainer_widget **)(this + 0x150),local_c8,
                             (rglString *)(this + 0x3b0),-1.0,-1.0,0.0);
          *(undefined8 *)(this + 0x180) = uVar5;
          rglString::~rglString(local_c8);
          rglString::rglString(local_c8,"button2_longer");
                    /* try { // try from 00f6912a to 00f6912e has its CatchHandler @ 00f69a37 */
          uVar5 = widget_create_longer_button
                            (*(rglContainer_widget **)(this + 0x150),local_c8,
                             (rglString *)(this + 0x448),-1.0,-1.0,0.0);
        }
        else {
          if (iVar3 != 1) {
            rglString::rglString(local_c8,"text_question");
                    /* try { // try from 00f68f9a to 00f68f9e has its CatchHandler @ 00f69a0d */
            uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                       (rglString *)(this + 0x20),&local_188,&local_184,
                                       (float *)&local_180);
            *(undefined8 *)(this + 0x160) = uVar5;
            rglString::~rglString(local_c8);
            rglString::rglString(local_c8,"button");
                    /* try { // try from 00f68fdb to 00f68fdf has its CatchHandler @ 00f69a0f */
            uVar5 = widget_create_medium_button
                              (*(rglContainer_widget **)(this + 0x150),local_c8,
                               (rglString *)(this + 0x3b0),-1.0,-1.0,0.0);
            *(undefined8 *)(this + 0x180) = uVar5;
            rglString::~rglString(local_c8);
            goto LAB_00f68fef;
          }
          rglString::rglString(local_c8,"text_question");
                    /* try { // try from 00f692e0 to 00f692e4 has its CatchHandler @ 00f69a2d */
          uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                                     (rglString *)(this + 0x20),&local_188,&local_184,
                                     (float *)&local_180);
          *(undefined8 *)(this + 0x160) = uVar5;
          rglString::~rglString(local_c8);
          rglString::rglString(local_c8,"button1");
                    /* try { // try from 00f69321 to 00f69325 has its CatchHandler @ 00f69a2b */
          uVar5 = widget_create_medium_button
                            (*(rglContainer_widget **)(this + 0x150),local_c8,
                             (rglString *)(this + 0x3b0),-1.0,-1.0,0.0);
          *(undefined8 *)(this + 0x180) = uVar5;
          rglString::~rglString(local_c8);
          rglString::rglString(local_c8,"button2");
                    /* try { // try from 00f69362 to 00f69366 has its CatchHandler @ 00f69a29 */
          uVar5 = widget_create_medium_button
                            (*(rglContainer_widget **)(this + 0x150),local_c8,
                             (rglString *)(this + 0x448),-1.0,-1.0,0.0);
        }
        *(undefined8 *)(this + 0x188) = uVar5;
        rglString::~rglString(local_c8);
      }
      goto LAB_00f68fef;
    }
    rglString::rglString(local_c8,"text_question_with_text_box");
                    /* try { // try from 00f693a0 to 00f693a4 has its CatchHandler @ 00f69a27 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                               (rglString *)(this + 0x20),&local_188,&local_184,(float *)&local_180)
    ;
    *(undefined8 *)(this + 0x160) = uVar5;
    rglString::~rglString(local_c8);
    rglString::rglString(local_c8,"button1");
                    /* try { // try from 00f693e1 to 00f693e5 has its CatchHandler @ 00f69a25 */
    uVar5 = widget_create_medium_button
                      (*(rglContainer_widget **)(this + 0x150),local_c8,(rglString *)(this + 0x3b0),
                       -1.0,-1.0,0.0);
    *(undefined8 *)(this + 0x180) = uVar5;
    rglString::~rglString(local_c8);
    rglString::rglString(local_c8,"button2");
                    /* try { // try from 00f69422 to 00f69426 has its CatchHandler @ 00f69a23 */
    uVar5 = widget_create_medium_button
                      (*(rglContainer_widget **)(this + 0x150),local_c8,(rglString *)(this + 0x448),
                       -1.0,-1.0,0.0);
    *(undefined8 *)(this + 0x188) = uVar5;
    rglString::~rglString(local_c8);
    prVar4 = *(rglString **)(this + 0x1c0);
    local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
    local_184 = 0.0;
    local_188 = 0.0;
    local_18c = -1.0;
    local_190 = -1.0;
    rglString::rglString(local_c8,"generic_text_box_simple_1");
                    /* try { // try from 00f694ae to 00f694b2 has its CatchHandler @ 00f699d8 */
    uVar5 = widget_create_text_box_simple
                      (*(rglContainer_widget **)(this + 0x150),local_c8,prVar4,&local_190,&local_18c
                       ,&local_188,&local_184,(int *)&local_180);
    *(undefined8 *)(this + 400) = uVar5;
    rglString::~rglString(local_c8);
    local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
    local_184 = 0.0;
    local_188 = 0.0;
    local_18c = -1.0;
    local_190 = -1.0;
    rglString::rglString(local_c8,"");
                    /* try { // try from 00f6950f to 00f69513 has its CatchHandler @ 00f699d3 */
    rglString::rglString(local_168,"generic_text_box_simple_2");
                    /* try { // try from 00f6954a to 00f6954e has its CatchHandler @ 00f699f2 */
    uVar5 = widget_create_text_box_simple
                      (*(rglContainer_widget **)(this + 0x150),local_168,local_c8,&local_190,
                       &local_18c,&local_188,&local_184,(int *)&local_180);
    *(undefined8 *)(this + 0x198) = uVar5;
    rglString::~rglString(local_168);
    rglString::~rglString(local_c8);
    plVar1 = *(long **)(this + 0x198);
    local_180 = (rglPopup *)CONCAT71(local_180._1_7_,1);
    if (*(code **)(*plVar1 + 0x38) == rglWidget_base::set_text_is_password) {
      *(undefined1 *)(plVar1 + 0x5b) = 1;
    }
    else {
      (**(code **)(*plVar1 + 0x38))(plVar1,&local_180);
    }
    local_180 = (rglPopup *)((ulong)local_180 & 0xffffffff00000000);
    local_184 = -1.0;
    local_188 = -1.0;
    rglString::rglString(local_c8,"text_generic_label2");
                    /* try { // try from 00f695e5 to 00f695e9 has its CatchHandler @ 00f69a21 */
    uVar5 = widget_create_text(*(rglContainer_widget **)(this + 0x150),local_c8,
                               (rglString *)(this + 0xb8),&local_188,&local_184,(float *)&local_180)
    ;
    *(undefined8 *)(this + 0x170) = uVar5;
  }
  rglString::~rglString(local_c8);
  (**(code **)(**(long **)(this + 400) + 0x170))();
LAB_00f68fef:
  local_180 = *(rglPopup **)(this + 0x150);
  DAT_020b5078 = 1;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,
               (rglPopup **)&local_180);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = local_180;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  this[0x314] = DAT_020b0e28;
  basic_game[0x81d1] = 1;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

