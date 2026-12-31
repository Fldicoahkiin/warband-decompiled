// FUN_1008a78e0  macOS 0x1008a78e0

undefined8
FUN_1008a78e0(undefined4 param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,ushort *param_8,undefined8 param_9,
             undefined8 param_10)

{
  ushort *puVar1;
  byte bVar2;
  long *plVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  long local_278;
  uint local_270;
  long local_268;
  long *local_260;
  long local_258;
  uint local_250;
  long local_248;
  long *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar8 = (long *)*param_3;
  plVar10 = param_3;
  if (*(char *)((long)plVar8 + 0xc) == '\x1a') {
    uVar9 = (uint)(*param_8 >> 8);
    lVar7 = 1;
    if (1 < (byte)param_8[4]) {
      do {
        if (param_8[lVar7] >> 8 != uVar9) goto LAB_1008a79f3;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)(uint)(byte)param_8[4]);
    }
    local_258 = (**(code **)(*plVar8 + 200))(plVar8,uVar9,local_238);
    local_248 = param_3[2];
    plVar10 = &local_258;
    local_250 = uVar9;
    local_240 = param_3;
  }
  plVar3 = (long *)*param_4;
  plVar8 = param_4;
  if (*(char *)((long)plVar3 + 0xc) == '\x1a') {
    bVar2 = (byte)param_8[4];
    uVar9 = (uint)(param_8[bVar2] >> 8);
    uVar5 = (ulong)(bVar2 + 1);
    do {
      if ((int)((uint)*(byte *)((long)param_8 + 9) + (uint)bVar2) <= (int)uVar5) {
        local_278 = (**(code **)(*plVar3 + 200))(plVar3,uVar9,local_238);
        local_268 = param_4[2];
        plVar8 = &local_278;
        local_270 = uVar9;
        local_260 = param_4;
        goto LAB_1008a7a37;
      }
      puVar1 = param_8 + uVar5;
      uVar5 = uVar5 + 1;
    } while (*puVar1 >> 8 == uVar9);
LAB_1008a79f3:
    *(undefined1 *)(param_2 + 0x18) = 1;
    uVar6 = 1;
  }
  else {
LAB_1008a7a37:
    uVar6 = (**(code **)(**(long **)(param_2 + 0x10) + 0x48))
                      (param_1,*(long **)(param_2 + 0x10),plVar10,plVar8,param_5,param_6,param_7,
                       param_8,param_9,param_10);
  }
  if (*(long *)puVar4 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

