// rglWindow_manager::tick(float)  Linux 0xed7e90

/* rglWindow_manager::tick(float) */

void __thiscall rglWindow_manager::tick(rglWindow_manager *this,float param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  rglContainer_widget *this_00;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  rglWindow_manager *prVar8;
  rglWindow_manager *prVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long in_FS_OFFSET;
  float fVar14;
  int local_d8;
  int local_d4;
  uint local_d0;
  int local_cc;
  rglString local_c8 [152];
  long local_30;
  
  this[0x4e74] = (rglWindow_manager)0x0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar1 = *(long **)(*(long *)this + -8 + (*(long *)(this + 8) - *(long *)this >> 3) * 8);
  if (*(code **)(*plVar1 + 0xb0) == rglContainer_widget::clear_events) {
    puVar11 = (undefined8 *)plVar1[0x76];
    if ((undefined8 *)plVar1[0x77] != puVar11) {
      do {
        plVar2 = (long *)*puVar11;
        puVar11 = puVar11 + 1;
        (**(code **)(*plVar2 + 0xb0))();
      } while ((undefined8 *)plVar1[0x77] != puVar11);
    }
  }
  else {
    (**(code **)(*plVar1 + 0xb0))(plVar1);
  }
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  if (0.01 < *(float *)(this + 0x20)) {
    if (*(float *)(this + 0x20) < 0.99) {
      *(undefined4 *)(this + 0x30) = 0;
    }
    else if (0.0 < (float)(int)DAT_0449eea8) goto LAB_00ed83b2;
  }
  else if ((float)(int)DAT_0449eea8 < 0.0) {
LAB_00ed83b2:
    fVar14 = (float)(int)DAT_0449eea8;
    *(float *)(this + 0x28) = fVar14;
    *(float *)(this + 0x30) = fVar14 + *(float *)(this + 0x30);
  }
  if (0.01 < *(float *)(this + 0x24)) {
    if (*(float *)(this + 0x24) < 0.74) {
      *(undefined4 *)(this + 0x34) = 0;
    }
    else if ((float)DAT_0449eea8._4_4_ < 0.0) goto LAB_00ed7f81;
  }
  else if (0.0 < (float)DAT_0449eea8._4_4_) {
LAB_00ed7f81:
    fVar14 = (float)DAT_0449eea8._4_4_;
    *(float *)(this + 0x2c) = -fVar14;
    *(float *)(this + 0x34) = *(float *)(this + 0x34) - fVar14;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0xff48);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0xff4c);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x20);
  uVar7 = SDL_GetMouseState(&local_d8,&local_d4);
  *(float *)(this + 0x20) = (float)local_d8 / (float)*(int *)(this + 0xc38);
  *(float *)(this + 0x24) =
       (1.0 - (float)local_d4 / (float)*(int *)(this + 0xc3c)) * *(float *)(this + 0xc00);
  dispatch_message(this,1);
  this[0x4e98] = (rglWindow_manager)0x0;
  SDL_GetRelativeMouseState(&DAT_0449eef0,&DAT_0449eef4);
  iVar5 = DAT_0449eef4;
  iVar4 = DAT_0449eef0;
  if (DAT_0449eef0 != 0 || DAT_0449eef4 != 0) {
    dispatch_message(this,1);
  }
  if ((uVar7 & 1) == 0) {
    if (tick(float)::lmouse_down != '\0') {
      dispatch_message(this,8);
      tick(float)::lmouse_down = '\0';
    }
    if ((uVar7 & 4) != 0) {
      dispatch_message(this,0x40);
      if ((float)((&rgl_cur_msec)[*(int *)(this + 0xc18)] - *(long *)(this + 0xc20)) / 100000.0 <
          0.4) {
        dispatch_message(this,0x400);
      }
      else {
        *(undefined8 *)(this + 0xc20) = (&rgl_cur_msec)[*(int *)(this + 0xc18)];
      }
      tick(float)::rmouse_down = '\x01';
      cVar6 = tick(float)::rmouse_down;
      goto joined_r0x00ed81da;
    }
  }
  else {
    if (tick(float)::lmouse_down == '\0') {
      dispatch_message(this,0x10);
      if ((float)((&rgl_cur_msec)[*(int *)(this + 0xc08)] - *(long *)(this + 0xc10)) / 100000.0 <
          0.4) {
        dispatch_message(this,0x200);
      }
      else {
        *(undefined8 *)(this + 0xc10) = (&rgl_cur_msec)[*(int *)(this + 0xc08)];
      }
      tick(float)::lmouse_down = '\x01';
    }
    cVar6 = tick(float)::rmouse_down;
    if ((uVar7 & 4) != 0) goto joined_r0x00ed81da;
  }
  cVar6 = '\0';
  if (tick(float)::rmouse_down != '\0') {
    dispatch_message(this,0x20);
    tick(float)::rmouse_down = '\0';
    cVar6 = tick(float)::rmouse_down;
  }
joined_r0x00ed81da:
  tick(float)::rmouse_down = cVar6;
  if ((uVar7 & 2) == 0) {
    if (tick(float)::mmouse_down != '\0') {
      dispatch_message(this,0x80);
      tick(float)::mmouse_down = '\0';
    }
  }
  else if (tick(float)::mmouse_down == '\0') {
    dispatch_message(this,0x100);
    if ((float)((&rgl_cur_msec)[*(int *)(this + 0xc28)] - *(long *)(this + 0xc30)) / 100000.0 < 0.4)
    {
      dispatch_message(this,0x800);
    }
    else {
      *(undefined8 *)(this + 0xc30) = (&rgl_cur_msec)[*(int *)(this + 0xc28)];
    }
    tick(float)::mmouse_down = '\x01';
  }
  DAT_0449eea8._0_4_ = iVar4;
  DAT_0449eea8._4_4_ = iVar5;
  if ((this[0x4e98] == (rglWindow_manager)0x0) && (DAT_0449ef04 != 0)) {
    dispatch_message(this,1);
  }
  if ((*(long *)(this + 0x18) != 0) && (0 < *(int *)(this + 0x4eac))) {
    dispatch_message(this,0x1000);
  }
  lVar12 = *(long *)(this + 8);
  lVar10 = *(long *)this;
  uVar13 = 0;
  if (lVar12 - lVar10 >> 3 != 0) {
    do {
      plVar1 = *(long **)(lVar10 + uVar13 * 8);
      pcVar3 = *(code **)(*plVar1 + 0x40);
      if (pcVar3 == rglContainer_widget::tick) {
        if ((*(byte *)((long)plVar1 + 0x1c4) & 1) == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1);
          puVar11 = (undefined8 *)plVar1[0x76];
          if (puVar11 != (undefined8 *)plVar1[0x77]) {
            do {
              plVar2 = (long *)*puVar11;
              puVar11 = puVar11 + 1;
              (**(code **)(*plVar2 + 0x40))();
            } while ((undefined8 *)plVar1[0x77] != puVar11);
          }
          lVar10 = *(long *)this;
          lVar12 = *(long *)(this + 8);
        }
      }
      else {
        (*pcVar3)(plVar1);
        lVar10 = *(long *)this;
        lVar12 = *(long *)(this + 8);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(lVar12 - lVar10 >> 3));
  }
  if (DAT_044de5a4 != 0) {
    local_d0 = local_d0 & 0xffffff00;
    local_cc = -1;
    rglString::rglString(local_c8,&DAT_044de5c0);
                    /* try { // try from 00ed8451 to 00ed8455 has its CatchHandler @ 00ed8665 */
    post_message_line(this,local_c8,&local_cc,(bool *)&local_d0);
    rglString::~rglString(local_c8);
    DAT_044de5a4 = 0;
  }
  prVar8 = this + 0xfdb8;
  do {
    prVar9 = prVar8 + 4;
    *(float *)prVar8 = param_1 + *(float *)prVar8;
    prVar8 = prVar9;
  } while (this + 0xfe38 != prVar9);
  fVar14 = *(float *)(this + 0x4eb0) - param_1 * 0.1;
  *(uint *)(this + 0x4eb0) = ~-(uint)(fVar14 < 0.0) & (uint)fVar14;
  if (this[0x4e99] != (rglWindow_manager)0x0) {
    this[0x4e98] = (rglWindow_manager)0x1;
    dispatch_message(this,0x20000);
    lVar10 = *(long *)(this + 8);
    this_00 = *(rglContainer_widget **)(*(long *)this + -8 + (lVar10 - *(long *)this >> 3) * 8);
    if (this_00 != (rglContainer_widget *)0x0) {
      if (*(code **)(*(long *)this_00 + 8) == rglPopup::~rglPopup) {
        *(undefined ***)this_00 = &PTR__rglPopup_01418348;
        rglContainer_widget::~rglContainer_widget(this_00);
        ::operator_delete(this_00);
      }
      else {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
      *(undefined8 *)(*(long *)this + -8 + (*(long *)(this + 8) - *(long *)this >> 3) * 8) = 0;
      lVar10 = *(long *)(this + 8);
    }
    this[0x4e99] = (rglWindow_manager)0x0;
    *(long *)(this + 8) = lVar10 + -8;
  }
  if (((this[0x4e68] != (rglWindow_manager)0x0) && (0 < *(int *)(this + 0x11744))) &&
     (0.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x4e58)] - *(long *)(this + 0x4e60)) / 100000.0)
     ) {
    local_cc = 0;
    local_d0 = 0;
    rglString::rglString(local_c8,"");
                    /* try { // try from 00ed8328 to 00ed832c has its CatchHandler @ 00ed866a */
    set_tutorial_message_text(this,local_c8,(int *)&local_d0,&local_cc);
    rglString::~rglString(local_c8);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

