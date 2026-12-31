// hkpTransformAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x69a2a0

void FUN_0069a2a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8;
  int *local_d4;
  float local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [64];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtTransform";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = *param_1;
  FUN_00644f70(param_1[2],(float *)(iVar2 + 0x30));
  iVar3 = param_1[2];
  local_80 = *(undefined4 *)(iVar3 + 0x40);
  local_7c = *(undefined4 *)(iVar3 + 0x44);
  local_78 = *(undefined4 *)(iVar3 + 0x48);
  local_74 = *(undefined4 *)(iVar3 + 0x4c);
  local_70 = *(undefined4 *)(iVar3 + 0x50);
  local_6c = *(undefined4 *)(iVar3 + 0x54);
  local_68 = *(undefined4 *)(iVar3 + 0x58);
  local_64 = *(undefined4 *)(iVar3 + 0x5c);
  FUN_006533f0(iVar3 + 0x60,iVar2 + 0x20);
  FUN_006533f0(iVar3 + 0x70,iVar2 + 0x20);
  local_c8 = *(float *)(iVar3 + 0x80) - *(float *)(iVar2 + 0x60);
  local_c4 = *(float *)(iVar3 + 0x84) - *(float *)(iVar2 + 100);
  local_d0 = *(float *)(iVar3 + 0x88) - *(float *)(iVar2 + 0x68);
  local_40 = local_c4 * *(float *)(iVar2 + 0x34) + local_c8 * *(float *)(iVar2 + 0x30) +
             local_d0 * *(float *)(iVar2 + 0x38);
  local_3c = *(float *)(iVar2 + 0x48) * local_d0 +
             *(float *)(iVar2 + 0x40) * local_c8 + *(float *)(iVar2 + 0x44) * local_c4;
  local_d8 = local_c0;
  local_38 = local_d0 * *(float *)(iVar2 + 0x58) +
             *(float *)(iVar2 + 0x54) * local_c4 + *(float *)(iVar2 + 0x50) * local_c8;
  local_34 = 0;
  local_30 = *(undefined4 *)(iVar3 + 0x90);
  local_2c = *(undefined4 *)(iVar3 + 0x94);
  local_28 = *(undefined4 *)(iVar3 + 0x98);
  local_24 = *(undefined4 *)(iVar3 + 0x9c);
  local_20 = *(undefined4 *)(iVar3 + 0xa0);
  local_d4 = param_1;
  local_e0 = *(undefined4 *)(iVar2 + 0x14);
  local_dc = 0;
  (**(code **)(**(int **)(local_cc + 0xc) + 0x18))(&local_e0,param_2,param_3,param_4);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

