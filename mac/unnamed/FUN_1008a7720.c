// FUN_1008a7720  macOS 0x1008a7720

undefined2
FUN_1008a7720(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
             ushort *param_6,undefined8 param_7)

{
  ushort *puVar1;
  byte bVar2;
  long *plVar3;
  undefined *puVar4;
  undefined2 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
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
  plVar8 = (long *)*param_2;
  plVar9 = param_2;
  if (*(char *)((long)plVar8 + 0xc) == '\x1a') {
    uVar10 = (uint)(*param_6 >> 8);
    lVar7 = 1;
    if (1 < (byte)param_6[4]) {
      do {
        if (param_6[lVar7] >> 8 != uVar10) {
          *(undefined1 *)(param_1 + 0x18) = 1;
          uVar5 = 0xffff;
          goto LAB_1008a7873;
        }
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)(uint)(byte)param_6[4]);
    }
    local_258 = (**(code **)(*plVar8 + 200))(plVar8,uVar10,local_238);
    local_248 = param_2[2];
    plVar9 = &local_258;
    local_250 = uVar10;
    local_240 = param_2;
  }
  plVar3 = (long *)*param_3;
  plVar8 = param_3;
  if (*(char *)((long)plVar3 + 0xc) == '\x1a') {
    bVar2 = (byte)param_6[4];
    uVar10 = (uint)(param_6[bVar2] >> 8);
    uVar6 = (ulong)(bVar2 + 1);
    do {
      if ((int)((uint)*(byte *)((long)param_6 + 9) + (uint)bVar2) <= (int)uVar6) {
        local_278 = (**(code **)(*plVar3 + 200))(plVar3,uVar10,local_238);
        local_268 = param_3[2];
        plVar8 = &local_278;
        local_270 = uVar10;
        local_260 = param_3;
        goto LAB_1008a784f;
      }
      puVar1 = param_6 + uVar6;
      uVar6 = uVar6 + 1;
    } while (*puVar1 >> 8 == uVar10);
    *(undefined1 *)(param_1 + 0x18) = 1;
    uVar5 = 0xffff;
  }
  else {
LAB_1008a784f:
    uVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),plVar9,plVar8,param_4,param_5,param_6,param_7);
  }
LAB_1008a7873:
  if (*(long *)puVar4 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

