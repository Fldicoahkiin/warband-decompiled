// FUN_00503f30  Windows 0x503f30

undefined4 __thiscall FUN_00503f30(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined1 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float local_10;
  float local_c;
  float local_8;
  
  puVar1 = param_3;
  *param_3 = 0x3f800000;
  uVar4 = 1;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x2c4) != 0) {
    FUN_00432b30(&local_10,param_2);
    uVar5 = (ushort)(0.0 < local_10) << 8 | (ushort)NAN(local_10) << 10 |
            (ushort)(local_10 == 0.0) << 0xe;
    if (NAN(local_10) || 0.0 < local_10 == (local_10 == 0.0)) {
LAB_0050402c:
      return CONCAT31((int3)(CONCAT22(extraout_var,uVar5) >> 8),1);
    }
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(1.0 < local_10) << 8 | (ushort)NAN(local_10) << 10 |
                     (ushort)(local_10 == 1.0) << 0xe);
    if (1.0 < local_10 != 0 || (local_10 == 1.0) != 0) {
LAB_0050401b:
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar5 = (ushort)(local_c < 0.0) << 8 | (ushort)NAN(local_c) << 10 |
            (ushort)(local_c == 0.0) << 0xe;
    if (local_c < 0.0 != 0) goto LAB_0050402c;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(1.0 < local_c) << 8 | (ushort)NAN(local_c) << 10 |
                     (ushort)(local_c == 1.0) << 0xe);
    if (1.0 < local_c != 0 || (local_c == 1.0) != 0) goto LAB_0050401b;
    if ((DAT_008b8270 != 0) && (*(int *)(param_1 + 8) != 0)) {
      puVar7 = &param_2;
      puVar6 = &param_3;
      uVar2 = FUN_00624870(puVar6,puVar7);
      uVar3 = FUN_00624870(uVar2);
      FUN_00433310(DAT_00a6ed00,uVar3,uVar2,puVar6,puVar7);
      local_8 = local_8 - 0.001;
      uVar2 = CONCAT22(extraout_var_00,
                       (ushort)(local_8 < (float)param_3) << 8 |
                       (ushort)(NAN(local_8) || NAN((float)param_3)) << 10 |
                       (ushort)(local_8 == (float)param_3) << 0xe);
      if (local_8 < (float)param_3 == 0 && (local_8 == (float)param_3) == 0) {
        *puVar1 = 0;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      goto LAB_0050403d;
    }
  }
  uVar4 = 0;
LAB_0050403d:
  return CONCAT31((int3)((uint)uVar2 >> 8),uVar4);
}

