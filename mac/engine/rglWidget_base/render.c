// rglWidget_base::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x10092d04c

void FUN_10092d04c(long *param_1,undefined8 param_2,float *param_3)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  float local_38;
  
  if ((*(uint *)((long)param_1 + 0x1c4) & 1) != 0) {
    return;
  }
  if (param_1[0x3f] != 0) {
    if ((*(uint *)((long)param_1 + 0x1c4) & 2) == 0) {
      if ((*(char *)((long)param_1 + 0x222) == '\0') ||
         (cVar2 = (**(code **)(*param_1 + 0x18))(param_1), cVar2 == '\0')) {
        uVar4 = *(uint *)(param_1 + 0x5c);
      }
      else {
        uVar4 = *(uint *)((long)param_1 + 0x2e4);
      }
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x5c) & 0x77ffffff;
    }
    *(uint *)(param_1[0x3f] + 0x164) = uVar4;
  }
  local_70 = 0x3f800000;
  lVar3 = 0;
  local_68 = 0;
  local_60 = 0x3f80000000000000;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0x3f800000;
  local_40 = *(undefined8 *)((long)param_1 + 0x1a4);
  local_38 = *param_3;
LAB_10092d107:
  do {
    if (param_1[lVar3 + 0x39] != 0) {
      if ((int)lVar3 == 4) {
        if (((*(char *)((long)param_1 + 0x222) == '\0') ||
            (cVar2 = (**(code **)(*param_1 + 0x18))(param_1), cVar2 == '\0')) ||
           (param_1[0x3e] == 0)) goto LAB_10092d197;
      }
      else {
        if ((((int)lVar3 == 5) && (*(char *)((long)param_1 + 0x222) != '\0')) &&
           ((cVar2 = (**(code **)(*param_1 + 0x18))(param_1), cVar2 != '\0' &&
            ((param_1[0x3c] == 0 || (*(char *)((long)param_1 + 0x21b) == '\0')))))) {
          fVar5 = *param_3;
          *param_3 = fVar5 + 1.0;
          local_38 = fVar5 + 1.0 + *(float *)(param_1 + 0x62);
        }
        else {
LAB_10092d197:
          if (*(char *)((long)param_1 + lVar3 + 0x218) == '\0') goto LAB_10092d259;
          fVar5 = *param_3;
          *param_3 = fVar5 + 1.0;
          local_38 = fVar5 + 1.0 + *(float *)(param_1 + 0x62);
          if (lVar3 == 8) {
            uVar1 = (float)local_40;
            FUN_1008dcff0(param_1[0x3f]);
            fVar5 = *(float *)((long)param_1 + 0x2d4) * 0.1;
            uVar4 = -(uint)(*(float *)((long)param_1 + 0x2d4) * 0.2 <
                           *(float *)(param_1[0x3f] + 0x3a4));
            local_40._0_4_ =
                 (float)(~uVar4 & (uint)fVar5 |
                        (uint)(*(float *)(param_1[0x3f] + 0x3a4) - fVar5) & uVar4) + (float)local_40
            ;
            FUN_100ab5618(param_1[0x41],param_2,&local_70);
            local_40 = CONCAT44(local_40._4_4_,uVar1);
            lVar3 = 9;
            goto LAB_10092d107;
          }
        }
        FUN_100ab5618(param_1[lVar3 + 0x39],param_2,&local_70);
      }
    }
LAB_10092d259:
    lVar3 = lVar3 + 1;
    if (lVar3 == 10) {
      return;
    }
  } while( true );
}

