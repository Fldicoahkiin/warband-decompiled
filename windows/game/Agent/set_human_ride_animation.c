// Agent::set_human_ride_animation()  Windows 0x4af750

void __fastcall FUN_004af750(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(param_1 + 0x114);
  if ((int)uVar2 < 0) {
    return;
  }
  iVar4 = (uVar2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4);
  switch(*(undefined4 *)(iVar4 + 0x6b4)) {
  case 0x22a:
    local_2c = 0x7e;
    puVar5 = &local_2c;
    break;
  case 0x22b:
    puVar5 = &local_24;
    local_24 = 0x81;
    break;
  case 0x22c:
    puVar5 = &local_20;
    local_20 = 0x82;
    break;
  case 0x22d:
    local_1c = 0x83;
    puVar5 = &local_1c;
    break;
  default:
    local_4 = 0x7d;
    puVar5 = &local_4;
    break;
  case 0x22f:
    puVar5 = &local_18;
    local_18 = 0x86;
    break;
  case 0x230:
    puVar5 = &local_14;
    local_14 = 0x88;
    break;
  case 0x231:
    local_10 = 0x89;
    puVar5 = &local_10;
    break;
  case 0x232:
    puVar5 = &local_8;
    local_8 = 0x8a;
    break;
  case 0x233:
    puVar5 = &local_c;
    local_c = 0x8b;
  }
  local_28 = 0;
  FUN_004abb90(&local_28,puVar5);
  iVar3 = *(int *)(param_1 + 0x830);
  if ((((-1 < iVar3) &&
       (piVar1 = (int *)(param_1 + 0x7d4 + iVar3 * 8), -1 < *(int *)(param_1 + 0x7d4 + iVar3 * 8)))
      && (piVar1 != (int *)0x0)) &&
     ((*(uint *)(*piVar1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) != 0)) {
    if ((*(int *)(param_1 + 0x330) != 0) && (6.5 < *(float *)(iVar4 + 0x2c0))) {
      iVar4 = *(int *)(param_1 + 0x834);
      if (((iVar4 < 0) ||
          ((*(int *)(param_1 + 0x7d4 + iVar4 * 8) < 0 || (*(int *)(param_1 + 0x840) != 0)))) ||
         (param_1 + 0x7d4 + iVar4 * 8 == 0)) {
        local_4 = 0x85;
        local_8 = 1;
        FUN_004abb90(&local_8,&local_4);
        return;
      }
      local_4 = 0x84;
      local_8 = 1;
      FUN_004abb90(&local_8,&local_4);
      return;
    }
    local_8 = 1;
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4) +
                 0x6b4 + (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200) == 0x229) {
      local_4 = 0x8e;
      FUN_004abb90(&local_8,&local_4);
      *(undefined4 *)(param_1 + 0x330) = 0;
      return;
    }
    local_4 = 0x7f;
    FUN_004abb90(&local_8,&local_4);
    *(undefined4 *)(param_1 + 0x330) = 0;
  }
  return;
}

