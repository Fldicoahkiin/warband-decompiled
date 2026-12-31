// rglString::remove(int const&, int const&)  Linux 0xdecee0

/* rglString::remove(int const&, int const&) */

void __thiscall rglString::remove(rglString *this,int *param_1,int *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [128];
  long local_30;
  
  uVar2 = (ulong)*param_2;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_c0 = local_b0;
  local_b8 = 0x80;
  local_b4 = 0;
  local_b0[0] = 0;
  local_c8[0] = 0;
  uVar3 = uVar2;
  if (*param_2 < *(int *)(this + 0x14)) {
    do {
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulong)uVar1;
      append((rglString *)local_c8,*(char *)(*(long *)(this + 8) + uVar3));
      uVar3 = uVar3 + 1;
    } while ((int)uVar1 < *(int *)(this + 0x14));
  }
  *(int *)(this + 0x14) = *param_1;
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

