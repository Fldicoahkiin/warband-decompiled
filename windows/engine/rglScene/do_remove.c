// rglScene::do_remove(unsigned int)  Windows 0x446040

void __thiscall FUN_00446040(int param_1,int param_2)

{
  rsize_t rVar1;
  int iVar2;
  int iVar3;
  int *_Dst;
  int *piVar4;
  
  for (piVar4 = *(int **)(param_1 + 0xa0); piVar4 < *(int **)(param_1 + 0xa4); piVar4 = piVar4 + 1)
  {
    if (*(int *)(*piVar4 + 8) == param_2) {
      if (*(int *)(param_1 + 0x88) == *piVar4) {
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      if (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2 == 0) goto LAB_004460d3;
      _Dst = *(int **)(param_1 + 0xc0);
      goto LAB_004460a0;
    }
  }
  piVar4 = *(int **)(param_1 + 0xb0);
  while( true ) {
    if (*(int **)(param_1 + 0xb4) <= piVar4) {
      FUN_00455da0("unable to remove entity %d \n",(char)param_2);
      return;
    }
    iVar2 = *piVar4;
    if (*(int *)(iVar2 + 8) == param_2) break;
    piVar4 = piVar4 + 1;
  }
  if ((*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 2 != 0) &&
     ((*(uint *)(**(int **)(iVar2 + 0x118) + 8) & 0x40000) != 0)) {
    FUN_00445460(iVar2);
  }
  iVar2 = *(int *)(*piVar4 + 0x150);
  if (iVar2 != 0) {
    *(undefined4 *)(*piVar4 + 0x150) = 0;
  }
  if ((*(int *)(*piVar4 + 0x124) != 0) && (DAT_00a6f3a8 != 0)) {
    FUN_00426870(*(int *)(*piVar4 + 0x124));
    *(undefined4 *)(*piVar4 + 0x124) = 0;
  }
  if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*piVar4)(1);
  }
  iVar3 = *(int *)(param_1 + 0xb4) - (int)(piVar4 + 1) >> 2;
  if (0 < iVar3) {
    rVar1 = iVar3 * 4;
    _memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -4;
LAB_00446248:
  if (iVar2 == 0) {
    return;
  }
  FUN_00446040(*(undefined4 *)(iVar2 + 8));
  return;
LAB_004460a0:
  if (*(int **)(param_1 + 0xc4) <= _Dst) goto LAB_004460d3;
  if (*(int *)(*_Dst + 8) == param_2) {
    iVar2 = (int)*(int **)(param_1 + 0xc4) - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      rVar1 = iVar2 * 4;
      _memmove_s(_Dst,rVar1,_Dst + 1,rVar1);
    }
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -4;
    goto LAB_004460d3;
  }
  _Dst = _Dst + 1;
  goto LAB_004460a0;
LAB_004460d3:
  if (*(int *)(param_1 + 0x90) == *piVar4) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  iVar2 = *piVar4;
  if ((*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) >> 2 != 0) &&
     ((*(uint *)(**(int **)(iVar2 + 0x118) + 8) & 0x40000) != 0)) {
    FUN_00445460(iVar2);
  }
  iVar2 = *(int *)(*piVar4 + 0x150);
  if (iVar2 != 0) {
    *(undefined4 *)(*piVar4 + 0x150) = 0;
  }
  if (*(int *)(*piVar4 + 0x124) != 0) {
    FUN_00426870(*(int *)(*piVar4 + 0x124));
    *(undefined4 *)(*piVar4 + 0x124) = 0;
  }
  FUN_00445560(*piVar4);
  if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*piVar4)(1);
  }
  iVar3 = *(int *)(param_1 + 0xa4) - (int)(piVar4 + 1) >> 2;
  if (0 < iVar3) {
    rVar1 = iVar3 * 4;
    _memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
  }
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -4;
  goto LAB_00446248;
}

