// rglText_box::set_value_i(int)  Linux 0xdd8740

/* rglText_box::set_value_i(int) */

void __thiscall rglText_box::set_value_i(rglText_box *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x330] != (rglText_box)0x0) {
    iVar1 = *(int *)(this + 0x300);
    iVar3 = *(int *)(this + 0x2fc);
    *(int *)(this + 0x2f8) = param_1;
    if (iVar1 - iVar3 < 1) {
      *(undefined4 *)(this + 0x2f8) = 0xffffffff;
      pcVar2 = *(code **)(*(long *)this + 0x198);
      rglString::rglString(arStack_b8,"");
                    /* try { // try from 00dd881a to 00dd881c has its CatchHandler @ 00dd8824 */
      (*pcVar2)(this,arStack_b8);
    }
    else {
      if ((iVar3 <= param_1) && (iVar3 = iVar1 + -1, param_1 < iVar1)) {
        iVar3 = param_1;
      }
      *(int *)(this + 0x2f8) = iVar3;
      rglString::rglString(arStack_b8);
                    /* try { // try from 00dd87a3 to 00dd87b6 has its CatchHandler @ 00dd8829 */
      rglString::append(arStack_b8,(int *)(this + 0x2f8));
      (**(code **)(*(long *)this + 0x198))(this,arStack_b8);
    }
    rglString::~rglString(arStack_b8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

