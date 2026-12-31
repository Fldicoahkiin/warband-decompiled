// Network_manager::get_delete_mission_object_event(MPL_event&, int const&)  macOS 0x100943f4c

void FUN_100943f4c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  uint local_14;
  
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 8) + (ulong)(param_2 >> 4) * 8) + 8 +
   (ulong)(param_2 & 0xf) * 0x2b8) = 0;
  puVar2 = *(uint **)(param_1 + 4);
  local_14 = param_2;
  if (puVar2 == *(uint **)(param_1 + 6)) {
    FUN_1008e56ae(param_1 + 2,&local_14);
  }
  else {
    *puVar2 = param_2;
    *(uint **)(param_1 + 4) = puVar2 + 1;
  }
  if (*param_1 - 1 == local_14) {
    *param_1 = 0;
    if (0 < (int)param_1[1]) {
      uVar4 = param_1[1];
      do {
        uVar1 = uVar4 - 1;
        if (*(int *)(*(long *)(*(long *)(param_1 + 8) + (ulong)(uVar1 >> 4) * 8) + 8 +
                    (ulong)(uVar1 & 0xf) * 0x2b8) != 0) {
          *param_1 = uVar4;
          return;
        }
        bVar3 = 1 < (int)uVar4;
        uVar4 = uVar1;
      } while (bVar3);
    }
  }
  return;
}

