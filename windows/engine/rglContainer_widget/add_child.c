// rglContainer_widget::add_child(rglWidget_base*)  Windows 0x45cc20

void __thiscall FUN_0045cc20(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2;
  iVar1 = param_1[0xd9];
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[0xdb] - iVar1 >> 2;
  }
  piVar2 = (int *)param_1[0xda];
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = param_2;
    param_1[0xda] = (int)(piVar2 + 1);
  }
  else {
    FUN_00438900(piVar2,1,&param_2);
  }
  *(int **)(iVar3 + 0x2a8) = param_1;
  (**(code **)(*param_1 + 0x6c))(iVar3);
  return;
}

