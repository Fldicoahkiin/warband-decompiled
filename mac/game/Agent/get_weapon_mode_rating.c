// Agent::get_weapon_mode_rating(int, float, bool, bool, bool&) const  macOS 0x100a74516

float FUN_100a74516(undefined4 param_1,long param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,byte *param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  byte *local_60;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  int local_40;
  undefined4 uStack_3c;
  float local_38;
  int local_34;
  
  *param_6 = 1;
  lVar7 = param_2 + 0x9a4;
  local_38 = 0.0;
  uVar8 = 0;
  local_60 = param_6;
  local_54 = param_5;
  local_50 = param_4;
  local_4c = param_1;
  local_48 = param_2;
  local_34 = param_3;
  do {
    lVar3 = DAT_1028261e8;
    lVar5 = (long)*(int *)(param_2 + 0x9a4 + uVar8 * 8);
    if (-1 < lVar5) {
      lVar5 = lVar5 * 0xd28;
      uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar5);
      uVar6 = (uint)uVar1 & 0xff;
      if (param_3 == 3) {
        if (uVar6 == 4) {
LAB_100a7468a:
          fVar9 = (float)FUN_100a74c42(local_4c,param_2,lVar7,(undefined1)local_50,
                                       (undefined1)local_54);
          bVar4 = 0;
LAB_100a746a1:
          param_2 = local_48;
          param_3 = local_34;
          if (local_38 < fVar9) {
            if (uVar8 == *(uint *)(local_48 + 0xa00)) {
              bVar4 = bVar4 ^ *(int *)(local_48 + 0xa14 + uVar8 * 4) != 0 ^ 1;
            }
            else {
              bVar4 = 0;
            }
            *local_60 = bVar4;
            local_38 = fVar9;
          }
        }
      }
      else if (param_3 == 2) {
        if (((byte)uVar1 < 0x12) && ((0x30700UL >> (uVar1 & 0x3f) & 1) != 0)) {
          FUN_100a74e98(local_48,uVar8 & 0xffffffff,&local_40,local_68,local_64);
          if ((0 < local_40) &&
             (((param_2 = local_48, uVar6 != 9 || ((*(byte *)(lVar3 + lVar5 + 0xcb2) & 0x10) == 0))
              || (*(int *)(local_48 + 0x120) == -1)))) goto LAB_100a7468a;
LAB_100a74685:
          param_2 = local_48;
          param_3 = local_34;
        }
      }
      else if (param_3 == 1) {
        if ((uVar6 - 2 < 3) && ((uVar1 & 0x400000) != 0)) goto LAB_100a7468a;
        if (((uint)uVar1 & 0x20400000) == 0x20400000) {
          if (uVar6 == 10) {
            FUN_100a74e98(local_48,uVar8 & 0xffffffff,&local_40,local_68,local_64);
            param_2 = local_48;
            if (local_40 < 1) goto LAB_100a74685;
          }
          uVar2 = *(undefined8 *)(param_2 + 0x9a4 + uVar8 * 8);
          _local_40 = CONCAT44((int)((ulong)uVar2 >> 0x20),(int)uVar2 + 1);
          fVar9 = (float)FUN_100a74c42(local_4c,param_2,&local_40,(undefined1)local_50,
                                       (undefined1)local_54);
          bVar4 = 1;
          goto LAB_100a746a1;
        }
      }
    }
    uVar8 = uVar8 + 1;
    lVar7 = lVar7 + 8;
    if (uVar8 == 4) {
      if (((*local_60 == 0) && (*(int *)(param_2 + 0xa00) == *(int *)(param_2 + 0x9030))) &&
         (*(int *)(param_2 + 0x9030) != -1)) {
        *local_60 = 1;
      }
      return local_38;
    }
  } while( true );
}

