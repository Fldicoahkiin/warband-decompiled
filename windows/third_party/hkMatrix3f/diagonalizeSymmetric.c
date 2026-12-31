// hkMatrix3f::diagonalizeSymmetric(hkRotationf&, hkVector4f&, int, float) const  Windows 0x64f350

undefined4 __thiscall
FUN_0064f350(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  float10 fVar5;
  int local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  double local_28;
  undefined1 local_20 [28];
  
  cVar3 = FUN_0064e650(param_5);
  if (cVar3 != '\0') {
    local_c0 = *param_1;
    local_bc = param_1[1];
    local_b8 = param_1[2];
    local_b4 = param_1[3];
    local_b0 = param_1[4];
    local_ac = param_1[5];
    local_a8 = param_1[6];
    local_a4 = param_1[7];
    local_a0 = param_1[8];
    local_9c = param_1[9];
    local_98 = param_1[10];
    local_94 = param_1[0xb];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    *param_2 = 0x3f800000;
    param_2[5] = 0x3f800000;
    param_2[10] = 0x3f800000;
    fVar5 = (float10)FUN_0064ecf0();
    local_cc = 0;
    fVar1 = (float)(fVar5 * (float10)param_5);
    fVar5 = (float10)FUN_0064ed50();
    fVar2 = (float)fVar5;
    local_28 = (double)fVar1;
    if (fVar1 <= fVar2) {
      do {
        if (param_4 <= local_cc) break;
        FUN_0064edb0();
        FUN_0064ec20(local_20);
        FUN_0064ee80();
        local_60 = local_90;
        local_5c = local_8c;
        local_58 = local_88;
        local_54 = local_84;
        local_50 = local_80;
        local_4c = local_7c;
        local_48 = local_78;
        local_44 = local_74;
        local_40 = local_70;
        local_3c = local_6c;
        local_38 = local_68;
        local_34 = local_64;
        uVar4 = FUN_0064e170();
        FUN_0064f2d0(uVar4);
        FUN_0064eff0(&local_60,&local_c0);
        FUN_0064f2d0(&local_90);
        local_cc = local_cc + 1;
        fVar5 = (float10)FUN_0064ed50();
        fVar2 = (float)fVar5;
      } while ((float)local_28 <= fVar2);
    }
    *param_3 = local_c0;
    param_3[1] = local_ac;
    param_3[2] = local_98;
    param_3[3] = 0;
    if (fVar2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}

