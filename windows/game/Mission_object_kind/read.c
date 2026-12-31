// Mission_object_kind::read(rglIO_Stream&)  Windows 0x579d50

void __thiscall FUN_00579d50(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  undefined4 uStack_374;
  undefined1 auStack_370 [4];
  undefined4 auStack_36c [2];
  int iStack_364;
  undefined1 auStack_2e4 [4];
  undefined1 auStack_2e0 [4];
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined4 auStack_254 [16];
  char acStack_214 [532];
  
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x40))(param_1 + 0x90);
  piVar3 = (int *)(param_1 + 0x98);
  (**(code **)(*param_2 + 0x4c))(piVar3);
  if (*piVar3 == 0) {
    *piVar3 = 100;
  }
  FUN_00452e40(auStack_36c);
  FUN_00452e40(&uStack_2dc);
  (**(code **)(*param_2 + 0x54))(auStack_36c);
  fStack_3a0 = 10000.0;
  fStack_39c = 10000.0;
  fStack_398 = 10000.0;
  fStack_390 = -10000.0;
  fStack_38c = -10000.0;
  fStack_388 = -10000.0;
  if (1 < iStack_364) {
    cVar1 = FUN_00453120(&DAT_007c34bc);
    if (cVar1 != '\0') {
      iVar2 = FUN_00442d20(auStack_370,1);
      *(int *)(param_1 + 0xc4) = iVar2;
      fStack_3a0 = *(float *)(iVar2 + 0x14);
      fStack_39c = *(float *)(iVar2 + 0x18);
      fStack_398 = *(float *)(iVar2 + 0x1c);
      fStack_390 = *(float *)(iVar2 + 0x24);
      fStack_388 = *(float *)(iVar2 + 0x2c);
      fStack_394 = *(float *)(iVar2 + 0x20);
      fStack_38c = *(float *)(iVar2 + 0x28);
      fStack_384 = *(float *)(iVar2 + 0x30);
      fStack_380 = (fStack_390 + fStack_3a0) * 0.5;
      *(float *)(param_1 + 0xd0) = fStack_380;
      fStack_37c = (fStack_38c + fStack_39c) * 0.5;
      *(float *)(param_1 + 0xd4) = fStack_37c;
      fStack_378 = (fStack_388 + fStack_398) * 0.5;
      *(float *)(param_1 + 0xd8) = fStack_378;
      *(undefined4 *)(param_1 + 0xdc) = uStack_374;
      fVar5 = (float10)FUN_00623ff0();
      *(float *)(param_1 + 0xe0) = (float)fVar5;
    }
  }
  (**(code **)(*param_2 + 0x54))(auStack_2e0);
  if (1 < iStack_2d8) {
    iVar2 = FUN_0043d220(auStack_2e4);
    *(int *)(param_1 + 200) = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00502300();
      *(int **)(param_1 + 0xcc) = piVar3;
      iVar2 = *piVar3;
      uVar4 = FUN_004146c0(auStack_254);
      (**(code **)(iVar2 + 0x20))(uVar4);
      uVar4 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x2c))();
      FUN_00412fe0(&fStack_398,&fStack_398,uVar4);
      uVar4 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x28))();
      FUN_00413090(&fStack_3a4,&fStack_3a4,uVar4);
      fStack_384 = (fStack_394 + fStack_3a4) * 0.5;
      *(float *)(param_1 + 0xd0) = fStack_384;
      fStack_380 = (fStack_390 + fStack_3a0) * 0.5;
      *(float *)(param_1 + 0xd4) = fStack_380;
      fStack_37c = (fStack_38c + fStack_39c) * 0.5;
      *(float *)(param_1 + 0xd8) = fStack_37c;
      *(float *)(param_1 + 0xdc) = fStack_378;
      fVar5 = (float10)FUN_00623ff0();
      *(float *)(param_1 + 0xe0) = (float)fVar5;
    }
  }
  uVar4 = FUN_00452f30();
  __snprintf(acStack_214,0x200,"Mission object %s",uVar4);
  FUN_004e2300(param_2,acStack_214,0);
  FUN_00578ce0(2);
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

