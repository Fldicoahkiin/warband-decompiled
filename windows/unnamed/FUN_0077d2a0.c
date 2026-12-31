// FUN_0077d2a0  Windows 0x77d2a0

undefined4 FUN_0077d2a0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *local_328;
  undefined1 local_320;
  undefined1 local_31f;
  undefined1 local_31e;
  undefined2 local_31c;
  undefined2 local_31a;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2c0;
  undefined1 local_2b0;
  undefined1 local_2af;
  undefined1 local_2ae;
  undefined2 local_2ac;
  undefined2 local_2aa;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_280;
  undefined4 local_250;
  undefined1 local_240;
  undefined1 local_23f;
  undefined1 local_23e;
  undefined2 local_23c;
  undefined2 local_23a;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_210;
  undefined4 local_1e0;
  undefined1 local_1d0;
  undefined1 local_1cf;
  undefined1 local_1ce;
  undefined2 local_1cc;
  undefined2 local_1ca;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1a0;
  undefined4 local_170;
  undefined1 local_160 [348];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCpuKdTreeBuildCoord";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  iVar5 = *(int *)(param_2 + 0x38);
  local_31c = 0x70;
  local_2aa = 0xffff;
  local_2ac = 0x70;
  local_31f = 3;
  local_31a = 0xffff;
  local_2af = 3;
  local_23f = 3;
  local_23a = 0xffff;
  local_1cf = 3;
  local_310 = 0;
  local_308 = 0;
  local_31e = 1;
  local_2f0 = 0;
  local_30c = 0;
  local_2c0 = 0;
  local_320 = 6;
  local_2a0 = 0;
  local_298 = 0;
  local_2ae = 1;
  local_280 = 0;
  local_29c = 0;
  local_250 = 0;
  local_2b0 = 6;
  local_230 = 0;
  local_228 = 0;
  local_23e = 1;
  local_210 = 0;
  local_22c = 0;
  local_1e0 = 0;
  local_240 = 6;
  local_23c = 0x70;
  local_1ca = 0xffff;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1ce = 1;
  local_1a0 = 0;
  local_1bc = 0;
  local_170 = 0;
  local_1d0 = 6;
  local_1cc = 0x70;
  if (4 < iVar5) {
    iVar5 = 4;
  }
  **(int **)(param_2 + 0x14) = iVar5;
  if (0 < iVar5) {
    local_304 = *(undefined4 *)(param_2 + 0x1c);
    local_2fc = *(undefined4 *)(param_2 + 0x24);
    local_30c = *(undefined4 *)(param_2 + 0x14);
    local_310 = *(undefined4 *)(param_2 + 0x10);
    local_2e8 = *(undefined4 *)(param_2 + 0x38);
    local_2f8 = *(undefined4 *)(param_2 + 0x28);
    local_2f4 = *(undefined4 *)(param_2 + 0x2c);
    local_2f0 = *(undefined4 *)(param_2 + 0x30);
    local_2e4 = *(undefined4 *)(param_2 + 0x3c);
    local_2ec = *(undefined4 *)(param_2 + 0x34);
    local_2e0 = *(undefined4 *)(param_2 + 0x40);
    local_300 = *(undefined4 *)(param_2 + 0x20);
    local_2c0 = 1;
    FUN_0077fd40(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x38),local_300,local_310
                 ,iVar5,&local_320);
    uVar4 = FUN_00758be0(local_160);
    if (0 < iVar5) {
      local_328 = &local_320;
      do {
        FUN_00759350(uVar4,local_328,0);
        local_328 = local_328 + 0x70;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00758c00(uVar4);
  }
  uVar4 = FUN_007596b0(param_2,param_2,0);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return uVar4;
}

