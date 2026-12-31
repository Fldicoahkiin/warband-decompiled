// FUN_006d4b30  Windows 0x6d4b30

void FUN_006d4b30(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 != 0) {
    (**(code **)(*param_3 + 0x18))();
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = "TtSetMassChang";
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
    iVar4 = FUN_006d3d40(iVar2,0x18);
    if (iVar4 == 0) {
      pvVar3 = TlsGetValue(DAT_02dad240);
      puVar5 = *(undefined4 **)((int)pvVar3 + 0x58);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)FUN_00645580(4,0x2c);
      }
      else {
        *(int *)((int)pvVar3 + 0x5c) = *(int *)((int)pvVar3 + 0x5c) + -1;
        *(undefined4 *)((int)pvVar3 + 0x58) = *puVar5;
      }
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)puVar5 = 0x18;
        *(undefined2 *)(puVar5 + 4) = 0x40;
      }
      FUN_006d3da0(iVar2,param_3,puVar5);
      if (param_2 == *(int *)(iVar2 + 0x14)) {
        puVar5[8] = *param_4;
        puVar5[9] = param_4[1];
        puVar5[10] = param_4[2];
        puVar5[0xb] = param_4[3];
        puVar5[0xc] = 0x3f800000;
        puVar5[0xd] = 0x3f800000;
        puVar5[0xe] = 0x3f800000;
        puVar5[0xf] = 0x3f800000;
      }
      else {
        puVar5[8] = 0x3f800000;
        puVar5[9] = 0x3f800000;
        puVar5[10] = 0x3f800000;
        puVar5[0xb] = 0x3f800000;
        puVar5[0xc] = *param_4;
        puVar5[0xd] = param_4[1];
        puVar5[0xe] = param_4[2];
        puVar5[0xf] = param_4[3];
      }
    }
    else {
      if (param_2 == *(int *)(iVar2 + 0x14)) {
        *(undefined4 *)(iVar4 + 0x20) = *param_4;
        *(undefined4 *)(iVar4 + 0x24) = param_4[1];
        *(undefined4 *)(iVar4 + 0x28) = param_4[2];
        *(undefined4 *)(iVar4 + 0x2c) = param_4[3];
      }
      else {
        *(undefined4 *)(iVar4 + 0x30) = *param_4;
        *(undefined4 *)(iVar4 + 0x34) = param_4[1];
        *(undefined4 *)(iVar4 + 0x38) = param_4[2];
        *(undefined4 *)(iVar4 + 0x3c) = param_4[3];
      }
      if ((*(float *)(iVar4 + 0x2c) == 0.0) && (*(float *)(iVar4 + 0x3c) == 0.0)) {
        *(undefined4 *)(iVar4 + 0x2c) = 0x3f800000;
        *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      }
    }
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
  }
  return;
}

