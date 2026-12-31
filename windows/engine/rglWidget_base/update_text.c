// rglWidget_base::update_text()  Windows 0x460dc0

float * __thiscall FUN_00460dc0(int *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  int local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 auStack_90 [36];
  
  if (param_1[0x76] == 0) {
    iVar2 = FUN_00624936(0x378);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0041c030();
    }
    uVar3 = FUN_00419ab0();
    *(undefined4 *)(iVar2 + 0x134) = uVar3;
    (**(code **)(*param_1 + 0x90))(6,iVar2);
  }
  if (*(char *)((int)param_1 + 499) != '\0') {
    iVar2 = param_1[0x76];
    if (*(int *)(iVar2 + 0x264) != 1) {
      *(undefined4 *)(iVar2 + 0x264) = 1;
      *(undefined1 *)(iVar2 + 0x375) = 0;
    }
    iVar2 = param_1[0x76];
    if (*(int *)(iVar2 + 0x28c) != 1) {
      *(undefined4 *)(iVar2 + 0x28c) = 1;
      *(undefined1 *)(iVar2 + 0x375) = 0;
    }
  }
  local_a4 = param_1[0x7d];
  if (local_a4 == 0) {
    if ((char)param_1[0xa6] == '\0') {
      iVar2 = param_1[0x76];
      fStack_b0 = 0.3;
      fStack_98 = (float)param_1[0xa2];
      iVar1 = param_1[0xa7];
      uStack_a8 = 0xffffffff;
      local_a4 = DAT_008b82a8;
      FUN_0040a580();
      FUN_004600c0(&fStack_a0,param_1 + 0x7e,param_1 + 0xa3,param_1 + 0xa4,iVar2,&uStack_a8,
                   param_1 + 0xa2,param_1 + 0x6b,iVar1,&fStack_b0);
      fStack_b0 = fStack_a0 + fStack_98;
      *param_2 = fStack_b0;
      fStack_ac = fStack_9c + 0.0;
      param_2[1] = fStack_ac;
    }
    else {
      FUN_00452e40(auStack_90);
      iVar2 = 0;
      if (0 < param_1[0x81]) {
        do {
          FUN_00453220(0x2a);
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[0x81]);
      }
      iVar2 = param_1[0x76];
      fStack_b0 = 0.3;
      fStack_98 = (float)param_1[0xa2];
      iVar1 = param_1[0xa7];
      local_a4 = DAT_008b82a8;
      uStack_a8 = 0xffffffff;
      FUN_0040a580();
      FUN_004600c0(&fStack_a0,auStack_90,param_1 + 0xa3,param_1 + 0xa4,iVar2,&uStack_a8,
                   param_1 + 0xa2,param_1 + 0x6b,iVar1,&fStack_b0);
      fStack_b0 = fStack_a0 + fStack_98;
      *param_2 = fStack_b0;
      fStack_ac = fStack_9c + 0.0;
      param_2[1] = fStack_ac;
      FUN_00452ed0();
    }
  }
  else if ((char)param_1[0xa6] == '\0') {
    iVar2 = param_1[0x76];
    iVar1 = param_1[0xa7];
    fStack_b0 = 0.3;
    fStack_98 = (float)param_1[0xa2];
    uStack_a8 = 0xffffffff;
    FUN_0040a580();
    FUN_004600c0(&fStack_a0,param_1 + 0x7e,param_1 + 0xa3,param_1 + 0xa4,iVar2,&uStack_a8,
                 param_1 + 0xa2,param_1 + 0x6b,iVar1,&fStack_b0);
    fStack_b0 = fStack_a0 + fStack_98;
    *param_2 = fStack_b0;
    fStack_ac = fStack_9c + 0.0;
    param_2[1] = fStack_ac;
  }
  else {
    FUN_00452e40(auStack_90);
    iVar2 = 0;
    if (0 < param_1[0x81]) {
      do {
        FUN_00453220(0x2a);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x81]);
    }
    iVar2 = param_1[0x76];
    fStack_b0 = (float)param_1[0x7d];
    local_a4 = 0x3e99999a;
    fStack_98 = (float)param_1[0xa2];
    iVar1 = param_1[0xa7];
    uStack_a8 = 0xffffffff;
    FUN_0040a580();
    FUN_004600c0(&fStack_a0,auStack_90,param_1 + 0xa3,param_1 + 0xa4,iVar2,&uStack_a8,param_1 + 0xa2
                 ,param_1 + 0x6b,iVar1,&local_a4);
    fStack_b0 = fStack_a0 + fStack_98;
    *param_2 = fStack_b0;
    fStack_ac = fStack_9c + 0.0;
    param_2[1] = fStack_ac;
    FUN_00452ed0();
  }
  (**(code **)(*param_1 + 0xbc))(param_1 + 0xa8);
  return param_2;
}

