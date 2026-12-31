// rglIO_text_stream::operator<<(unsigned long long const&)  Linux 0xe439b0

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long const&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator<<(rglIO_text_stream *this,ulonglong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  long in_FS_OFFSET;
  int local_148 [32];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8);
  if (*param_1 == 0) {
    local_148[0] = 0;
    iVar4 = 0;
    iVar6 = 0;
    iVar3 = 1;
  }
  else {
    uVar1 = *param_1;
    piVar5 = local_148;
    iVar6 = 0;
    while( true ) {
      iVar3 = iVar6 + 1;
      uVar2 = uVar1 / 10;
      *piVar5 = (int)uVar1 + (int)uVar2 * -10;
      if (uVar2 == 0) break;
      uVar1 = uVar2;
      piVar5 = piVar5 + 1;
      iVar6 = iVar3;
    }
    iVar4 = local_148[iVar6];
  }
  iVar7 = 0;
  while( true ) {
                    /* try { // try from 00e43a2a to 00e43a5d has its CatchHandler @ 00e43ae3 */
    rglString::append(local_c8,(char)iVar4 + '0');
    iVar7 = iVar7 + 1;
    if (iVar3 <= iVar7) break;
    iVar4 = local_148[iVar6 - iVar7];
  }
  (**(code **)(*(long *)this + 0x18))(this,local_c8);
  if (this[0xa4] != (rglIO_text_stream)0x0) {
    (**(code **)(*(long *)this + 0xd8))(this);
  }
  rglString::~rglString(local_c8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

