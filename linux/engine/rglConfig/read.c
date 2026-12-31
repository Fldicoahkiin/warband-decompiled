// rglConfig::read(_IO_FILE*)  Linux 0xe06720

/* rglConfig::read(_IO_FILE*) */

void __thiscall rglConfig::read(rglConfig *this,_IO_FILE *param_1)

{
  float fVar1;
  rglString rVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  rglString *prVar6;
  uint uVar7;
  uint uVar8;
  rglString *prVar9;
  long in_FS_OFFSET;
  bool bVar10;
  rglString local_288 [160];
  rglString local_1e8 [160];
  rglString local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_288);
                    /* try { // try from 00e0675e to 00e06762 has its CatchHandler @ 00e06b7a */
  rglString::rglString(local_1e8);
LAB_00e06770:
  iVar3 = feof(param_1);
  do {
    if (iVar3 != 0) {
      if (*(int *)(this + 0xa8) < 0) {
        *(undefined4 *)(this + 0xa8) = 0;
      }
      else if (100 < *(int *)(this + 0xa8)) {
        *(undefined4 *)(this + 0xa8) = 100;
      }
      if (*(int *)(this + 0xf0) == 0) {
        *(undefined4 *)(this + 0xf0) = 0xf;
      }
      *(undefined4 *)(this + 0x118) = *(undefined4 *)(this + 0x114);
      if (*(int *)(this + 0x134) < -1) {
        *(undefined4 *)(this + 0x134) = 0xffffffff;
      }
      else if (4 < *(int *)(this + 0x134)) {
        *(undefined4 *)(this + 0x134) = 4;
      }
      switch(*(undefined4 *)this) {
      case 0:
        *(undefined4 *)(this + 0x40) = 0;
        break;
      case 1:
        *(undefined4 *)(this + 0x40) = 5;
        break;
      case 2:
        *(undefined4 *)(this + 0x40) = 10;
        break;
      case 3:
        *(undefined4 *)(this + 0x40) = 0x14;
        break;
      case 4:
        *(undefined4 *)(this + 0x40) = 0x28;
        break;
      case 5:
        iVar3 = (int)(rgl_pc_performance_ratio * 100.0);
        if (iVar3 < 0x97) {
          if (iVar3 < 0x50) {
            iVar3 = 0x50;
          }
        }
        else {
          iVar3 = 0x96;
        }
        *(int *)(this + 0x40) = iVar3;
      }
      switch(*(undefined4 *)(this + 4)) {
      case 0:
        *(undefined4 *)(this + 0x44) = 0;
        break;
      case 1:
        *(undefined4 *)(this + 0x44) = 1;
        break;
      case 2:
        *(undefined4 *)(this + 0x44) = 3;
        break;
      case 3:
        *(undefined4 *)(this + 0x44) = 5;
        break;
      case 4:
        *(undefined4 *)(this + 0x44) = 10;
        break;
      case 5:
        *(undefined4 *)(this + 0x44) = 99;
      }
      fVar1 = *(float *)(this + 0x130);
      if (fVar1 < 75.0) {
        uVar8 = 0x42960000;
      }
      else {
        uVar8 = (uint)fVar1 & -(uint)(fVar1 < 150.0) | ~-(uint)(fVar1 < 150.0) & 0x43160000;
      }
      bVar10 = module_ini_options._636_4_ != 0;
      *(uint *)(this + 0x130) = uVar8;
      if (bVar10) {
        *(undefined4 *)(this + 0x38) = 0;
      }
      rglString::~rglString(local_1e8);
      rglString::~rglString(local_288);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar3 = 0;
    prVar9 = local_148;
    do {
                    /* try { // try from 00e06793 to 00e0695b has its CatchHandler @ 00e06b8f */
      iVar4 = fgetc(param_1);
      *prVar9 = SUB41(iVar4,0);
      iVar3 = iVar3 + 1;
      iVar5 = feof(param_1);
      rVar2 = local_148[0];
      if ((iVar5 != 0) || (prVar9 = prVar9 + 1, SUB41(iVar4,0) == (rglString)0xa)) break;
    } while (iVar3 < 0xfa);
    local_1e8[(long)iVar3 + 0xa0] = (rglString)0x0;
    if (local_148[0] == (rglString)0x23) goto LAB_00e06770;
    rglString::clear(local_288);
    rglString::clear(local_1e8);
    prVar9 = local_148;
    do {
      prVar6 = prVar9;
      uVar7 = *(uint *)prVar6 + 0xfefefeff & ~*(uint *)prVar6;
      uVar8 = uVar7 & 0x80808080;
      prVar9 = prVar6 + 4;
    } while (uVar8 == 0);
    if ((uVar7 & 0x8080) == 0) {
      prVar9 = prVar6 + 6;
      uVar8 = uVar8 >> 0x10;
    }
    iVar3 = (((int)prVar9 + -3) - (uint)CARRY1((byte)uVar8,(byte)uVar8)) - (int)local_148;
    if (0 < iVar3) {
      iVar4 = 0;
      prVar9 = local_148;
      do {
        if (((byte)(((byte)rVar2 & 0xdf) + 0xbf) < 0x1a) ||
           (((byte)((byte)rVar2 - 0x2c) < 0x34 &&
            ((0x8000000003ff5U >> ((ulong)((byte)rVar2 - 0x2c) & 0x3f) & 1) != 0)))) {
          if (iVar4 == 0) {
LAB_00e06882:
            rglString::append(local_288,(char)rVar2);
            iVar4 = 1;
          }
          else {
            if (iVar4 != 2) {
              if (iVar4 == 1) goto LAB_00e06882;
              if (iVar4 != 3) goto joined_r0x00e06863;
            }
            rglString::append(local_1e8,(char)rVar2);
            iVar4 = 3;
          }
        }
        else if (iVar4 == 1) {
          iVar4 = 2;
        }
        else if (iVar4 == 3) {
          iVar4 = 4;
        }
joined_r0x00e06863:
        if (local_148 + (iVar3 - 1) == prVar9) break;
        rVar2 = prVar9[1];
        prVar9 = prVar9 + 1;
      } while( true );
    }
    process_item(this,local_288,local_1e8);
    iVar3 = feof(param_1);
  } while( true );
}

