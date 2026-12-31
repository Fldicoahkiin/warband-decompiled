// hkpGskBaseAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x6a0710

void __thiscall
FUN_006a0710(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined1 local_50 [76];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_006450c0(param_2[2],param_3[2]);
  local_8c = *param_2;
  local_88 = *param_3;
  local_90 = param_2[2];
  local_94 = local_50;
  local_84 = *(undefined4 *)(param_4 + 4);
  iVar4 = FUN_0070b3f0(&local_94,param_1 + 0xc,&local_b0,&local_c0);
  if (iVar4 == 0) {
    local_80 = local_c0;
    local_7c = local_bc;
    local_78 = local_b8;
    local_60 = param_2;
    local_5c = param_3;
    local_74 = local_b4;
    local_70 = local_b0;
    local_6c = local_ac;
    local_68 = local_a8;
    local_64 = local_a4;
    (**(code **)(*param_5 + 4))(&local_80);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

