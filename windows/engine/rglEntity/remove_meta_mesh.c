// rglEntity::remove_meta_mesh(rglMeta_mesh*)  Windows 0x548430

void __thiscall FUN_00548430(int param_1,undefined4 *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) - ((int)param_3 + 4) >> 2;
  if (0 < iVar1) {
    _DstSize = iVar1 * 4;
    _memmove_s(param_3,_DstSize,(void *)((int)param_3 + 4),_DstSize);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  *param_2 = param_3;
  return;
}

