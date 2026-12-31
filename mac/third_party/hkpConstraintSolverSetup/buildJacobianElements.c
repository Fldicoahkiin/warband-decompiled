// hkpConstraintSolverSetup::_buildJacobianElements(hkpConstraintQueryIn&, hkpEntity* const*, int, hkpVelocityAccumulator*, hkpJacobianSchema*, hkpJacobianSchema*, hkpJacobianSchema*)  macOS 0x1007d8280

void FUN_1007d8280(long param_1,long *param_2,int param_3,long param_4,undefined4 *param_5,
                  undefined4 *param_6,undefined4 *param_7)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  short *psVar5;
  byte bVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined1 *local_858;
  uint local_850;
  uint uStack_84c;
  undefined1 local_848 [2048];
  undefined4 *local_48;
  long local_40;
  long local_38;
  
  local_858 = local_848;
  local_850 = 0;
  uStack_84c = 0x80000100;
  local_48 = param_5;
  if (0 < param_3) {
    plVar1 = param_2 + param_3;
    do {
      uVar7 = (ulong)*(ushort *)(*param_2 + 0x100);
      if (uVar7 != 0) {
        plVar8 = *(long **)(*param_2 + 0xf8);
        plVar10 = plVar8 + uVar7 * 10;
        do {
          if ((*(byte *)((long)plVar8 + 0x22) & 0xd) != 0) {
            *(long *)(param_1 + 0x60) = *plVar8;
            local_40 = plVar8[7];
            lVar9 = *(long *)(*plVar8 + 0x28);
            lVar2 = *(long *)(*plVar8 + 0x30);
            *(ulong *)(param_1 + 0x30) = (ulong)*(uint *)(lVar9 + 0xf0) + param_4;
            *(ulong *)(param_1 + 0x38) = (ulong)*(uint *)(lVar2 + 0xf0) + param_4;
            *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar9 + 0x30);
            *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar2 + 0x30);
            bVar6 = *(byte *)((long)plVar8 + 0x22);
            if ((bVar6 & 9) != 0) {
              FUN_1007b6f00(*(long *)(*plVar8 + 0x18),param_1,
                            *(undefined8 *)(*(long *)(*plVar8 + 0x18) + 0x40),2);
              bVar6 = *(byte *)((long)plVar8 + 0x22);
            }
            if ((bVar6 & 4) != 0) {
              (**(code **)(**(long **)(*plVar8 + 0x18) + 0xd0))
                        (*(long **)(*plVar8 + 0x18),param_1,&local_48);
            }
          }
          if (*(byte *)((long)plVar8 + 0x23) < 4) {
            if (param_6 <= local_48) {
              *(undefined1 *)local_48 = 2;
              *(long *)(local_48 + 2) = (long)param_7 - (long)local_48;
              local_48 = param_7;
              param_6 = (undefined4 *)0xffffffffffffffff;
            }
            lVar9 = plVar8[1];
            lVar2 = plVar8[2];
            *(ulong *)(param_1 + 0x30) = (ulong)*(uint *)(lVar9 + 0xf0) + param_4;
            *(ulong *)(param_1 + 0x38) = (ulong)*(uint *)(lVar2 + 0xf0) + param_4;
            *(long *)(param_1 + 0x40) = lVar9 + 0x170;
            *(long *)(param_1 + 0x48) = lVar2 + 0x170;
            *(long *)(param_1 + 0x60) = *plVar8;
            local_40 = plVar8[7];
            *(uint *)(param_1 + 0x70) = *(uint *)(lVar9 + 0xf0) >> 7 & 0xffff;
            *(uint *)(param_1 + 0x74) = *(uint *)(lVar2 + 0xf0) >> 7 & 0xffff;
            psVar5 = (short *)plVar8[3];
            local_38 = local_40;
            if (*psVar5 == 0x1e) {
              FUN_10077cce0(psVar5,param_1,1,&local_48);
            }
            else {
              FUN_100760500(psVar5,(short)plVar8[4],param_1,&local_48);
            }
          }
          else {
            if (local_850 == (uStack_84c & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_858,8);
            }
            *(long **)(local_858 + (long)(int)local_850 * 8) = plVar8;
            local_850 = local_850 + 1;
          }
          plVar8 = plVar8 + 10;
        } while (plVar8 < plVar10);
      }
      param_2 = param_2 + 1;
    } while (param_2 < plVar1);
    if (0 < (int)local_850) {
      lVar9 = 0;
      do {
        puVar3 = *(undefined8 **)(local_858 + lVar9 * 8);
        if (param_6 <= local_48) {
          *(undefined1 *)local_48 = 2;
          *(long *)(local_48 + 2) = (long)param_7 - (long)local_48;
          local_48 = param_7;
          param_6 = (undefined4 *)0xffffffffffffffff;
        }
        lVar2 = puVar3[1];
        lVar4 = puVar3[2];
        *(ulong *)(param_1 + 0x30) = (ulong)*(uint *)(lVar2 + 0xf0) + param_4;
        *(ulong *)(param_1 + 0x38) = (ulong)*(uint *)(lVar4 + 0xf0) + param_4;
        *(long *)(param_1 + 0x40) = lVar2 + 0x170;
        *(long *)(param_1 + 0x48) = lVar4 + 0x170;
        *(undefined8 *)(param_1 + 0x60) = *puVar3;
        local_40 = puVar3[7];
        *(uint *)(param_1 + 0x70) = *(uint *)(lVar2 + 0xf0) >> 7 & 0xffff;
        *(uint *)(param_1 + 0x74) = *(uint *)(lVar4 + 0xf0) >> 7 & 0xffff;
        psVar5 = (short *)puVar3[3];
        local_38 = local_40;
        if (*psVar5 == 0x1e) {
          FUN_10077cce0(psVar5,param_1,1,&local_48);
        }
        else {
          FUN_100760500(psVar5,*(undefined2 *)(puVar3 + 4),param_1,&local_48);
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < (int)local_850);
    }
  }
  *local_48 = 0;
  local_850 = 0;
  if (-1 < (int)uStack_84c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_858,uStack_84c << 3);
  }
  return;
}

