// rglWidget_base::set_text_size(rglVec2 const&)  Windows 0x458980

void __thiscall FUN_00458980(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  float unaff_ESI;
  undefined4 local_10;
  int local_c;
  undefined4 uStack_8;
  
  if ((param_1[0xa7] & 2U) != 0) {
    param_1[0xa7] = param_1[0xa7] & 0xfffffffd;
  }
  param_1[0xa4] = *param_2;
  param_1[0xa5] = param_2[1];
  if (((param_1[0xa7] & 0x200U) != 0) && ((param_1[0xa7] & 0x100U) == 0)) {
    local_10 = 0x3f800000;
    local_c = 0x3f400000;
    (**(code **)(*param_1 + 0x74))(&local_10);
  }
  if ((param_1[0xa7] & 0x200U) != 0) {
    (**(code **)(*param_1 + 0xb8))(&local_10);
    piVar2 = param_1 + 0x6b;
    if ((param_1[0xa7] & 0x100U) == 0) {
      piVar2 = (int *)((int)register0x00000010 + -0x14);
    }
    local_c = *piVar2;
    uStack_8 = local_10;
    (**(code **)(*param_1 + 0x74))(&local_c);
    pcVar1 = *(code **)(*param_1 + 0xb8);
    param_1[0xa3] = (int)(unaff_ESI - (float)param_1[0xa5] * 0.63);
    (*pcVar1)(&local_10);
  }
  return;
}

