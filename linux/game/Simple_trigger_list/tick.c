// Simple_trigger_list::tick(int)  Linux 0x10558a0

/* Simple_trigger_list::tick(int) */

void __thiscall Simple_trigger_list::tick(Simple_trigger_list *this,int param_1)

{
  float __x;
  int iVar1;
  float *pfVar2;
  long lVar3;
  int iVar4;
  long in_FS_OFFSET;
  float fVar5;
  undefined4 local_bc;
  undefined1 local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < *(int *)this) {
    lVar3 = 0;
    iVar4 = 0;
    do {
      pfVar2 = (float *)(lVar3 + *(long *)(this + 8));
      __x = *pfVar2;
      if (-1.0 <= __x) {
        if ((float)((&rgl_cur_msec)[(int)pfVar2[0x2c]] - *(long *)(pfVar2 + 0x2e)) / 100000.0 < __x)
        goto LAB_01055941;
        if (-1 < param_1) {
          *(undefined8 *)(pfVar2 + 0x2e) = (&rgl_cur_msec)[(int)pfVar2[0x2c]];
          goto LAB_0105591b;
        }
      }
      else {
        fVar5 = floorf(__x);
        iVar1 = (int)fVar5;
        if (0.5 < __x - fVar5) {
          iVar1 = (int)fVar5 + 1;
        }
        if (param_1 == iVar1) {
LAB_0105591b:
          local_bc = 0;
          Statement_block::run_aux
                    ((int)pfVar2 + 8,param_1,(int *)0x0,(longlong *)&local_bc,(int)local_b8);
        }
LAB_01055941:
        if ((((0 < param_1) && ((param_1 & 1U) != 0)) &&
            (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0)) &&
           (*(int *)(*(long *)(cur_game + 0x820) + -8) == 0x12)) break;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0xc0;
    } while (iVar4 < *(int *)this);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

