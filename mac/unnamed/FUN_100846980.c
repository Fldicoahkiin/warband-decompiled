// FUN_100846980  macOS 0x100846980

bool FUN_100846980(undefined8 param_1,long *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3,param_4);
  return iVar1 != param_4;
}

