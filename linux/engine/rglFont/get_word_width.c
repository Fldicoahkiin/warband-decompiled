// rglFont::get_word_width(unsigned int*, int, int const&, int const&) const  Linux 0xddd5c0

/* rglFont::get_word_width(unsigned int*, int, int const&, int const&) const */

float __thiscall
rglFont::get_word_width(rglFont *this,uint *param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  rglFont *prVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long in_FS_OFFSET;
  bool bVar8;
  float local_e4;
  uint *local_e0;
  rglString local_d8 [152];
  long local_40;
  
  iVar7 = *param_3;
  iVar5 = *param_4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((iVar7 < iVar5) && (iVar7 < param_2)) {
    bVar8 = false;
    local_e4 = 0.0;
    do {
      if (bVar8) {
        bVar8 = param_1[iVar7] != 0x3e;
      }
      else {
        uVar1 = param_1[iVar7];
        if (uVar1 == 0x3c) {
          iVar6 = iVar7 + 5;
          if (((((iVar6 < iVar5) && (iVar6 < param_2)) && (param_1[(long)iVar7 + 1] == 0x69)) &&
              ((param_1[(long)iVar7 + 2] == 0x6d && (param_1[(long)iVar7 + 3] == 0x67)))) &&
             (param_1[(long)iVar7 + 4] == 0x3d)) {
            rglString::rglString(local_d8);
            lVar3 = (long)iVar7;
            iVar7 = iVar6;
            local_e0 = param_1 + lVar3 + 6;
            while( true ) {
              if ((*param_4 <= iVar7) || (param_2 <= iVar7)) goto LAB_00ddd7d5;
                    /* try { // try from 00ddd7b3 to 00ddd7b7 has its CatchHandler @ 00ddd7ff */
              rglString::append(local_d8,(char)local_e0[-1]);
              if (*local_e0 == 0x3e) break;
              iVar7 = iVar7 + 1;
              local_e0 = local_e0 + 1;
            }
            iVar7 = iVar7 + 2;
LAB_00ddd7d5:
            rglString::~rglString(local_d8);
            iVar5 = *param_4;
          }
          else {
            bVar8 = true;
          }
        }
        else if (uVar1 == 9) {
          local_e4 = (float)(int)(local_e4 * 4.0) * 0.25 + 0.4;
        }
        else {
          if ((int)uVar1 < 0x200) {
            prVar4 = this + (long)(int)uVar1 * 0x1c + 0x70;
          }
          else {
            for (puVar2 = *(undefined8 **)
                           (*(long *)(this + 0x50) +
                           ((ulong)(long)(int)uVar1 %
                           (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
                puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
              if (uVar1 == *(uint *)(puVar2 + 1)) {
                prVar4 = (rglFont *)((long)puVar2 + 0xc);
                goto LAB_00ddd701;
              }
            }
            prVar4 = this + 0x2c;
          }
LAB_00ddd701:
          local_e4 = *(float *)(prVar4 + 0x10) + *(float *)(prVar4 + 0x18) + local_e4;
        }
      }
      iVar7 = iVar7 + 1;
    } while ((iVar7 < param_2) && (iVar7 < iVar5));
  }
  else {
    local_e4 = 0.0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_e4;
}

