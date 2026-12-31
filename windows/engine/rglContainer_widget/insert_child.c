// rglContainer_widget::insert_child(rglWidget_base*, int const&)  Windows 0x45cbe0

void __thiscall FUN_0045cbe0(int *param_1,int param_2,int *param_3)

{
  FUN_00438900(param_1[0xd9] + *param_3 * 4,1,&param_2);
  *(int **)(param_2 + 0x2a8) = param_1;
  (**(code **)(*param_1 + 0x6c))(param_2);
  return;
}

