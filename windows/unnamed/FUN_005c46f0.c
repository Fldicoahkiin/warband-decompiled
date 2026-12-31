// FUN_005c46f0  Windows 0x5c46f0

int * FUN_005c46f0(int *param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_1c8 [112];
  undefined4 uStack_158;
  int *piStack_154;
  undefined1 *puStack_150;
  undefined *puStack_14c;
  undefined1 *puStack_148;
  undefined1 *puStack_144;
  float *pfStack_140;
  undefined4 uStack_13c;
  undefined4 local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [140];
  undefined4 uStack_4;
  
  uStack_13c = (undefined4 *)0x2d0;
  pfStack_140 = (float *)0x5c4704;
  iVar3 = FUN_00624936();
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uStack_13c = (undefined4 *)0x5c4712;
    piVar4 = (int *)FUN_004593b0();
  }
  if (((param_4 == -1.0) && (param_5 == -1.0)) && (param_6 == 0.0)) {
    uStack_13c = (undefined4 *)&DAT_007c50e0;
    pfStack_140 = (float *)0x5c4771;
    FUN_00452e60();
    puVar7 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar7,param_2);
    FUN_00457160();
    uStack_13c = (undefined4 *)0x5c47bb;
    FUN_00452ed0();
    uStack_13c = (undefined4 *)0x5c47c4;
    FUN_00452ed0();
  }
  else {
    uStack_13c = &local_128;
    local_128 = param_4;
    local_124 = param_5;
    pfStack_140 = (float *)0x5c47dc;
    FUN_00456bf0();
    uStack_13c = &local_128;
    local_128 = 5.60519e-45;
    pfStack_140 = (float *)0x5c47f5;
    (**(code **)(*piVar4 + 0x84))();
    local_128 = param_5;
    pfStack_140 = (float *)(local_120 + -0xc);
    puStack_144 = (undefined1 *)0x5c4812;
    (**(code **)(*piVar4 + 0x7c))();
    puStack_144 = local_120 + -0x10;
    puStack_148 = (undefined1 *)0x5c482b;
    (**(code **)(*piVar4 + 0xbc))();
  }
  local_128 = (float)piVar4[0xa4] * 0.3;
  uStack_13c = &local_128;
  local_124 = (float)piVar4[0xa4] * 0.5;
  pfStack_140 = (float *)0x5c485c;
  (**(code **)(*piVar4 + 0x80))();
  fVar1 = (float)piVar4[0xa4];
  pfStack_140 = (float *)0x81bc88;
  puStack_144 = (undefined1 *)0x5c487a;
  FUN_00452e60();
  pfStack_140 = &local_124;
  puStack_144 = (undefined1 *)0x5c4889;
  FUN_0043d1e0();
  pfStack_140 = (float *)0x5c4890;
  uVar5 = FUN_0041c2b0();
  pfStack_140 = (float *)0x5c489b;
  FUN_00452ed0();
  puStack_144 = (undefined1 *)0x5c48aa;
  pfStack_140 = (float *)(fVar1 * 35.0);
  FUN_004dbfc0();
  puStack_144 = (undefined1 *)0x0;
  puStack_148 = (undefined1 *)0x5c48b9;
  pfStack_140 = (float *)uVar5;
  (**(code **)(*piVar4 + 0x94))();
  puStack_148 = local_120 + -0x14;
  puStack_14c = (undefined *)0x5c48e7;
  (**(code **)(*piVar4 + 0x74))();
  puStack_14c = &DAT_007c50dc;
  puStack_150 = (undefined1 *)0x5c48f5;
  FUN_00452e60();
  puStack_14c = local_120 + -0x10;
  puStack_150 = (undefined1 *)0x5c4908;
  cVar2 = FUN_004531c0();
  puStack_14c = (undefined *)0x5c4913;
  FUN_00452ed0();
  puStack_14c = (undefined *)uStack_4;
  if (cVar2 == '\0') {
    pcVar6 = *(code **)(*piVar4 + 200);
  }
  else {
    iVar3 = *piVar4;
    puStack_150 = (undefined1 *)0x5c4924;
    puStack_14c = (undefined *)FUN_0045b0b0();
    pcVar6 = *(code **)(iVar3 + 200);
  }
  puStack_150 = local_120 + -0x18;
  piStack_154 = (int *)0x5c493e;
  (*pcVar6)();
  uStack_158 = 0x5c494c;
  piStack_154 = piVar4;
  (**(code **)(*param_1 + 0xf0))();
  return piVar4;
}

