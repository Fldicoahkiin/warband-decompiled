// rglScene::get_first_quad_part_for_ground()  macOS 0x100a84372

long FUN_100a84372(long param_1)

{
  float fVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long local_38;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 < 1) {
    lVar6 = 0;
  }
  else {
    iVar7 = *(int *)(param_1 + 0xc);
    local_38 = 0;
    lVar6 = 0;
    do {
      if (0 < iVar7) {
        lVar5 = *(long *)(param_1 + 0x28);
        lVar4 = 0;
        do {
          lVar9 = *(long *)(lVar5 + local_38 * 8) + 0x18 + lVar4 * 0x50;
          lVar8 = *(long *)(lVar9 + 8);
          if (lVar9 != lVar8) {
            do {
              iVar3 = (**(code **)(**(long **)(lVar8 + 0x10) + 0x10))();
              if (iVar3 == 2) {
                lVar5 = *(long *)(lVar8 + 0x10);
                fVar1 = *(float *)(lVar5 + 0xd8);
                if (0.35 <= fVar1) {
                  return lVar5;
                }
                if ((lVar6 == 0) ||
                   (*(float *)(lVar6 + 0xd8) <= fVar1 && fVar1 != *(float *)(lVar6 + 0xd8))) {
                  lVar6 = lVar5;
                }
              }
              else {
                iVar3 = (**(code **)(**(long **)(lVar8 + 0x10) + 0x10))();
                if ((iVar3 == 3) && (lVar5 = *(long *)(lVar8 + 0x10), 0 < *(int *)(lVar5 + 0x58))) {
                  lVar9 = 0;
                  do {
                    iVar3 = (**(code **)(**(long **)(*(long *)(lVar5 + 0x50) + lVar9 * 8) + 0x10))()
                    ;
                    if (iVar3 == 2) {
                      lVar2 = *(long *)(*(long *)(lVar5 + 0x50) + lVar9 * 8);
                      fVar1 = *(float *)(lVar2 + 0xd8);
                      if (0.35 <= fVar1) {
                        return lVar2;
                      }
                      if ((lVar6 == 0) ||
                         (*(float *)(lVar6 + 0xd8) <= fVar1 && fVar1 != *(float *)(lVar6 + 0xd8))) {
                        lVar6 = lVar2;
                      }
                    }
                    lVar9 = lVar9 + 1;
                  } while (lVar9 < *(int *)(lVar5 + 0x58));
                }
              }
              lVar8 = *(long *)(lVar8 + 8);
              lVar5 = *(long *)(param_1 + 0x28);
            } while (*(long *)(lVar5 + local_38 * 8) + 0x18 + lVar4 * 0x50 != lVar8);
            iVar7 = *(int *)(param_1 + 0xc);
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < iVar7);
        iVar3 = *(int *)(param_1 + 8);
      }
      local_38 = local_38 + 1;
    } while (local_38 < iVar3);
  }
  return lVar6;
}

