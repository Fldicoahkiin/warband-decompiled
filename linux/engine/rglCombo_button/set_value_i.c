// rglCombo_button::set_value_i(int)  Linux 0xecf250

/* rglCombo_button::set_value_i(int) */

void __thiscall rglCombo_button::set_value_i(rglCombo_button *this,int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  iVar4 = *(int *)(this + 0x300);
  *(int *)(this + 0x2f8) = param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = *(int *)(this + 0x2fc);
  if (iVar4 - iVar3 < 1) {
    *(undefined4 *)(this + 0x2f8) = 0xffffffff;
    pcVar1 = *(code **)(*(long *)this + 0x198);
    rglString::rglString(arStack_b8,"");
                    /* try { // try from 00ecf367 to 00ecf368 has its CatchHandler @ 00ecf37b */
    (*pcVar1)(this,arStack_b8);
    rglString::~rglString(arStack_b8);
    goto LAB_00ecf2d4;
  }
  iVar2 = iVar3;
  if (param_1 < iVar3) {
LAB_00ecf291:
    lVar5 = *(long *)(this + 0x328);
    iVar4 = (int)(*(long *)(this + 0x330) - lVar5 >> 3);
LAB_00ecf2ac:
    iVar3 = iVar2;
    if (iVar4 * 0x286bca1b <= iVar2) {
      iVar3 = iVar4 * 0x286bca1b + -1;
    }
  }
  else {
    if (param_1 < iVar4) {
      iVar2 = param_1;
      goto LAB_00ecf291;
    }
    iVar2 = iVar4 + -1;
    lVar5 = *(long *)(this + 0x328);
    *(int *)(this + 0x2f8) = iVar2;
    if (iVar3 <= iVar2) {
      iVar4 = (int)(*(long *)(this + 0x330) - lVar5 >> 3);
      goto LAB_00ecf2ac;
    }
  }
  *(int *)(this + 0x2f8) = iVar3;
  (**(code **)(*(long *)this + 0x198))(this,lVar5 + (long)iVar3 * 0x98);
LAB_00ecf2d4:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

