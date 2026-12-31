// Agent::get_weapon_speed(int, bool) const  macOS 0x100a76bda

undefined8 FUN_100a76bda(long param_1,int param_2,char param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  undefined4 extraout_XMM0_Db;
  undefined4 uVar10;
  undefined4 local_54;
  long local_50;
  long local_48;
  undefined8 local_40;
  float local_34;
  
  if (param_3 == '\0') {
    local_40 = FUN_100a6fa64(param_1);
LAB_100a76c3a:
    lVar7 = DAT_1028261e8;
    iVar6 = (int)local_40;
    if (-1 < iVar6) {
      iVar4 = FUN_1008db726(&local_40);
      local_34 = (float)iVar4 * 0.01;
      local_48 = (long)iVar6 * 0xd28;
      uVar1 = *(ulong *)(lVar7 + 0xcb0 + local_48);
      bVar9 = (byte)uVar1;
      if ((((uint)uVar1 & 0xff) - 2 < 3) ||
         ((uVar10 = extraout_XMM0_Db, bVar9 < 0x12 && ((0x30700UL >> (uVar1 & 0x3f) & 1) != 0)))) {
        lVar2 = *(long *)(DAT_1018450c0 + 0x141a8);
        local_50 = (long)*(int *)(param_1 + 0x2d0);
        uVar5 = FUN_100a6fa64(param_1,1);
        uVar3 = *(ulong *)(lVar7 + 0xcb0 + (long)iVar6 * 0xd28);
        bVar8 = (char)uVar3 - 2;
        if ((bVar8 < 0x10) && ((0xc1c5U >> (bVar8 & 0x1f) & 1) != 0)) {
          uVar5 = *(uint *)(&DAT_100b4fcd0 + (long)(char)bVar8 * 4);
        }
        else {
          uVar5 = uVar5 >> 0x1f;
        }
        uVar10 = 0;
        local_34 = local_34 *
                   ((float)(int)*(float *)(lVar2 + local_50 * 0x1070 + 0x2b8 + (long)(int)uVar5 * 4)
                    * 0.01 * *(float *)(&DAT_100b4d688 + (ulong)((uVar3 & 0xff) == 8) * 4) +
                   (1.0 - *(float *)(&DAT_100b4d688 + (ulong)((uVar3 & 0xff) == 8) * 4)));
      }
      if ((byte)(bVar9 - 3) < 2) {
        iVar6 = FUN_100a6fa64(param_1,1);
        if ((iVar6 < 0) && (*(int *)(param_1 + 0x120) < 0)) {
          uVar10 = 0;
        }
        else {
          uVar10 = 0;
          local_34 = local_34 + -0.15;
          if ((uVar1 & 0x200000) != 0) {
            local_34 = local_34 + -0.05;
          }
        }
      }
      else if (bVar9 == 7) {
        local_54 = 0x1a;
        iVar6 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_54,1);
        uVar10 = 0;
        local_34 = local_34 * ((float)iVar6 * 0.03 + 1.0);
      }
      iVar6 = DAT_10145c104;
      if ((DAT_101464ca8 != 0) ||
         ((*(byte *)(lVar7 + 0xcb0 + local_48) - 2 < 3 &&
          ((iVar6 = DAT_101465190, *(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0) ||
           (2 < DAT_101465190)))))) {
        local_34 = local_34 * ((float)iVar6 * 0.03 + 0.94);
      }
      goto LAB_100a76e42;
    }
  }
  else {
    lVar7 = (long)*(int *)(param_1 + 0xa00 + (long)param_2 * 4);
    if (((-1 < lVar7) && (-1 < *(int *)(param_1 + 0x9a4 + lVar7 * 8))) &&
       ((param_2 == 0 || (*(int *)(param_1 + 0xa10) == 0)))) {
      local_40 = *(undefined8 *)(param_1 + 0x9a4 + lVar7 * 8);
      goto LAB_100a76c3a;
    }
  }
  local_34 = 1.0;
  uVar10 = 0;
LAB_100a76e42:
  return CONCAT44(uVar10,local_34);
}

