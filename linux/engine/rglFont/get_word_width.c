// rglFont::get_word_width(unsigned int*, int, int const&, int const&) const  Linux 0xddd5c0

/* rglFont::get_word_width(unsigned int*, int, int const&, int const&) const */

void __thiscall
rglFont::get_word_width(rglFont *this,uint *param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long in_FS_OFFSET;
  bool bVar7;
  uint *local_e0;
  rglString local_d8 [152];
  long local_40;
  
  iVar6 = *param_3;
  iVar4 = *param_4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((iVar6 < iVar4) && (iVar6 < param_2)) {
    bVar7 = false;
    do {
      if (bVar7) {
        bVar7 = param_1[iVar6] != 0x3e;
      }
      else {
        uVar1 = param_1[iVar6];
        if (uVar1 == 0x3c) {
          iVar5 = iVar6 + 5;
          if (((((iVar5 < iVar4) && (iVar5 < param_2)) && (param_1[(long)iVar6 + 1] == 0x69)) &&
              ((param_1[(long)iVar6 + 2] == 0x6d && (param_1[(long)iVar6 + 3] == 0x67)))) &&
             (param_1[(long)iVar6 + 4] == 0x3d)) {
            rglString::rglString(local_d8);
            lVar3 = (long)iVar6;
            iVar6 = iVar5;
            local_e0 = param_1 + lVar3 + 6;
            while( true ) {
              if ((*param_4 <= iVar6) || (param_2 <= iVar6)) goto LAB_00ddd7d5;
                    /* try { // try from 00ddd7b3 to 00ddd7b7 has its CatchHandler @ 00ddd7ff */
              rglString::append(local_d8,(char)local_e0[-1]);
              if (*local_e0 == 0x3e) break;
              iVar6 = iVar6 + 1;
              local_e0 = local_e0 + 1;
            }
            iVar6 = iVar6 + 2;
LAB_00ddd7d5:
            rglString::~rglString(local_d8);
            iVar4 = *param_4;
          }
          else {
            bVar7 = true;
          }
        }
        else if ((uVar1 != 9) && (0x1ff < (int)uVar1)) {
          for (puVar2 = *(undefined8 **)
                         (*(long *)(this + 0x50) +
                         ((ulong)(long)(int)uVar1 %
                         (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
              (puVar2 != (undefined8 *)0x0 && (uVar1 != *(uint *)(puVar2 + 1)));
              puVar2 = (undefined8 *)*puVar2) {
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while ((iVar6 < param_2) && (iVar6 < iVar4));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

