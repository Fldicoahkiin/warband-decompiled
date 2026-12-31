// rglIni_file::read(_IO_FILE*)  Linux 0xedb730

/* rglIni_file::read(_IO_FILE*) */

void __thiscall rglIni_file::read(rglIni_file *this,_IO_FILE *param_1)

{
  rglString rVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  rglString *prVar5;
  uint uVar6;
  uint uVar7;
  rglString *prVar8;
  long in_FS_OFFSET;
  rglString local_288 [160];
  rglString local_1e8 [160];
  rglString local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_288);
                    /* try { // try from 00edb771 to 00edb775 has its CatchHandler @ 00edb9c7 */
  rglString::rglString(local_1e8);
  *(undefined4 *)(this + 0x130000) = 0;
LAB_00edb790:
  iVar2 = feof(param_1);
  do {
    if (iVar2 != 0) {
      rglString::~rglString(local_1e8);
      rglString::~rglString(local_288);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar2 = 0;
    prVar8 = local_148;
    do {
                    /* try { // try from 00edb7b3 to 00edb9a8 has its CatchHandler @ 00edb9bd */
      iVar3 = fgetc(param_1);
      *prVar8 = SUB41(iVar3,0);
      iVar2 = iVar2 + 1;
      iVar4 = feof(param_1);
      rVar1 = local_148[0];
      if ((iVar4 != 0) || (prVar8 = prVar8 + 1, SUB41(iVar3,0) == (rglString)0xa)) break;
    } while (iVar2 < 0xfa);
    local_1e8[(long)iVar2 + 0xa0] = (rglString)0x0;
    if ((local_148[0] == (rglString)0x23) || (local_148[0] == (rglString)0xa)) goto LAB_00edb790;
    if (0xfff < *(int *)(this + 0x130000)) break;
    rglString::clear(local_288);
    rglString::clear(local_1e8);
    prVar8 = local_148;
    do {
      prVar5 = prVar8;
      uVar6 = *(uint *)prVar5 + 0xfefefeff & ~*(uint *)prVar5;
      uVar7 = uVar6 & 0x80808080;
      prVar8 = prVar5 + 4;
    } while (uVar7 == 0);
    if ((uVar6 & 0x8080) == 0) {
      prVar8 = prVar5 + 6;
      uVar7 = uVar7 >> 0x10;
    }
    iVar2 = (((int)prVar8 + -3) - (uint)CARRY1((byte)uVar7,(byte)uVar7)) - (int)local_148;
    if (0 < iVar2) {
      iVar3 = 0;
      prVar8 = local_148;
      do {
        if (((char)rVar1 < '!') || (rVar1 == (rglString)0x3d)) {
          if (iVar3 == 1) {
            iVar3 = 2;
          }
          else if (iVar3 == 3) {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0) {
LAB_00edb885:
          rglString::append(local_288,(char)rVar1);
          iVar3 = 1;
        }
        else {
          if (iVar3 != 2) {
            if (iVar3 == 1) goto LAB_00edb885;
            if (iVar3 != 3) goto joined_r0x00edb8c3;
          }
          rglString::append(local_1e8,(char)rVar1);
          iVar3 = 3;
        }
joined_r0x00edb8c3:
        if (prVar8 == local_148 + (iVar2 - 1)) break;
        rVar1 = prVar8[1];
        prVar8 = prVar8 + 1;
      } while( true );
    }
    rglString::convert_to_lowercase(local_288);
    rglString::operator=((rglString *)(this + (long)*(int *)(this + 0x130000) * 0x130),local_288);
    rglString::operator=
              ((rglString *)(this + (long)*(int *)(this + 0x130000) * 0x130 + 0x98),local_1e8);
    *(int *)(this + 0x130000) = *(int *)(this + 0x130000) + 1;
    iVar2 = feof(param_1);
  } while( true );
  rgl_warning("Too many lines in Ini file. Ignoring...");
  goto LAB_00edb790;
}

