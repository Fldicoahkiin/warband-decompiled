// hkpSimpleConstraintContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  Windows 0x6ce790

uint __thiscall
FUN_006ce790(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 *param_7)

{
  float fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float *local_90;
  float fStack_8c;
  uint uStack_88;
  undefined4 *local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  float *pfStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  uVar2 = (uint)*(ushort *)(param_1[0xf] + 4);
  if ((int)(*(ushort *)(param_1 + 4) + uVar2) <= (int)(*(ushort *)(param_1[0xf] + 0xc) - 2)) {
    if (uVar2 == 0) {
      (**(code **)(**(int **)(param_5 + 4) + 0xc))(param_1 + 0x11);
    }
    uStack_88 = FUN_006decd0(param_1 + 5,*(undefined4 *)(param_5 + 4),(int *)&local_84,&local_90);
    uStack_88 = uStack_88 & 0xffff;
    *local_84 = *param_7;
    local_84[1] = param_7[1];
    local_84[2] = param_7[2];
    local_84[3] = param_7[3];
    local_84[4] = param_7[4];
    local_84[5] = param_7[5];
    local_84[6] = param_7[6];
    local_84[7] = param_7[7];
    fStack_8c = (float)FUN_006cf1c0(param_2,param_3,10000,local_90);
    uVar2 = param_1[0x17] ^ param_1[0x16] ^ (uint)fStack_8c;
    FUN_006ce330(param_7,&fStack_70);
    FUN_006ce330(param_7,&fStack_60);
    fStack_80 = fStack_70 - fStack_60;
    uStack_44 = param_2;
    uStack_3c = 1;
    fStack_7c = fStack_6c - fStack_5c;
    fStack_78 = fStack_68 - fStack_58;
    local_84 = (undefined4 *)
               ((float)param_7[6] * fStack_78 +
               (float)param_7[4] * fStack_80 + (float)param_7[5] * fStack_7c);
    *local_90 = 0.0;
    local_90[2] = 0.0;
    uStack_40 = param_3;
    uStack_30 = param_6;
    pfStack_2c = local_90;
    iStack_1c = param_4;
    iStack_18 = param_5;
    uStack_14 = (undefined2)uStack_88;
    puStack_34 = param_7;
    iStack_24 = 0;
    uStack_12 = 0;
    puStack_28 = local_84;
    piStack_20 = param_1;
    FUN_006cfe50(param_1[3],&uStack_44);
    if (*(short *)((int)fStack_8c + 0x204) != 0) {
      FUN_006c9c80(fStack_8c,&uStack_44);
    }
    if (*(short *)(uVar2 + 0x204) != 0) {
      FUN_006c9c80(uVar2,&uStack_44);
    }
    if (iStack_24 != 1) {
      *(undefined2 *)((int)param_1 + 0x12) = uStack_12;
      fVar1 = fStack_8c;
      if ((((*(char *)(param_4 + 0x69) == '\0') ||
           (fVar1 = (float)*(byte *)((int)local_90 + 0xd) * 0.0078125, fVar1 != 0.0)) ||
          (*(short *)((int)fStack_8c + 0x204) != 0)) || (*(short *)(uVar2 + 0x204) != 0)) {
        fStack_8c = fVar1;
        (**(code **)(**(int **)(param_5 + 4) + 0x14))(param_1[0xe],1);
        return CONCAT22(extraout_var,local_90._0_2_);
      }
      *local_90 = (1.0 / (*(float *)(uVar2 + 0x1ac) + *(float *)((int)fStack_8c + 0x1ac) + 1e-10)) *
                  -0.2 * (float)local_84;
      local_90[1] = 0.0;
      local_90[4] = (float)param_7[7];
      return uStack_88 & 0xffff;
    }
    (**(code **)(*param_1 + 0x14))(uStack_88,*(undefined4 *)(param_5 + 4));
  }
  return 0xffff;
}

