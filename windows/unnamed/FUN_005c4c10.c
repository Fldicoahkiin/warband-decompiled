// FUN_005c4c10  Windows 0x5c4c10

int * FUN_005c4c10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  float *param_5,float *param_6,float *param_7,float *param_8)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_1c8 [128];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  float *pfStack_13c;
  float local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  pfStack_13c = (float *)0x2d0;
  uStack_140 = 0x5c4c24;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    pfStack_13c = (float *)0x5c4c32;
    piVar2 = (int *)FUN_004593b0();
  }
  if ((((*param_5 == -1.0) && (*param_6 == -1.0)) && (*param_7 == 0.0)) && (*param_8 == 0.0)) {
    pfStack_13c = (float *)&DAT_007c50e0;
    uStack_140 = 0x5c4c9d;
    FUN_00452e60();
    puVar4 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar4,param_2);
    FUN_00457160();
    pfStack_13c = (float *)0x5c4ce7;
    FUN_00452ed0();
    pfStack_13c = (float *)0x5c4cf0;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_5;
    pfStack_13c = &local_128;
    local_124 = *param_6;
    uStack_140 = 0x5c4d0e;
    FUN_00456bf0();
    local_128 = *param_7;
    local_124 = *param_8;
    pfStack_13c = &local_128;
    uStack_140 = 0x5c4d28;
    (**(code **)(*piVar2 + 0x74))();
  }
  if (((float)piVar2[0x6b] == 0.0) && ((float)piVar2[0x6c] == 0.0)) {
    iVar1 = *piVar2;
    pfStack_13c = (float *)param_4;
    uStack_140 = param_3;
    piStack_144 = (int *)0x5c4d60;
    pfStack_13c = (float *)FUN_00555dc0();
    pcVar3 = *(code **)(iVar1 + 0x94);
  }
  else {
    iVar1 = *piVar2;
    pfStack_13c = (float *)param_4;
    uStack_140 = param_3;
    piStack_144 = (int *)0x5c4d86;
    pfStack_13c = (float *)FUN_00555dc0();
    pcVar3 = *(code **)(iVar1 + 0x90);
  }
  uStack_140 = 0;
  piStack_144 = (int *)0x5c4d93;
  (*pcVar3)();
  uStack_148 = 0x5c4da1;
  piStack_144 = piVar2;
  (**(code **)(*param_1 + 0xf0))();
  return piVar2;
}

