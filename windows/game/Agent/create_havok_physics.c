// Agent::create_havok_physics()  Windows 0x4ac830

void __fastcall FUN_004ac830(void *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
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
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20 [7];
  
  puVar2 = (undefined4 *)FUN_004ac3d0(param_1,'\0');
  bVar7 = *(int *)((int)param_1 + 0x270) == 1;
  if (DAT_00dd8048 == 1) {
    bVar7 = *(int *)((int)param_1 + 0x38) < 0;
  }
  bVar8 = *(int *)((int)param_1 + 0x28) == 1;
  if (bVar8) {
    local_ac = 0x3f32b8c3;
    uVar6 = 0x43fa0000;
    cVar1 = (bVar7 != false) + '\v';
  }
  else {
    if (*(int *)((int)param_1 + 0x114) == -1) {
      cVar1 = (bVar7 != false) + '\x02';
    }
    else {
      cVar1 = '\n';
    }
    local_ac = 0x3fc90fdb;
    uVar6 = 0x42c80000;
  }
  pvVar3 = TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(pvVar3,0x160,0x31);
  *(undefined2 *)(iVar4 + 4) = 0x160;
  puVar5 = (undefined4 *)FUN_006b0bb0(puVar2,&DAT_02dad200,0x20000);
  FUN_00644830(puVar2);
  FUN_00428260(puVar5);
  FUN_0049f370();
  local_58 = puVar5;
  local_40 = uVar6;
  puVar2 = (undefined4 *)FUN_004265c0(local_20,(undefined4 *)((int)param_1 + 0x40));
  local_a0 = *puVar2;
  local_9c = puVar2[1];
  local_98 = puVar2[2];
  local_94 = puVar2[3];
  local_4c = 4;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x3f800000;
  local_80 = 0x3f800000;
  local_64 = 0;
  local_7c = 0;
  local_3c = local_ac;
  puVar2 = (undefined4 *)FUN_004265c0(local_20,(undefined4 *)((int)param_1 + 0x5f68));
  local_90 = *puVar2;
  local_8c = puVar2[1];
  local_88 = puVar2[2];
  local_84 = puVar2[3];
  local_34 = 3;
  local_38 = 0x41200000;
  local_54 = 0x3d4ccccd;
  local_48 = 0x41200000;
  if (*(int *)((int)param_1 + 0x28) != 0) {
    local_48 = 0x41800000;
  }
  pvVar3 = TlsGetValue(DAT_02dad240);
  iVar4 = FUN_00645ab0(pvVar3,0xc0,0x34);
  *(undefined2 *)(iVar4 + 4) = 0xc0;
  uVar6 = FUN_0073e8d0(&local_a0);
  *(undefined4 *)((int)param_1 + 0x6b0) = uVar6;
  FUN_00644830(puVar5);
  puVar5[3] = param_1;
  *(bool *)((int)param_1 + 0x4f0) = bVar7;
  *(bool *)((int)param_1 + 0x4f1) = bVar8;
  *(void **)((int)param_1 + 0x4f4) = param_1;
  *(bool *)((int)param_1 + 0x6a0) = bVar7;
  *(bool *)((int)param_1 + 0x6a1) = bVar8;
  *(void **)((int)param_1 + 0x6a4) = param_1;
  iVar4 = FUN_0073d1d0();
  FUN_004268a0(iVar4 + 0x10,cVar1);
  uVar9 = 0;
  uVar6 = FUN_0073d1d0(0);
  FUN_006a9010(uVar6,uVar9);
  return;
}

