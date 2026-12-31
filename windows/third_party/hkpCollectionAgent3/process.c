// hkpCollectionAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6f39c0

/* WARNING: Removing unreachable block (ram,0x006f3b32) */

undefined4
FUN_006f39c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined1 local_13f;
  undefined2 local_13e;
  undefined4 local_13c;
  undefined1 local_138;
  char local_137;
  undefined1 local_136;
  undefined4 local_134;
  undefined4 local_130 [11];
  undefined4 local_104;
  undefined4 **local_100 [2];
  int local_f8;
  int local_a0;
  int local_9c;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = "TtColl3";
    uVar1 = rdtsc();
    local_158 = (undefined4)uVar1;
    puVar3[1] = local_158;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  FUN_006f0730(param_1);
  local_a0 = param_1[0x18];
  local_9c = param_1[0x19];
  local_90 = param_1[0x1c];
  local_8c = param_1[0x1d];
  local_88 = param_1[0x1e];
  local_84 = param_1[0x1f];
  local_15c = *(undefined4 *)*param_1;
  puVar3 = (undefined4 *)FUN_0066ddf0(&local_15c,1,0);
  local_150 = (undefined4 *)0x0;
  local_148 = 0;
  local_144 = 0;
  local_14c = 0xffffffff;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_136 = 0xff;
  local_137 = 0x7f;
  FUN_00779590();
  local_104 = 0xbf800000;
  local_137 = (char)&local_150 - (char)&local_13c;
  local_f8 = *param_1;
  local_13f = 0;
  local_13e = 0;
  if (*(int *)(local_f8 + 0xc) == 0) {
    puVar5 = (undefined4 *)(local_f8 + 0x20);
    puVar6 = local_130;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  local_148 = *(undefined4 *)(local_f8 + 8);
  local_144 = *(undefined4 *)(local_f8 + 0xc);
  local_100[0] = &local_150;
  local_14c = 0xffffffff;
  local_150 = puVar3;
  local_154 = FUN_006f21b0(local_100,param_2,param_3,param_4,param_5);
  puVar3[7] = 0;
  (**(code **)*puVar3)(0);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  return local_158;
}

