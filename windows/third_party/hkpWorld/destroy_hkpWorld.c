// hkpWorld::~hkpWorld()  Windows 0x6a7680

void __fastcall FUN_006a7680(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)param_1[0x1c];
  *param_1 = hkpWorld::vftable;
  uStack_4 = param_1;
  if (puVar1 != (undefined4 *)0x0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x84) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x84) = *(int *)((int)pvVar3 + 0x84) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x80);
      *(undefined4 **)((int)pvVar3 + 0x80) = puVar1;
    }
    else {
      FUN_00645620(9,puVar1,4);
    }
  }
  FUN_00644830((undefined4 *)param_1[0x13]);
  param_1[0x13] = 0;
  if (param_1[0x2d] != 0) {
    FUN_0064dfc0(1);
    param_1[0x2d] = 0;
  }
  if (param_1[0x30] != 0) {
    FUN_0064dfc0(1);
    param_1[0x30] = 0;
  }
  if (param_1[0x2f] != 0) {
    FUN_0064dfc0(1);
    param_1[0x2f] = 0;
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    FUN_00644830((undefined4 *)param_1[0x14]);
    param_1[0x14] = 0;
  }
  FUN_006a65e0();
  FUN_006a5390(param_1,(undefined1 *)((int)&uStack_4 + 3),(int *)param_1[9]);
  param_1[9] = 0;
  FUN_006c6220(param_1,param_1[8]);
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[8])(1);
  }
  param_1[8] = 0;
  FUN_006d0110(param_1);
  FUN_00644830((undefined4 *)param_1[0x15]);
  param_1[0x15] = 0;
  FUN_00644830((undefined4 *)param_1[0x1f]);
  puVar1 = (undefined4 *)param_1[0x18];
  param_1[0x1f] = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0077aca0();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x8c) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x8c) = *(int *)((int)pvVar3 + 0x8c) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x88);
      *(undefined4 **)((int)pvVar3 + 0x88) = puVar1;
    }
    else {
      FUN_00645620(10,puVar1,0x28);
    }
  }
  if ((undefined4 *)param_1[0x6b] != (undefined4 *)0x0) {
    FUN_00644830((undefined4 *)param_1[0x6b]);
  }
  if ((undefined4 *)param_1[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x19])(1);
  }
  if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1a])(1);
  }
  if ((undefined4 *)param_1[0x1b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1b])(1);
  }
  FUN_00644830((undefined4 *)param_1[0x1e]);
  FUN_00644830((undefined4 *)param_1[0x20]);
  puVar1 = *(undefined4 **)(param_1[0x1d] + 0x6c);
  if (puVar1 != (undefined4 *)0x0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x44) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x40);
      *(undefined4 **)((int)pvVar3 + 0x40) = puVar1;
    }
    else {
      FUN_00645620(1,puVar1,0x20);
    }
  }
  puVar1 = (undefined4 *)param_1[0x1d];
  if (puVar1 != (undefined4 *)0x0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x6c) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x6c) = *(int *)((int)pvVar3 + 0x6c) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x68);
      *(undefined4 **)((int)pvVar3 + 0x68) = puVar1;
    }
    else {
      FUN_00645620(6,puVar1,0x20);
    }
  }
  FUN_00644830((undefined4 *)param_1[2]);
  puVar1 = (undefined4 *)param_1[0x21];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_006cd020();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x54) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x54) = *(int *)((int)pvVar3 + 0x54) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x50);
      *(undefined4 **)((int)pvVar3 + 0x50) = puVar1;
    }
    else {
      FUN_00645620(3,puVar1,0x2f);
    }
  }
  if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
    FUN_00644830((undefined4 *)param_1[0x16]);
  }
  iVar2 = param_1[0x6a];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x68],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x67];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x65],iVar2 * 4,0x18);
  }
  iVar2 = param_1[100];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x62],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x61];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x5f],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x5e];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x5c],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x5b];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x59],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x58];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x56],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x55];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x53],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x52];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x50],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x4f];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x4d],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x4c];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x4a],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x49];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x47],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x46];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x44],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x43];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x41],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0x12];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0x10],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0xf];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[0xd],iVar2 * 4,0x18);
  }
  iVar2 = param_1[0xc];
  if (-1 < iVar2) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,(undefined4 *)param_1[10],iVar2 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

