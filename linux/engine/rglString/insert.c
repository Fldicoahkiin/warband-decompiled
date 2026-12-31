// rglString::insert(int, rglString const&)  Linux 0xdec9c0

/* rglString::insert(int, rglString const&) */

void __thiscall rglString::insert(rglString *this,int param_1,rglString *param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [128];
  long local_30;
  
  lVar3 = (long)param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_c0 = local_b0;
  local_b8 = 0x80;
  local_b4 = 0;
  local_b0[0] = 0;
  local_c8[0] = 0;
  iVar2 = param_1;
  if (param_1 < *(int *)(this + 0x14)) {
    do {
      iVar2 = iVar2 + 1;
      pcVar1 = (char *)(*(long *)(this + 8) + lVar3);
      lVar3 = lVar3 + 1;
      append((rglString *)local_c8,*pcVar1);
    } while (iVar2 < *(int *)(this + 0x14));
  }
  *(int *)(this + 0x14) = param_1;
  append(this,param_2);
  append(this,(rglString *)local_c8);
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

