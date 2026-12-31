// rglScrollbar_widget::set_size(rglVec2 const&)  Windows 0x45a430

void __thiscall FUN_0045a430(int *param_1,int *param_2)

{
  int iVar1;
  float10 fVar2;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  param_1[0x6b] = *param_2;
  param_1[0x6c] = param_2[1];
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 0x6c))(param_1);
  }
  if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x70])(1);
    param_1[0x70] = 0;
  }
  if (param_1[0x18d] == 0) {
    iStack_c = param_1[0x6c];
    iStack_8 = 0;
    iStack_4 = 0;
    param_2 = (int *)0x0;
    iStack_10 = param_1[0x6b];
    fVar2 = (float10)(**(code **)(*param_1 + 0xa0))
                               (&param_2,param_1 + 0xb5,param_1 + 0xd9,param_1 + 0xfd,&iStack_8,
                                &iStack_10);
    param_1[0x6b] = (int)(float)fVar2;
  }
  else {
    iStack_4 = param_1[0x6c];
    iStack_10 = 0;
    iStack_c = 0;
    iStack_8 = param_1[0x6b];
    fVar2 = (float10)(**(code **)(*param_1 + 0x9c))
                               (0,param_1 + 0xfd,param_1 + 0xd9,param_1 + 0xb5,&iStack_10,&iStack_8)
    ;
    param_1[0x6c] = (int)(float)fVar2;
  }
  iVar1 = param_1[0x70];
  *(undefined4 *)(iVar1 + 0x32c) = 0x87;
  *(undefined1 *)(iVar1 + 0x375) = 0;
  return;
}

