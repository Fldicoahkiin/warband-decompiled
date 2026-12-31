// Agent::consume_ammo(int)  macOS 0x100a8ceaa

int FUN_100a8ceaa(long param_1,int param_2)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  ulong *local_50;
  ulong local_48;
  ulong *local_40;
  undefined8 local_38;
  
  lVar4 = (long)*(int *)(param_1 + 0xa00);
  iVar9 = 0;
  if ((((-1 < lVar4) && (lVar6 = (long)*(int *)(param_1 + 0x9a4 + lVar4 * 8), -1 < lVar6)) &&
      (uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar6 * 0xd28), uVar7 < 0x12)) &&
     ((0x30700UL >> (uVar7 & 0x3f) & 1) != 0)) {
    local_40 = (ulong *)(param_1 + 0x9a4 + lVar4 * 8);
    uVar7 = 0;
    iVar9 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x9a4 + uVar7 * 8);
      if (-1 < (long)iVar3) {
        cVar2 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar3 * 0xd28);
        if (cVar2 == '\x05') {
          iVar5 = (int)*local_40;
          uVar8 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
          if (uVar8 != 8) goto LAB_100a8cfcc;
        }
        else {
          if (cVar2 == '\x06') {
            iVar5 = (int)*local_40;
            uVar8 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
            if (uVar8 == 9) goto LAB_100a8cfde;
          }
          else if (cVar2 == '\x12') {
            iVar5 = (int)*local_40;
            uVar8 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
            if (((uint)uVar8 & 0xfe) == 0x10) goto LAB_100a8cfde;
            uVar8 = uVar8 & 0xff;
          }
          else {
            iVar5 = (int)*local_40;
            uVar8 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
          }
LAB_100a8cfcc:
          if ((iVar3 != iVar5) || (uVar8 != 10)) goto LAB_100a8d1b1;
        }
LAB_100a8cfde:
        if (param_2 <= iVar9) break;
        puVar1 = (ulong *)(param_1 + 0x9a4 + uVar7 * 8);
        while (iVar3 = FUN_1008db542(puVar1),
              (int)(uint)*(byte *)(param_1 + 0x9a8 + uVar7 * 8) < iVar3) {
          if ((DAT_101464ca8 == 0) && (*(int *)(param_1 + 0x978) == *(int *)(DAT_1018450c0 + 0x738))
             ) {
            lVar4 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
            if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar4) & 0x10) == 0) ||
               ((*(byte *)(DAT_1028261e8 + 0xcb4 + (long)(int)*local_40 * 0xd28) & 4) == 0))
            goto LAB_100a8d066;
            if (*(int *)(param_1 + 0x2d0) == *(int *)(DAT_1018450c0 + 0x74c)) {
              local_38 = *local_40;
              FUN_10091a24a(&local_38,1);
              iVar3 = FUN_1008db542(&local_38);
              if (iVar3 <= (int)(uint)local_38._4_1_) {
                local_48 = 0xffffffff;
                FUN_1008db4a0(&local_48,0);
                local_38 = local_48;
              }
              FUN_100a8cd12(DAT_1018450c8,local_40,&local_38);
            }
            else {
              lVar4 = *(long *)(DAT_1018450c0 + 0x141a8) + lVar4;
              if (*(int *)(lVar4 + 0x1008 + uVar7 * 8) == (int)*local_40) {
                local_50 = (ulong *)(lVar4 + 0x1008 + uVar7 * 8);
                FUN_10091a24a(local_50,1);
                iVar3 = FUN_1008db542(local_50);
                if (iVar3 <= (int)(uint)*(byte *)((long)local_50 + 4)) {
                  local_38 = 0xffffffff;
                  FUN_1008db4a0(&local_38,0);
                  *local_50 = local_38;
                }
              }
            }
            FUN_10091a24a(puVar1,1);
            iVar3 = FUN_1008db542(puVar1);
            if (iVar3 <= (int)(uint)*(byte *)(param_1 + 0x9a8 + uVar7 * 8)) {
              local_38 = 0xffffffff;
              FUN_1008db4a0(&local_38,0);
              *puVar1 = local_38;
              local_38 = local_38 & 0xffffffff00000000;
              local_48 = CONCAT44(local_48._4_4_,0xffffffff);
              FUN_100a75140(param_1,&local_38,&local_48);
              FUN_100a75294(param_1);
            }
          }
          else {
LAB_100a8d066:
            FUN_10091a24a(puVar1,1);
          }
          iVar9 = iVar9 + 1;
          if (param_2 <= iVar9) goto LAB_100a8d1c0;
        }
      }
LAB_100a8d1b1:
      bVar10 = uVar7 < 3;
      uVar7 = uVar7 + 1;
    } while (bVar10);
LAB_100a8d1c0:
    uVar11 = FUN_100a8746c(param_1);
    *(undefined4 *)(param_1 + 0xa30) = uVar11;
    if ((-1 < (long)(int)*local_40) &&
       (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)*local_40 * 0xd28) == '\n')) {
      FUN_100a74e98(param_1,0xffffffff,&local_38,&local_48,local_5c);
      if ((int)local_38 < 1) {
        local_54 = 0;
        local_58 = 0xffffffff;
        FUN_100a75140(param_1,&local_54);
        FUN_100a75294(param_1);
        local_54 = 1;
        FUN_100a764e6(param_1,&local_54,param_1 + 0x9078);
      }
    }
  }
  return iVar9;
}

