// FUN_0077d160  Windows 0x77d160

undefined4 FUN_0077d160(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 *local_130;
  undefined4 local_12c;
  undefined1 local_120 [284];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCpuKdTreeBuildFastDistributedSub";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_164 = *(undefined4 *)(param_2 + 0x30);
  local_168 = *(undefined4 *)(param_2 + 0x2c);
  local_154 = *(undefined4 *)(param_2 + 0x34);
  local_15c = *(undefined4 *)(param_2 + 0x28);
  local_13c = *(undefined4 *)(param_2 + 0x44);
  local_160 = &local_168;
  local_150 = *(undefined4 *)(param_2 + 0x38);
  local_140 = *(undefined4 *)(param_2 + 0x40);
  local_158 = *(undefined4 *)(param_2 + 0x54);
  local_138 = *(undefined4 *)(param_2 + 0x48);
  local_134 = *(undefined4 *)(param_2 + 0x4c);
  local_12c = 0xe;
  FUN_00774140();
  local_16c = *(undefined4 *)(param_2 + 0x58);
  local_174 = *(undefined4 *)(param_2 + 0x20);
  local_130 = local_120;
  local_170 = 1;
  iVar4 = FUN_00776b50(&local_160,&local_174,*(undefined4 *)(param_2 + 0x24),&local_170,&local_16c);
  **(int **)(param_2 + 0x50) = iVar4 + 2;
  uVar5 = FUN_007596b0(param_2,param_2,0);
  FUN_007741a0();
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return uVar5;
}

