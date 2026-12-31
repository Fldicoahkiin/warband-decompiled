// FUN_100932270  macOS 0x100932270

void FUN_100932270(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 *local_40;
  long local_38;
  
  iVar3 = *(int *)(param_1 + 0xc0);
  if (0 < iVar3) {
    local_48 = 0;
    local_40 = param_2;
    local_38 = param_1;
    do {
      local_50 = param_2[7];
      local_58 = param_2[6];
      local_60 = param_2[5];
      local_68 = param_2[4];
      local_70 = param_2[3];
      local_78 = param_2[2];
      local_88 = *param_2;
      local_80 = param_2[1];
      plVar4 = *(long **)(param_1 + 0x48 + local_48 * 0x18);
      if (plVar4 < *(long **)(param_1 + 0x50 + local_48 * 0x18)) {
        lVar1 = local_48 * 0x18;
        do {
          lVar2 = *plVar4;
          local_90 = local_50;
          local_98 = local_58;
          local_a0 = local_60;
          local_a8 = local_68;
          local_b0 = local_70;
          local_b8 = local_78;
          local_c0 = local_80;
          local_c8 = local_88;
          FUN_1008e1484(&local_108,&local_c8,lVar2 + 0x278);
          *(undefined8 *)(lVar2 + 0x2b0) = local_d0;
          *(undefined8 *)(lVar2 + 0x2a8) = local_d8;
          *(undefined8 *)(lVar2 + 0x2a0) = local_e0;
          *(undefined8 *)(lVar2 + 0x298) = local_e8;
          *(undefined8 *)(lVar2 + 0x290) = local_f0;
          *(undefined8 *)(lVar2 + 0x288) = local_f8;
          *(undefined8 *)(lVar2 + 0x280) = local_100;
          *(undefined8 *)(lVar2 + 0x278) = local_108;
          plVar4 = plVar4 + 1;
        } while (plVar4 < *(long **)(param_1 + 0x50 + lVar1));
        iVar3 = *(int *)(local_38 + 0xc0);
        param_2 = local_40;
        param_1 = local_38;
      }
      local_48 = local_48 + 1;
    } while (local_48 < iVar3);
  }
  return;
}

