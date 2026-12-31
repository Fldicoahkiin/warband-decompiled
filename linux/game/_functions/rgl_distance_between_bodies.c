// rgl_distance_between_bodies(rglBody_part const*, rglBody_part const*)  Linux 0xe595e0

/* rgl_distance_between_bodies(rglBody_part const*, rglBody_part const*) */

undefined8 rgl_distance_between_bodies(rglBody_part *param_1,rglBody_part *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  float fVar7;
  undefined4 uVar8;
  
  iVar2 = (**(code **)(*(long *)param_1 + 0x10))();
  if (iVar2 == 3) {
    iVar2 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
    if (iVar2 == 3) {
      if (0 < *(int *)(param_1 + 0x58)) {
        lVar4 = 0;
        iVar2 = 0;
        fVar6 = 1e+08;
        uVar8 = 0;
        do {
          if (0 < *(int *)(param_2 + 0x58)) {
            lVar5 = 0;
            iVar3 = 0;
            fVar7 = fVar6;
            do {
              iVar3 = iVar3 + 1;
              puVar1 = (undefined8 *)(*(long *)(param_2 + 0x50) + lVar5);
              lVar5 = lVar5 + 8;
              fVar6 = rgl_distance_between_parts
                                (*(rglBody_part **)(*(long *)(param_1 + 0x50) + lVar4),
                                 (rglBody_part *)*puVar1);
              if (fVar7 <= fVar6) {
                fVar6 = fVar7;
              }
              fVar7 = fVar6;
              uVar8 = extraout_XMM0_Db_02;
            } while (iVar3 < *(int *)(param_2 + 0x58));
          }
          iVar2 = iVar2 + 1;
          lVar4 = lVar4 + 8;
        } while (iVar2 < *(int *)(param_1 + 0x58));
        goto LAB_00e59630;
      }
    }
    else {
      lVar4 = 0;
      iVar2 = 0;
      fVar7 = 1e+08;
      if (0 < *(int *)(param_1 + 0x58)) {
        do {
          iVar2 = iVar2 + 1;
          puVar1 = (undefined8 *)(*(long *)(param_1 + 0x50) + lVar4);
          lVar4 = lVar4 + 8;
          fVar6 = rgl_distance_between_parts((rglBody_part *)*puVar1,param_2);
          if (fVar7 <= fVar6) {
            fVar6 = fVar7;
          }
          fVar7 = fVar6;
          uVar8 = extraout_XMM0_Db_01;
        } while (iVar2 < *(int *)(param_1 + 0x58));
        goto LAB_00e59630;
      }
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)param_2 + 0x10))();
    if (iVar2 == 3) {
      lVar4 = 0;
      iVar2 = 0;
      fVar7 = 1e+08;
      if (0 < *(int *)(param_2 + 0x58)) {
        do {
          iVar2 = iVar2 + 1;
          puVar1 = (undefined8 *)(*(long *)(param_2 + 0x50) + lVar4);
          lVar4 = lVar4 + 8;
          fVar6 = rgl_distance_between_parts(param_1,(rglBody_part *)*puVar1);
          if (fVar7 <= fVar6) {
            fVar6 = fVar7;
          }
          fVar7 = fVar6;
          uVar8 = extraout_XMM0_Db_00;
        } while (iVar2 < *(int *)(param_2 + 0x58));
        goto LAB_00e59630;
      }
    }
    else {
      fVar6 = rgl_distance_between_parts(param_1,param_2);
      uVar8 = extraout_XMM0_Db;
      if (fVar6 < 1e+08) goto LAB_00e59630;
    }
  }
  uVar8 = 0;
  fVar6 = 1e+08;
LAB_00e59630:
  return CONCAT44(uVar8,fVar6);
}

