// rglWindow_manager::set_tutorial_message_text(rglString const&, int const&, int const&)  Windows 0x4636c0

void __thiscall FUN_004636c0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_148;
  float local_144;
  undefined4 local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  undefined1 local_128 [8];
  undefined4 local_120 [3];
  int local_114;
  undefined1 local_90 [144];
  
  FUN_004536e0(param_2);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70(local_120);
  }
  cVar2 = FUN_00453140((void *)(param_1 + 0xfef0));
  if ((((cVar2 == '\0') || (*(int *)(param_1 + 0xff80) != *param_3)) ||
      (*(float *)(param_1 + 0x48e8) != *(float *)(param_1 + 0xff84))) ||
     (*(float *)(param_1 + 0x48ec) != *(float *)(param_1 + 0xff88))) {
    if (DAT_0086c0f8 == 0) {
      FUN_00452e60("ui_font");
      DAT_0086c0f8 = FUN_0043d050(local_90);
      FUN_00452ed0();
    }
    *(int *)(param_1 + 0x469c) = DAT_0086c0f8;
    FUN_0040a580();
    if (0 < local_114) {
      local_12c = *param_3;
      local_138 = 0x3e99999a;
      local_130 = 0x3eb33333;
      local_134 = 0xbeb33333;
      local_148 = 0;
      local_140 = *(undefined4 *)(param_1 + 0x48e8);
      local_13c = *(float *)(param_1 + 0x48ec);
      FUN_004600c0(local_128,local_120,&local_148,&local_140,param_1 + 0x4568,&local_12c,&local_134,
                   &local_130,(-(uint)(*(char *)(param_1 + 0x48f0) != '\0') & 0x10) + 0x100,
                   &local_138);
    }
    FUN_00452fb0((void *)(param_1 + 0xfef0),local_120);
    *(int *)(param_1 + 0xff80) = *param_3;
  }
  *(undefined4 *)(param_1 + 0xff84) = *(undefined4 *)(param_1 + 0x48e8);
  *(undefined4 *)(param_1 + 0xff88) = *(undefined4 *)(param_1 + 0x48ec);
  if (local_114 < 1) {
    *(undefined4 *)(param_1 + 0x47c0) = 0;
    *(undefined4 *)(param_1 + 0x4448) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x47c0) = 1;
    *(undefined4 *)(param_1 + 0x4448) = 1;
    FUN_0041f2d0();
    if (*(char *)(param_1 + 0x43d9) == '\0') {
      iVar3 = FUN_00417a40();
    }
    else {
      iVar3 = param_1 + 0x43a8;
    }
    iVar6 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
    iVar3 = iVar6 >> 0x1f;
    if (iVar6 / 0x18 + iVar3 != iVar3) {
      local_140 = 0x3ebd70a4;
      local_13c = *(float *)(param_1 + 0x48bc) + 0.02;
      local_148 = -0x41428f5c;
      local_144 = *(float *)(param_1 + 0x48ac) - 0.02;
      FUN_00421300(&local_148,&local_140);
    }
  }
  if (*(int *)(param_1 + 0x4324) == 0) {
    uVar4 = FUN_00419ab0();
    *(undefined4 *)(param_1 + 0x4324) = uVar4;
  }
  *(bool *)(param_1 + 0x4908) = 0 < *param_4;
  local_148 = -*param_4;
  uVar5 = FUN_00624870();
  uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0x48f8) * 2];
  iVar3 = (&DAT_008b84cc)[*(int *)(param_1 + 0x48f8) * 2];
  *(uint *)(param_1 + 0x4900) = uVar1 - uVar5;
  *(uint *)(param_1 + 0x4904) = (iVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  FUN_00452ed0();
  return;
}

