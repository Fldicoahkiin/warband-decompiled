// FUN_005962e0  Windows 0x5962e0

void __thiscall FUN_005962e0(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  undefined4 uVar4;
  int iStack_344;
  int iStack_340;
  undefined4 *puStack_33c;
  int iStack_338;
  int iStack_334;
  undefined4 local_320;
  undefined4 auStack_31c [26];
  undefined4 auStack_2b4 [36];
  char acStack_224 [548];
  
  iStack_334 = 0x5962f5;
  FUN_00452e40(&local_320);
  iStack_334 = 0x5962fc;
  FUN_00596240();
  iStack_338 = 0x59630d;
  iStack_334 = param_1;
  (**(code **)(*param_2 + 0x54))();
  iStack_338 = param_1 + 0x94;
  puStack_33c = (undefined4 *)0x59631d;
  (**(code **)(*param_2 + 0x4c))();
  puStack_33c = auStack_2b4 + -0x1d;
  iStack_340 = 0x59632b;
  (**(code **)(*param_2 + 0x54))();
  iStack_340 = param_1 + 0x98;
  iStack_344 = 0x59633b;
  (**(code **)(*param_2 + 0x4c))();
  iStack_344 = param_1 + 0x9c;
  (**(code **)(*param_2 + 0x4c))();
  pfVar1 = (float *)(param_1 + 0xa8);
  (**(code **)(*param_2 + 0x38))(pfVar1);
  pfVar2 = (float *)(param_1 + 0xac);
  (**(code **)(*param_2 + 0x38))(pfVar2);
  (**(code **)(*param_2 + 0x38))(param_1 + 0xb0);
  (**(code **)(*param_2 + 0x38))(param_1 + 0xb4);
  *pfVar1 = *pfVar1 * 0.001;
  *pfVar2 = *pfVar2 * 0.001;
  *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xb0) * 0.001;
  *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * 0.001;
  FUN_004e02b0(param_2);
  uVar4 = FUN_00452f30();
  __snprintf(acStack_224,0x200,"Tableau material %s",uVar4);
  FUN_00452e60(acStack_224);
  FUN_00452fb0((void *)(param_1 + 0xc4),auStack_2b4);
  FUN_00452ed0();
  if (1 < iStack_338) {
    cVar3 = FUN_00453120(&DAT_007c34bc);
    if (cVar3 != '\0') {
      uVar4 = FUN_0043d050(&iStack_344);
      *(undefined4 *)(param_1 + 0x164) = uVar4;
    }
  }
  FUN_00452ed0();
  return;
}

