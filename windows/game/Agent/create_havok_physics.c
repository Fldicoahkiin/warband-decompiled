// Agent::create_havok_physics()  Windows 0x4ac830

void __fastcall FUN_004ac830(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [28];
  
  uVar2 = FUN_004ac3d0(0);
  bVar6 = *(int *)(param_1 + 0x270) == 1;
  if (DAT_00dd8048 == 1) {
    bVar6 = *(int *)(param_1 + 0x38) < 0;
  }
  bVar7 = *(int *)(param_1 + 0x28) == 1;
  if (bVar7) {
    local_ac = 0x3f32b8c3;
    uVar8 = 0x43fa0000;
    cVar1 = (bVar6 != false) + '\v';
  }
  else {
    if (*(int *)(param_1 + 0x114) == -1) {
      cVar1 = (bVar6 != false) + '\x02';
    }
    else {
      cVar1 = '\n';
    }
    local_ac = 0x3fc90fdb;
    uVar8 = 0x42c80000;
  }
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x160,0x31);
  *(undefined2 *)(iVar3 + 4) = 0x160;
  iVar3 = FUN_006b0bb0(uVar2,&DAT_02dad200,0x20000);
  FUN_00644830();
  FUN_00428260(iVar3);
  FUN_0049f370();
  local_58 = iVar3;
  local_40 = uVar8;
  puVar4 = (undefined4 *)FUN_004265c0(local_20,param_1 + 0x40);
  local_a0 = *puVar4;
  local_9c = puVar4[1];
  local_98 = puVar4[2];
  local_94 = puVar4[3];
  local_4c = 4;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x3f800000;
  local_80 = 0x3f800000;
  local_64 = 0;
  local_7c = 0;
  local_3c = local_ac;
  puVar4 = (undefined4 *)FUN_004265c0(local_20,param_1 + 0x5f68);
  local_90 = *puVar4;
  local_8c = puVar4[1];
  local_88 = puVar4[2];
  local_84 = puVar4[3];
  local_34 = 3;
  local_38 = 0x41200000;
  local_54 = 0x3d4ccccd;
  local_48 = 0x41200000;
  if (*(int *)(param_1 + 0x28) != 0) {
    local_48 = 0x41800000;
  }
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0xc0,0x34);
  *(undefined2 *)(iVar5 + 4) = 0xc0;
  uVar2 = FUN_0073e8d0(&local_a0);
  *(undefined4 *)(param_1 + 0x6b0) = uVar2;
  FUN_00644830();
  *(int *)(iVar3 + 0xc) = param_1;
  *(bool *)(param_1 + 0x4f0) = bVar6;
  *(bool *)(param_1 + 0x4f1) = bVar7;
  *(int *)(param_1 + 0x4f4) = param_1;
  *(bool *)(param_1 + 0x6a0) = bVar6;
  *(bool *)(param_1 + 0x6a1) = bVar7;
  *(int *)(param_1 + 0x6a4) = param_1;
  iVar3 = FUN_0073d1d0();
  FUN_004268a0(iVar3 + 0x10,cVar1);
  uVar8 = 0;
  uVar2 = FUN_0073d1d0(0);
  FUN_006a9010(uVar2,uVar8);
  return;
}

