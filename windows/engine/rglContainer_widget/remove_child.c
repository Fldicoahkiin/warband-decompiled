// rglContainer_widget::remove_child(rglWidget_base*, bool const&)  Windows 0x45c710

void __thiscall FUN_0045c710(int param_1,int param_2,char *param_3)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  rsize_t _DstSize;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x368) - *(int *)(param_1 + 0x364) >> 2 != 0) {
    piVar1 = *(int **)(param_1 + 0x364);
    piVar3 = piVar1;
    while (*piVar3 != param_2) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
      if ((uint)(*(int *)(param_1 + 0x368) - (int)piVar1 >> 2) <= uVar4) {
        return;
      }
    }
    if ((*param_3 != '\0') && ((undefined4 *)piVar1[uVar4] != (undefined4 *)0x0)) {
      (*(code *)**(undefined4 **)piVar1[uVar4])(1);
    }
    _Dst = (void *)(*(int *)(param_1 + 0x364) + uVar4 * 4);
    _Src = (void *)((int)_Dst + 4);
    iVar2 = *(int *)(param_1 + 0x368) - (int)_Src >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x368) + -4;
  }
  return;
}

