// rglHash_vector<Party>::read(rglIO_Stream&, int)  macOS 0x1009df280

void FUN_1009df280(void *param_1,long *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  long local_50;
  int local_44;
  long local_40;
  int local_38;
  uint local_34;
  
  *(undefined4 *)((long)param_1 + 0x138b8) = 0;
  local_54 = param_3;
  _memset(param_1,0xff,0x138b8);
  FUN_100921250();
  local_34 = 0;
  if (0 < *(int *)((long)param_1 + 0x138bc)) {
    do {
      if (((local_34 < 0x2717) &&
          (uVar8 = (ulong)local_34, *(uint *)((long)param_1 + (ulong)local_34 * 8) == local_34)) ||
         (uVar5 = (ulong)(local_34 % 0x2717), uVar8 = uVar5,
         *(uint *)((long)param_1 + uVar5 * 8) == local_34)) {
LAB_1009df357:
        uVar4 = *(uint *)((long)param_1 + uVar8 * 8 + 4);
      }
      else {
        uVar4 = 0;
        do {
          uVar9 = uVar4;
          uVar4 = ((int)uVar5 + 0x4f) % 0x2717;
          uVar5 = (ulong)uVar4;
          uVar8 = (ulong)(int)uVar4;
          if (0x3e6 < uVar9) break;
          uVar4 = uVar9 + 1;
        } while (*(uint *)((long)param_1 + uVar8 * 8) != local_34);
        uVar4 = 0xffffffff;
        if (uVar9 < 999) goto LAB_1009df357;
      }
      *(undefined4 *)
       (*(long *)(*(long *)((long)param_1 + 0x138d8) + (long)((int)uVar4 >> 4) * 8) + 8 +
       (ulong)(uVar4 & 0xf) * 0x5e10) = 0;
      puVar2 = *(uint **)((long)param_1 + 0x138c8);
      if (puVar2 == *(uint **)((long)param_1 + 0x138d0)) {
        FUN_1008e56ae((long)param_1 + 0x138c0);
      }
      else {
        *puVar2 = local_34;
        *(uint **)((long)param_1 + 0x138c8) = puVar2 + 1;
      }
      local_34 = local_34 + 1;
    } while ((int)local_34 < *(int *)((long)param_1 + 0x138bc));
  }
  *(undefined4 *)((long)param_1 + 0x138f0) = 0;
  (**(code **)(*param_2 + 0x88))(param_2,&local_44);
  (**(code **)(*param_2 + 0x88))(param_2,&local_64);
  iVar7 = *(int *)((long)param_1 + 0x138bc);
  while (iVar7 < local_44) {
    FUN_1009c6d6e(param_1);
    *(undefined8 *)((long)param_1 + 0x138c8) = *(undefined8 *)((long)param_1 + 0x138c0);
    iVar7 = *(int *)((long)param_1 + 0x138bc);
  }
  if (0 < local_44) {
    uVar4 = 0;
    do {
      lVar11 = *(long *)(*(long *)((long)param_1 + 0x138d8) + (ulong)(uVar4 >> 4) * 8);
      (**(code **)(*param_2 + 0x88))(param_2,&local_58);
      if (local_58 == 0) {
        *(undefined4 *)(lVar11 + 8 + (ulong)(uVar4 & 0xf) * 0x5e10) = 0;
      }
      else {
        (**(code **)(*param_2 + 0x88))(param_2,&local_5c);
        (**(code **)(*param_2 + 0x88))(param_2,&local_60);
        lVar12 = (ulong)(uVar4 & 0xf) * 0x5e10;
        *(undefined4 *)(lVar11 + 8 + lVar12) = 1;
        iVar7 = local_60;
        do {
          lVar10 = (long)(iVar7 % 0x2717);
          iVar7 = iVar7 + 0x4f + (iVar7 / 0x2717) * -0x2717;
        } while (*(int *)((long)param_1 + lVar10 * 8) != -1);
        *(int *)((long)param_1 + lVar10 * 8) = local_60;
        *(undefined4 *)((long)param_1 + lVar10 * 8 + 4) = local_5c;
        *(int *)((long)param_1 + 0x138b8) = *(int *)((long)param_1 + 0x138b8) + 1;
        *(int *)(lVar11 + lVar12 + 0xc) = local_60;
        (**(code **)(*param_2 + 0x78))(param_2);
        lVar10 = lVar11 + 0x10 + lVar12;
        local_40 = lVar12;
        (**(code **)(*param_2 + 0x78))(param_2,lVar10);
        lVar12 = local_40;
        iVar7 = *(int *)(lVar10 + 0x14);
        if (0 < iVar7) {
          piVar1 = (int *)(lVar11 + 0x24 + local_40);
          lVar10 = 0;
          do {
            lVar3 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar3 + lVar10) == '_') {
              *(undefined1 *)(lVar3 + lVar10) = 0x20;
              iVar7 = *piVar1;
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar7);
        }
        lVar10 = lVar11 + local_40;
        (**(code **)(*param_2 + 0xa0))(param_2);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x238 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x234 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x214 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x218 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x2c4 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x300 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x2c8 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x304 + lVar12);
        plVar6 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x2cc + lVar12);
        (**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x2d0 + lVar12);
        plVar6 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x30c + lVar12);
        (**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x310 + lVar12);
        plVar6 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x148 + lVar12);
        plVar6 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x14c + lVar12);
        (**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x150 + lVar12);
        piVar1 = (int *)(lVar11 + 0x278 + lVar12);
        (**(code **)(*param_2 + 0x88))(param_2,piVar1);
        plVar6 = (long *)(lVar11 + 0x260 + lVar12);
        iVar7 = (int)plVar6[3];
        if (iVar7 < 0x20) {
          iVar7 = 0x20;
        }
        local_50 = lVar11;
        FUN_10090f7e0(plVar6,iVar7);
        if (0 < (int)plVar6[3]) {
          lVar12 = 8;
          lVar11 = 0;
          do {
            (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + -4 + lVar12);
            (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + -8 + lVar12);
            (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + 8 + lVar12);
            (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + lVar12);
            lVar11 = lVar11 + 1;
            lVar12 = lVar12 + 0x20;
          } while (lVar11 < *piVar1);
        }
        lVar12 = local_40;
        lVar11 = local_50;
        (**(code **)(*param_2 + 0xb0))(param_2,local_50 + 0x168 + local_40);
        if (local_54 < 1) {
          *(float *)(lVar11 + 0x220 + lVar12) = (float)*(byte *)(lVar10 + 0x25e) / 30.0;
        }
        else {
          (**(code **)(*param_2 + 0xa8))(param_2,lVar11 + 0xa8 + lVar12);
          (**(code **)(*param_2 + 0x78))(param_2,lVar11 + 0x170 + lVar12);
          plVar6 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x224 + lVar12);
          plVar6 = (long *)(**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x228 + lVar12);
          (**(code **)(*plVar6 + 0xb0))(plVar6,lVar11 + 0x22c + lVar12);
          (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x2d4 + lVar12);
          (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x340 + lVar12);
          (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x344 + lVar12);
          (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x210 + lVar12);
          (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x220 + lVar12);
          if ((0x3fb < DAT_102822d30) || (DAT_102822d30 - 900U < 100)) {
            (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x27c + lVar12);
          }
          (**(code **)(*param_2 + 0x90))(param_2,lVar11 + 0x5e00 + lVar12);
          (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x23c + lVar12);
          if (0x470 < DAT_102822d30) {
            (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x240 + lVar12);
            (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x244 + lVar12);
            (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x248 + lVar12);
            (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x24c + lVar12);
            (**(code **)(*param_2 + 0xb0))(param_2,lVar11 + 0x250 + lVar12);
            if (0x488 < DAT_102822d30) {
              (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x21c + lVar12);
            }
          }
          (**(code **)(*param_2 + 0x88))(param_2,lVar11 + 0x2a8 + lVar12);
          (**(code **)(*param_2 + 0xa8))(param_2,lVar11 + 0x2ac + lVar12);
          (**(code **)(*param_2 + 0x88))(param_2,&local_34);
          plVar6 = (long *)(lVar11 + 0x290 + lVar12);
          FUN_100921250(plVar6,(long)(int)local_34);
          if (0 < (int)local_34) {
            lVar12 = 0;
            lVar11 = 0;
            do {
              (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + lVar12);
              lVar11 = lVar11 + 1;
              lVar12 = lVar12 + 4;
            } while (lVar11 < (int)local_34);
          }
          (**(code **)(*param_2 + 0x88))(param_2,&local_38);
          plVar6 = (long *)(local_50 + 0x5410 + local_40);
          FUN_100921250(plVar6,(long)local_38);
          if (0 < local_38) {
            lVar12 = 0;
            lVar11 = 0;
            do {
              (**(code **)(*param_2 + 0x88))(param_2,*plVar6 + lVar12);
              lVar11 = lVar11 + 1;
              lVar12 = lVar12 + 4;
            } while (lVar11 < local_38);
          }
          lVar12 = local_40;
          lVar11 = local_50;
          *(undefined1 *)(local_50 + local_40 + 0x5428) = 1;
          FUN_1009dfb1e(param_2);
          FUN_1009dfbae(lVar11 + 0x53d8 + lVar12,param_2);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < local_44);
    iVar7 = *(int *)((long)param_1 + 0x138bc);
  }
  *(undefined8 *)((long)param_1 + 0x138c8) = *(undefined8 *)((long)param_1 + 0x138c0);
  local_34 = 0;
  if (0 < iVar7) {
    do {
      if (*(int *)(*(long *)(*(long *)((long)param_1 + 0x138d8) + (ulong)(local_34 >> 4) * 8) + 8 +
                  (ulong)(local_34 & 0xf) * 0x5e10) != 1) {
        puVar2 = *(uint **)((long)param_1 + 0x138c8);
        if (puVar2 == *(uint **)((long)param_1 + 0x138d0)) {
          FUN_1008e56ae((long)param_1 + 0x138c0,&local_34);
        }
        else {
          *puVar2 = local_34;
          *(uint **)((long)param_1 + 0x138c8) = puVar2 + 1;
        }
      }
      local_34 = local_34 + 1;
    } while ((int)local_34 < *(int *)((long)param_1 + 0x138bc));
  }
  *(undefined4 *)((long)param_1 + 0x138f0) = local_64;
  return;
}

