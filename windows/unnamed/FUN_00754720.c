// FUN_00754720  Windows 0x754720

void __thiscall
FUN_00754720(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,float *param_5)

{
  undefined1 *puVar1;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 uStack_2c;
  int iStack_28;
  float *pfStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  float *pfStack_14;
  
  pfStack_14 = param_5;
  iStack_18 = param_4;
  uStack_1c = param_3;
  local_20 = param_2;
  pfStack_24 = (float *)0x754744;
  fVar2 = (float10)(**(code **)(*param_1 + 0x10))();
  pfStack_24 = param_5;
  *param_5 = (float)fVar2;
  iStack_28 = param_4;
  uStack_2c = param_3;
  fVar2 = (float10)(**(code **)(*param_1 + 0x14))(unaff_ESI);
  param_5[1] = (float)fVar2;
  fVar2 = (float10)(**(code **)(*param_1 + 0x1c))(uStack_1c,param_3,param_4,param_5);
  param_5[2] = (float)fVar2;
  *(undefined1 *)(param_5 + 3) = *(undefined1 *)(param_4 + 0x10);
  puVar1 = (undefined1 *)
           (**(code **)(*param_1 + 0x18))(&uStack_2c,uStack_2c,param_3,param_4,param_5);
  *(undefined1 *)((int)param_5 + 0xd) = *puVar1;
  return;
}

