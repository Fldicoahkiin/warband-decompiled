// Trigger_list::load_state(rglIO_Stream&)  Linux 0xede3b0

/* Trigger_list::load_state(rglIO_Stream&) */

void __thiscall Trigger_list::load_state(Trigger_list *this,rglIO_Stream *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_1dc [4];
  undefined4 local_1cc;
  void *local_1c8;
  undefined4 local_1c0;
  undefined1 local_1bc;
  rglString local_1b8 [152];
  void *local_120;
  undefined4 local_118;
  undefined1 local_114;
  rglString local_110 [152];
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,local_1dc);
  if (*(int *)this < local_1dc[0]) {
    rgl_error("Load error: Number of triggers in file: %d, exceeds %d");
  }
  lVar3 = 0;
  iVar1 = 0;
  if (0 < local_1dc[0]) {
    do {
      while (*(int *)this <= iVar1) {
        rglString::rglString(local_1b8);
        local_1c0 = 0;
        local_1c8 = (void *)0x0;
        local_1bc = 0;
                    /* try { // try from 00ede4bf to 00ede4c3 has its CatchHandler @ 00ede607 */
        rglString::rglString(local_110);
        local_118 = 0;
        local_120 = (void *)0x0;
        local_114 = 0;
        local_78 = 0;
        local_68 = 0;
        local_70 = rgl_cur_msec;
        local_60 = rgl_cur_msec;
        local_50[0] = rgl_cur_msec;
        local_58 = 0;
        local_1cc = 0;
                    /* try { // try from 00ede536 to 00ede577 has its CatchHandler @ 00ede602 */
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_1cc);
        (**(code **)(*(long *)param_1 + 0x90))(param_1,&local_70);
        (**(code **)(*(long *)param_1 + 0x90))(param_1,&local_60);
        (**(code **)(*(long *)param_1 + 0x90))(param_1,local_50);
        if (local_120 != (void *)0x0) {
          operator_delete__(local_120);
        }
        rglString::~rglString(local_110);
        if (local_1c8 != (void *)0x0) {
          operator_delete__(local_1c8);
        }
        iVar1 = iVar1 + 1;
        lVar3 = lVar3 + 400;
        rglString::~rglString(local_1b8);
        if (local_1dc[0] <= iVar1) goto LAB_00ede5be;
      }
      lVar2 = lVar3 + *(long *)(this + 8);
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 400;
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar2 + 0xc);
      (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar2 + 0x168);
      (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar2 + 0x178);
      (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar2 + 0x188);
    } while (iVar1 < local_1dc[0]);
  }
LAB_00ede5be:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

