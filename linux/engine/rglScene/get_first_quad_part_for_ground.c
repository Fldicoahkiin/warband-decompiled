// rglScene::get_first_quad_part_for_ground()  Linux 0x10d5be0

/* rglScene::get_first_quad_part_for_ground() */

long __thiscall rglScene::get_first_quad_part_for_ground(rglScene *this)

{
  float fVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long local_50;
  int local_40;
  int local_3c;
  
  if (*(int *)(this + 8) < 1) {
    return 0;
  }
  lVar8 = 0;
  local_50 = 0;
  local_3c = 0;
  do {
    if (0 < *(int *)(this + 0xc)) {
      lVar6 = *(long *)(this + 0x28);
      lVar9 = 0;
      local_40 = 0;
      do {
        lVar5 = lVar9 + *(long *)(lVar6 + local_50);
        plVar7 = *(long **)(lVar5 + 0x18);
        if (plVar7 != (long *)(lVar5 + 0x18)) {
          do {
            iVar3 = (**(code **)(*(long *)plVar7[2] + 0x10))();
            if (iVar3 == 2) {
              lVar6 = plVar7[2];
              fVar1 = *(float *)(lVar6 + 0xd8);
              if (0.35 <= fVar1) {
                return lVar6;
              }
              if (lVar8 == 0) {
                lVar8 = lVar6;
              }
              else if (*(float *)(lVar8 + 0xd8) <= fVar1 && fVar1 != *(float *)(lVar8 + 0xd8)) {
                lVar8 = lVar6;
              }
            }
            else {
              iVar3 = (**(code **)(*(long *)plVar7[2] + 0x10))();
              if ((iVar3 == 3) && (lVar6 = plVar7[2], 0 < *(int *)(lVar6 + 0x58))) {
                lVar5 = 0;
                iVar3 = 0;
                do {
                  iVar4 = (**(code **)(**(long **)(*(long *)(lVar6 + 0x50) + lVar5) + 0x10))();
                  if (iVar4 == 2) {
                    lVar2 = *(long *)(*(long *)(lVar6 + 0x50) + lVar5);
                    fVar1 = *(float *)(lVar2 + 0xd8);
                    if (0.35 <= fVar1) {
                      return lVar2;
                    }
                    if (lVar8 == 0) {
                      lVar8 = lVar2;
                    }
                    else if (*(float *)(lVar8 + 0xd8) <= fVar1 && fVar1 != *(float *)(lVar8 + 0xd8))
                    {
                      lVar8 = lVar2;
                    }
                  }
                  iVar3 = iVar3 + 1;
                  lVar5 = lVar5 + 8;
                } while (iVar3 < *(int *)(lVar6 + 0x58));
              }
            }
            plVar7 = (long *)*plVar7;
            lVar6 = *(long *)(this + 0x28);
          } while (plVar7 != (long *)(lVar9 + *(long *)(lVar6 + local_50) + 0x18));
        }
        local_40 = local_40 + 1;
        lVar9 = lVar9 + 0x50;
      } while (local_40 < *(int *)(this + 0xc));
    }
    local_3c = local_3c + 1;
    local_50 = local_50 + 8;
  } while (local_3c < *(int *)(this + 8));
  return lVar8;
}

