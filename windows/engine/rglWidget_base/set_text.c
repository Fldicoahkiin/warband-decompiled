// rglWidget_base::set_text(rglString const&)  Windows 0x458ca0

int __thiscall FUN_00458ca0(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0xa7) & 2) != 0) {
    local_8 = (float)param_1[0x6c] * 0.95;
    param_1[0xa5] = (int)local_8;
    param_1[0xa4] = (int)local_8;
  }
  FUN_00452fb0(param_1 + 0x7e,param_3);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70(param_1 + 0x7e);
  }
  uVar1 = param_1[0xa7];
  if ((uVar1 & 1) != 0) {
    param_1[0xa2] = 0;
    param_1[0xa3] = (int)((float)param_1[0x6c] * 0.9 - (float)param_1[0xa5] * 0.6);
  }
  if (((uVar1 & 0x200) != 0) && ((uVar1 & 0x100) == 0)) {
    local_8 = 1.0;
    local_4 = 0x3f400000;
    (**(code **)(*param_1 + 0x74))(&local_8);
  }
  (**(code **)(*param_1 + 0xb8))(param_2);
  if ((param_1[0xa7] & 0x200U) != 0) {
    local_8 = *(float *)(param_2 + 4);
    (**(code **)(*param_1 + 0x74))((int)register0x00000010 + -0xc);
    pcVar2 = *(code **)(*param_1 + 0xb8);
    param_1[0xa3] = (int)(*(float *)(param_2 + 4) - (float)param_1[0xa5] * 0.63);
    (*pcVar2)((int)register0x00000010 + -0x10);
  }
  *(undefined1 *)((int)param_1 + 0x1ee) = 1;
  if ((param_1[0xa7] & 0x10000U) != 0) {
    iVar3 = FUN_00456d00();
    FUN_00419c10((void *)param_1[0x76],iVar3);
  }
  return param_2;
}

