// Mission::shade_object_meshes()  macOS 0x1009b7524

void FUN_1009b7524(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 local_90 [64];
  ulong local_50;
  ulong local_48;
  long local_40;
  uint local_34;
  
  iVar6 = *(int *)(param_1 + 0x1b32);
  if (iVar6 < 1) {
    local_34 = 0;
  }
  else {
    local_34 = 0;
    do {
      if (*(int *)(*(long *)(param_1[0x1b36] + (ulong)(local_34 >> 4) * 8) + 8 +
                  (ulong)(local_34 & 0xf) * 0x2b8) != 0) break;
      local_34 = local_34 + 1;
    } while ((int)local_34 < iVar6);
  }
  if ((int)local_34 < iVar6) {
    lVar5 = param_1[0x1b36];
    do {
      uVar8 = (ulong)(local_34 >> 4);
      lVar9 = *(long *)(lVar5 + uVar8 * 8);
      lVar7 = (ulong)(local_34 & 0xf) * 0x2b8;
      if ((*(int *)(lVar9 + 0x1b4 + lVar7) != 4) &&
         (lVar9 = *(long *)(lVar9 + 0x268 + lVar7), lVar9 != 0)) {
        if (*(long *)(lVar9 + 0x128) != *(long *)(lVar9 + 0x120)) {
          uVar10 = 0;
          do {
            lVar4 = *(long *)(*(long *)(lVar9 + 0x120) + uVar10 * 8);
            lVar2 = *(long *)(lVar4 + 0x150);
            if ((*(char *)(*(long *)(lVar2 + 0x168) + 0xac) < '\0') &&
               ((*(uint *)(lVar2 + 0xb0) & 0x700) != 0x300)) {
              FUN_1009018f4(*param_1,lVar4,lVar9 + 0x68,1);
              lVar5 = param_1[0x1b36];
            }
            uVar10 = uVar10 + 1;
            lVar9 = *(long *)(*(long *)(lVar5 + uVar8 * 8) + 0x268 + lVar7);
          } while (uVar10 < (ulong)(*(long *)(lVar9 + 0x128) - *(long *)(lVar9 + 0x120) >> 3));
        }
        if (*(long *)(lVar9 + 0x110) != *(long *)(lVar9 + 0x108)) {
          uVar10 = 0;
          local_48 = uVar8;
          local_40 = lVar7;
          do {
            lVar5 = *(long *)(*(long *)(lVar9 + 0x108) + uVar10 * 8);
            local_50 = uVar10;
            FUN_1008e1484(local_90,lVar9 + 0x68,lVar5 + 200);
            iVar6 = *(int *)(lVar5 + 0xc0);
            if (0 < iVar6) {
              lVar9 = 0;
              do {
                lVar4 = *(long *)(lVar5 + 0x48 + lVar9 * 0x18);
                lVar7 = *(long *)(lVar5 + 0x50 + lVar9 * 0x18);
                if (lVar7 != lVar4) {
                  plVar1 = (long *)(lVar5 + 0x48 + lVar9 * 0x18);
                  uVar8 = 0;
                  do {
                    lVar2 = *(long *)(lVar4 + uVar8 * 8);
                    lVar3 = *(long *)(lVar2 + 0x150);
                    if ((*(char *)(*(long *)(lVar3 + 0x168) + 0xac) < '\0') &&
                       ((*(uint *)(lVar3 + 0xb0) & 0x700) != 0x300)) {
                      FUN_1009018f4(*param_1,lVar2,local_90,1);
                      lVar7 = plVar1[1];
                      lVar4 = *plVar1;
                    }
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < (ulong)(lVar7 - lVar4 >> 3));
                  iVar6 = *(int *)(lVar5 + 0xc0);
                }
                lVar9 = lVar9 + 1;
              } while (lVar9 < iVar6);
            }
            uVar10 = local_50 + 1;
            lVar5 = param_1[0x1b36];
            lVar9 = *(long *)(*(long *)(lVar5 + local_48 * 8) + 0x268 + local_40);
          } while (uVar10 < (ulong)(*(long *)(lVar9 + 0x110) - *(long *)(lVar9 + 0x108) >> 3));
        }
      }
      do {
        local_34 = local_34 + 1;
        if (*(int *)(param_1 + 0x1b32) <= (int)local_34) break;
      } while (*(int *)(*(long *)(lVar5 + (ulong)(local_34 >> 4) * 8) + 8 +
                       (ulong)(local_34 & 0xf) * 0x2b8) == 0);
    } while ((int)local_34 < *(int *)(param_1 + 0x1b32));
  }
  return;
}

