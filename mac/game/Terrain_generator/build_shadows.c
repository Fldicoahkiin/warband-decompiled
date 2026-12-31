// Terrain_generator::build_shadows(std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>&)  macOS 0x100942472

void FUN_100942472(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if (DAT_102822d78 == 1) {
    FUN_10094254c(&DAT_101843a48);
    if ((DAT_1014651cc == 1) && ((DAT_102822d78 & 1) != 0)) {
      FUN_100948e3c(param_1,param_1 + 0xf921b8,0);
      FUN_100948e3c(param_1,param_1 + 0xf925d0,0);
      return;
    }
  }
  else if (DAT_101465170 != 0) {
    FUN_10094254c(&DAT_101843a48);
    uVar2 = DAT_101843a48;
    iVar5 = *(int *)(param_1 + 0xfb72b4);
    if (0 < iVar5) {
      iVar4 = *(int *)(param_1 + 0xfb72b8);
      lVar3 = param_1 + 0xfb7390;
      lVar7 = 0;
      do {
        if (0 < iVar4) {
          lVar6 = 0;
          do {
            lVar1 = *(long *)(lVar3 + lVar6 * 8);
            if (lVar1 != 0) {
              *(undefined8 *)(lVar1 + 0x150) = uVar2;
              iVar4 = *(int *)(param_1 + 0xfb72b8);
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 < iVar4);
          iVar5 = *(int *)(param_1 + 0xfb72b4);
        }
        lVar7 = lVar7 + 1;
        lVar3 = lVar3 + 0x28;
      } while (lVar7 < iVar5);
    }
  }
  return;
}

