// Agent::copy_params_from_horse()  macOS 0x100aa39d0

void FUN_100aa39d0(long param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(*(uint *)(param_1 + 0x120) >> 4) * 8);
  lVar4 = (ulong)(*(uint *)(param_1 + 0x120) & 0xf) * 0x94a0;
  uVar2 = *(undefined8 *)(lVar3 + 0x44 + lVar4);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(lVar3 + 0x4c + lVar4);
  *(undefined8 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(lVar3 + 0x68 + lVar4);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(lVar3 + 0x6c + lVar4);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(lVar3 + 0x70 + lVar4);
  uVar2 = *(undefined8 *)(lVar3 + 0x54 + lVar4);
  *(undefined8 *)(param_1 + 0x5c) = *(undefined8 *)(lVar3 + 0x5c + lVar4);
  *(undefined8 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(lVar3 + 100 + lVar4);
  uVar2 = *(undefined8 *)(lVar3 + 0x14 + lVar4);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(lVar3 + 0x1c + lVar4);
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar3 + 0x24 + lVar4);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(lVar3 + 0x74 + lVar4);
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(lVar3 + 0x2a0 + lVar4);
  uVar2 = *(undefined8 *)(lVar3 + 0x9200 + lVar4);
  *(undefined8 *)(param_1 + 0x9208) = *(undefined8 *)(lVar3 + 0x9208 + lVar4);
  *(undefined8 *)(param_1 + 0x9200) = uVar2;
  uVar2 = *(undefined8 *)(lVar3 + 0x91f0 + lVar4);
  *(undefined8 *)(param_1 + 0x91f8) = *(undefined8 *)(lVar3 + 0x91f8 + lVar4);
  *(undefined8 *)(param_1 + 0x91f0) = uVar2;
  *(undefined8 *)(param_1 + 0x370) = *(undefined8 *)(lVar3 + 0x370 + lVar4);
  *(undefined8 *)(param_1 + 0x2f4) = *(undefined8 *)(lVar3 + 0x2f4 + lVar4);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(lVar3 + 0x134 + lVar4);
  uVar2 = *(undefined8 *)(lVar3 + 0x2e4 + lVar4);
  *(undefined8 *)(param_1 + 0x2ec) = *(undefined8 *)(lVar3 + 0x2ec + lVar4);
  *(undefined8 *)(param_1 + 0x2e4) = uVar2;
  if (*(long *)(param_1 + 0x7f0) != 0) {
    puVar1 = (undefined4 *)(lVar3 + 0x44 + lVar4);
    local_38 = *puVar1;
    local_34 = puVar1[1];
    local_2c = 0x3f800000;
    local_30 = (float)puVar1[2] + 2.6;
    uVar2 = FUN_1008213d0();
    lVar3 = FUN_1008213d0(*(undefined8 *)(puVar1 + 0x1eb));
    FUN_1007e0120(uVar2,lVar3 + 0xf0);
    FUN_10081f290(*(undefined8 *)(param_1 + 0x7f0),&local_38);
  }
  return;
}

