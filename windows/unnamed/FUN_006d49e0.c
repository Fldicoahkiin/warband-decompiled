// FUN_006d49e0  Windows 0x6d49e0

void FUN_006d49e0(int *param_1,int param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  
  iVar3 = (**(code **)(*param_1 + 0x40))();
  if (iVar3 != 0) {
    (**(code **)(*param_4 + 0x18))();
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar5 = "TtSetMassChang";
      uVar2 = rdtsc();
      puVar5[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar5 + 3;
    }
    puVar5 = (undefined4 *)FUN_006d3d40(iVar3,0x18);
    if (puVar5 == (undefined4 *)0x0) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      puVar5 = *(undefined4 **)((int)pvVar4 + 0x58);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)FUN_00645580(4,0x2c);
      }
      else {
        *(int *)((int)pvVar4 + 0x5c) = *(int *)((int)pvVar4 + 0x5c) + -1;
        *(undefined4 *)((int)pvVar4 + 0x58) = *puVar5;
      }
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)puVar5 = 0x18;
        *(undefined2 *)(puVar5 + 4) = 0x40;
      }
      FUN_006d3da0(iVar3,param_4,puVar5);
    }
    if (param_2 == *(int *)(iVar3 + 0x14)) {
      puVar5[8] = *param_5;
      puVar5[9] = param_5[1];
      puVar5[10] = param_5[2];
      uVar1 = param_5[3];
    }
    else {
      puVar5[8] = *param_6;
      puVar5[9] = param_6[1];
      puVar5[10] = param_6[2];
      uVar1 = param_6[3];
      param_6 = param_5;
    }
    puVar5[0xb] = uVar1;
    puVar5[0xc] = *param_6;
    puVar5[0xd] = param_6[1];
    puVar5[0xe] = param_6[2];
    puVar5[0xf] = param_6[3];
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar5 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar5[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar5 + 3;
    }
  }
  return;
}

