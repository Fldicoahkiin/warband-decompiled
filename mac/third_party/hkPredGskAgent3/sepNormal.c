// hkPredGskAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  macOS 0x100898860

void FUN_100898860(long *param_1,undefined8 param_2,long param_3,float *param_4)

{
  float fVar1;
  long *plVar2;
  long *plVar3;
  float *pfVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  int local_1a4;
  undefined1 local_198 [192];
  undefined1 local_d8 [160];
  long local_38;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar2 = *(long **)*param_1;
  plVar3 = *(long **)param_1[1];
  local_1a8 = 0;
  local_1b8 = (ulong)*(byte *)(param_3 + 8) | (ulong)*(byte *)(param_3 + 9) << 0x20;
  uStack_1b0 = (ulong)(*(byte *)(param_3 + 10) & 0xf) |
               (ulong)(*(byte *)(param_3 + 10) >> 4) << 0x20;
  local_1a4 = 0;
  (**(code **)(*plVar2 + 0x58))(plVar2,param_3,(ulong)*(byte *)(param_3 + 8),local_198);
  (**(code **)(*plVar3 + 0x58))
            (plVar3,param_3 + (long)(int)local_1b8 * 2,local_1b8 >> 0x20,local_d8);
  FUN_1007850e0(&local_1b8,plVar2,plVar3,param_1 + 6,&local_1c8);
  if (local_1a4 != 0) {
    FUN_100785dc0(&local_1b8,param_3);
  }
  pfVar4 = *(float **)(*param_1 + 0x10);
  fVar6 = *pfVar4;
  *param_4 = fVar6 * local_1c8;
  fVar7 = pfVar4[1];
  param_4[1] = fVar7 * local_1c8;
  fVar8 = pfVar4[2];
  param_4[2] = fVar8 * local_1c8;
  fVar1 = pfVar4[3];
  param_4[3] = local_1c8 * fVar1;
  fVar9 = pfVar4[4] * local_1c4 + fVar6 * local_1c8;
  *param_4 = fVar9;
  fVar7 = pfVar4[5] * local_1c4 + fVar7 * local_1c8;
  param_4[1] = fVar7;
  fVar8 = pfVar4[6] * local_1c4 + fVar8 * local_1c8;
  param_4[2] = fVar8;
  fVar6 = local_1c4 * pfVar4[7] + local_1c8 * fVar1;
  param_4[3] = fVar6;
  *param_4 = pfVar4[8] * local_1c0 + fVar9;
  param_4[1] = pfVar4[9] * local_1c0 + fVar7;
  param_4[2] = pfVar4[10] * local_1c0 + fVar8;
  param_4[3] = local_1c0 * pfVar4[0xb] + fVar6;
  param_4[3] = local_1bc - (*(float *)(plVar2 + 3) + *(float *)(plVar3 + 3));
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

