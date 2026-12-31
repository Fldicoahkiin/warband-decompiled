// hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  macOS 0x100781050

ulong FUN_100781050(long param_1,long *param_2,undefined8 param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  byte bVar10;
  undefined1 local_120 [72];
  undefined1 local_d8 [72];
  undefined1 local_90 [4];
  undefined4 local_8c;
  int local_78 [18];
  
  bVar10 = 0;
  uVar5 = 3;
  if (*(char *)((long)param_2 + 0x3c) == '\0') {
    if (((*(int *)(param_1 + 0x30) < *param_4) || (*param_4 % *(int *)(param_1 + 0x90) != 0)) ||
       ((char)param_4[1] != '\0')) {
      if ((char)param_2[1] == '\0') {
        local_90[0] = 0;
        local_8c = 0xffffffff;
        FUN_100780f30(param_1,param_2,param_3,param_4,local_90);
        lVar7 = param_2[0x11];
        uVar2 = 0xffffffff;
        if (lVar7 != 0) {
          FUN_100783e60(local_d8,param_4,lVar7,param_1 + 0x50);
          uVar2 = FUN_100781050(param_1,lVar7,param_4,local_d8);
          if (((-1 < (int)uVar2) && (*(char *)(lVar7 + 8) == '\0')) &&
             (*(char *)(param_1 + 0x94) != '\0')) {
            (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                      (*(long **)(param_1 + 0x18),*(undefined8 *)(lVar7 + 0x80));
            (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                      (*(long **)(param_1 + 0x18),*(undefined8 *)(lVar7 + 0x88));
            *(undefined8 *)(lVar7 + 0x88) = 0;
            *(undefined8 *)(lVar7 + 0x80) = 0;
          }
        }
        lVar7 = param_2[0x10];
        uVar3 = 0xffffffff;
        if (lVar7 != 0) {
          FUN_100783e60(local_120,param_4,lVar7,param_1 + 0x50);
          uVar3 = FUN_100781050(param_1,lVar7,param_4,local_120);
          if (((-1 < (int)uVar3) && (*(char *)(lVar7 + 8) == '\0')) &&
             (*(char *)(param_1 + 0x94) != '\0')) {
            (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                      (*(long **)(param_1 + 0x18),*(undefined8 *)(lVar7 + 0x80));
            (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                      (*(long **)(param_1 + 0x18),*(undefined8 *)(lVar7 + 0x88));
            *(undefined8 *)(lVar7 + 0x88) = 0;
            *(undefined8 *)(lVar7 + 0x80) = 0;
          }
        }
        uVar5 = 0xffffffff;
        if ((-1 < (int)(uVar3 | uVar2)) &&
           ((*(int *)((long)param_2 + 0xc) < 0x16 || (*(int *)(param_1 + 0x30) < *param_4)))) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          iVar4 = FUN_100781370(param_1,param_2,param_3,param_4,local_90);
          uVar5 = (ulong)(uVar3 + uVar2 + iVar4);
        }
      }
      else {
        if (param_2 != (long *)0x0) {
          plVar6 = param_2;
          do {
            if (*(char *)((long)plVar6 + 0x3d) != '\0') break;
            *(undefined1 *)((long)plVar6 + 0x3d) = 1;
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
        if ((*(int *)((long)param_2 + 0xc) < 0x16) ||
           (uVar5 = 0xffffffff, *(int *)(param_1 + 0x30) < *param_4)) {
          if (param_2 != (long *)0x0) {
            plVar6 = param_2;
            do {
              if (*(char *)((long)plVar6 + 0x3d) != '\0') break;
              *(undefined1 *)((long)plVar6 + 0x3d) = 1;
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
          }
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          iVar4 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
          FUN_1007833b0(param_1,param_2,param_3,param_4);
          FUN_100782c00(param_1,param_2,param_4);
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
          uVar5 = (ulong)(uint)(*(int *)(*(long *)(param_1 + 0x20) + 0x10) - iVar4);
          *(undefined1 *)((long)param_2 + 0x3c) = 1;
        }
      }
    }
    else {
      *(undefined1 *)(param_4 + 1) = 1;
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = 0xffffffff;
      if (*(char *)((long)param_2 + 0x3c) == '\0') {
        lVar7 = *(long *)(param_1 + 0x20);
        do {
          iVar4 = *(int *)(lVar7 + 0x10);
          piVar8 = param_4;
          piVar9 = local_78;
          for (lVar7 = 0x12; lVar7 != 0; lVar7 = lVar7 + -1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + (ulong)bVar10 * -2 + 1;
            piVar9 = piVar9 + (ulong)bVar10 * -2 + 1;
          }
          uVar5 = FUN_100781050(param_1,param_2,param_3,local_78);
          if (*(int *)(param_1 + 0x3c) < *(int *)(param_1 + 0x40)) break;
          lVar7 = *(long *)(param_1 + 0x20);
          if (iVar4 == *(int *)(lVar7 + 0x10)) {
            if (*(int *)(param_1 + 0x30) < 0) break;
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x90);
          }
        } while (*(char *)((long)param_2 + 0x3c) == '\0');
      }
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      *(undefined1 *)(param_4 + 1) = 0;
    }
  }
  return uVar5;
}

