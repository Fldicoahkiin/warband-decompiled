// rglEntity::compute_radius()  macOS 0x10090a2f0

void FUN_10090a2f0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 local_b0 [64];
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar1 = param_1 + 0xd4;
  *(undefined8 *)(param_1 + 0xd4) = 0x4cbebc204cbebc20;
  *(undefined4 *)(param_1 + 0xdc) = 0x4cbebc20;
  *(undefined8 *)(param_1 + 0xe4) = 0xccbebc20ccbebc20;
  *(undefined4 *)(param_1 + 0xec) = 0xccbebc20;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  local_40 = 0;
  local_38 = 0;
  local_70 = *(float *)(param_1 + 0x17c);
  local_6c = local_70 * 0.0;
  local_5c = *(float *)(param_1 + 0x180);
  local_60 = local_5c * 0.0;
  local_48 = *(float *)(param_1 + 0x184);
  local_50 = local_48 * 0.0;
  lVar3 = *(long *)(param_1 + 0x120);
  lVar4 = *(long *)(param_1 + 0x128);
  local_68 = local_6c;
  local_58 = local_60;
  local_4c = local_50;
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(lVar3 + uVar5 * 8);
      if (lVar2 != 0) {
        FUN_1008e1484(local_b0,&local_70,lVar2 + 0x278);
        FUN_10090c530(lVar1,lVar2 + 0x394,local_b0);
        lVar3 = *(long *)(param_1 + 0x120);
        lVar4 = *(long *)(param_1 + 0x128);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0x108);
  lVar4 = *(long *)(param_1 + 0x110);
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(lVar3 + uVar5 * 8);
      if (lVar2 != 0) {
        FUN_1008e1484(local_b0,&local_70,lVar2 + 200);
        FUN_10090c530(lVar1,lVar2 + 0x14,local_b0);
        lVar3 = *(long *)(param_1 + 0x108);
        lVar4 = *(long *)(param_1 + 0x110);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  FUN_1008dd106(lVar1);
  *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) / *(float *)(param_1 + 0x17c);
  *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0xf8) / *(float *)(param_1 + 0x180);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xfc) / *(float *)(param_1 + 0x184);
  return;
}

