// rglIO_text_stream::operator<<(long long const&)  Linux 0xe43b00

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(long long const&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator<<(rglIO_text_stream *this,longlong *param_1)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  long in_FS_OFFSET;
  int local_148 [32];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8);
  uVar2 = *param_1;
  if ((long)uVar2 < 0) {
    uVar2 = -uVar2;
    if (uVar2 != 0) {
      bVar1 = true;
      goto LAB_00e43be6;
    }
    local_148[0] = 0;
    iVar4 = 1;
LAB_00e43c23:
    rglString::append(local_c8,'-');
  }
  else {
    if (uVar2 == 0) {
      local_148[0] = 0;
      iVar5 = 0;
      iVar8 = 0;
      iVar4 = 1;
      goto LAB_00e43b5a;
    }
    bVar1 = false;
LAB_00e43be6:
    iVar4 = 0;
    piVar6 = local_148;
    do {
      iVar4 = iVar4 + 1;
      uVar3 = uVar2 / 10;
      *piVar6 = (int)uVar2 + (int)uVar3 * -10;
      uVar2 = uVar3;
      piVar6 = piVar6 + 1;
    } while (uVar3 != 0);
    if (bVar1) goto LAB_00e43c23;
  }
  iVar8 = iVar4 + -1;
  iVar5 = local_148[iVar8];
LAB_00e43b5a:
  iVar7 = 0;
  while( true ) {
                    /* try { // try from 00e43b7a to 00e43c34 has its CatchHandler @ 00e43c5f */
    rglString::append(local_c8,(char)iVar5 + '0');
    iVar7 = iVar7 + 1;
    if (iVar4 <= iVar7) break;
    iVar5 = local_148[iVar8 - iVar7];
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

