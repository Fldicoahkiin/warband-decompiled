// FUN_005c46f0  Windows 0x5c46f0

int * FUN_005c46f0(int *param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
                  float param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_1c8 [112];
  undefined4 uStack_158;
  int *piStack_154;
  undefined1 *puStack_150;
  undefined *puStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined1 auStack_126 [2];
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [140];
  undefined4 uStack_4;
  
  iVar2 = FUN_00624936(0x2d0);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004593b0();
  }
  if (((param_4 == -1.0) && (param_5 == -1.0)) && (param_6 == 0.0)) {
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    local_124 = param_5;
    FUN_00456bf0();
    (**(code **)(*piVar3 + 0x84))();
    uStack_144 = (undefined1 *)0x5c4812;
    (**(code **)(*piVar3 + 0x7c))();
    uStack_144 = auStack_126 + -10;
    puStack_148 = (undefined1 *)0x5c482b;
    (**(code **)(*piVar3 + 0xbc))();
  }
  local_124 = (float)piVar3[0xa4] * 0.5;
  (**(code **)(*piVar3 + 0x80))();
  uStack_144 = (undefined1 *)0x5c487a;
  FUN_00452e60();
  uStack_144 = (undefined1 *)0x5c4889;
  FUN_0043d1e0(&local_124);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5c48aa;
  FUN_004dbfc0();
  uStack_144 = (undefined1 *)0x0;
  puStack_148 = (undefined1 *)0x5c48b9;
  (**(code **)(*piVar3 + 0x94))();
  puStack_148 = auStack_126 + -0xe;
  puStack_14c = (undefined *)0x5c48e7;
  (**(code **)(*piVar3 + 0x74))();
  puStack_14c = &DAT_007c50dc;
  puStack_150 = (undefined1 *)0x5c48f5;
  FUN_00452e60();
  puStack_14c = auStack_126 + -10;
  puStack_150 = (undefined1 *)0x5c4908;
  cVar1 = FUN_004531c0();
  puStack_14c = (undefined *)0x5c4913;
  FUN_00452ed0();
  puStack_14c = (undefined *)uStack_4;
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar2 = *piVar3;
    puStack_150 = (undefined1 *)0x5c4924;
    puStack_14c = (undefined *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar2 + 200);
  }
  puStack_150 = auStack_126 + -0x12;
  piStack_154 = (int *)0x5c493e;
  (*pcVar4)();
  uStack_158 = 0x5c494c;
  piStack_154 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}

